# Near misses that only differ in register choice

This folder holds functions that are still `INCLUDE_ASM` in `src/`. For each one we have C that is right or nearly right, but gcc 2.7.2 picks different registers than the original build did.

The folder is not part of the build. Nothing here is compiled.

For each function there are up to two files:

- `NAME.c` is the cleanest version we have: no junk code. It is the body from the permuter directory's `base.c`.
- `NAME.permuter.c`, where present, is the permuter's best output. Most of these contain junk code (duplicated branches, `if (1)`, empty `if (x && x)`), so don't commit them as-is.

The permuter directories on the build PC (`~/perm*`) hold the full `base.c` with all declarations and the `target.o`. Use them to re-run a function.

"Lines off" is the permuter-style line-diff count for the clean version, unless the row says otherwise. "Words off" means differing instructions when the function is tested in its real source file.

| Function | Permuter dir | Clean version off by | What differs | What was tried |
|---|---|---|---|---|
| func_8010A184_mpiq | perm/func_8010A184_mpiq | 3 words (real file) | `0x533B - func_800E905C_minigame(...)`: the target keeps the constant in a1, ours in v0 | temp, negate, `-=`, inlined argument, `sum` reuse |
| func_801157B8_msetup | perm/func_801157B8_msetup | 1 word (real file) | `andi v0,v1,0x4000`: the target reads the v1 copy of `btn`, ours v0 | `btn` as u16/s32/u32, assign-in-if, u16 cast. Making func_8010D684 return s16 fixes it but breaks other callers |
| func_8002DA98_main | perm-a/func_8002DA98_main_cl | 1 instruction | target copies a0 to v1 before the 0x4E compare; we get `andi 0xff`. queue.md batch 6 has two alternative forms (4 lines, t0 vs a0) | about 30 forms |
| func_80108318_mgresultduel | perm/func_80108318_mgresultduel | 2 words (real file, "p = (s8)t" form) | target sign-extends `p` from s0 at the call | several clean forms; some change neighbouring functions 80106D0C / 8010751C |
| func_801094F0_modesel | perm/func_801094F0_modesel | 12 lines | angle blend: one float temp in $f12 instead of $f0 | about 75 forms across the three |
| func_80107B80_option | perm/func_80107B80_option | about 12 lines | same angle-blend code as modesel 801094F0 | (shared with modesel) |
| func_8011124C_opening | perm-ms/func_8011124C_opening | 15 (permuter) | same angle blend; else branch keeps dest in $f6 | only an empty `if (start && start) {}` matches |
| func_8010ACA8_modesel | perm/func_8010ACA8_modesel | matches only with junk | target keeps `idx = 10` in s2 across calls | clean forms change 80107CEC, 80109188, 80109968 |
| func_80107D64_option | perm/func_80107D64_option | matches only with junk | register reuse | no clean form found |
| func_800F38DC_name_81 | perm/func_800F38DC_name_81 | matches only with junk | register reuse | no clean form found |
| GWPlayNumInc | perm-a/GWPlayNumInc | 16 lines | record in a1 (ours a0); dead `move a0,zero` in a branch delay slot | about 40 forms |
| func_8005F7F4_main | perm-a/func_8005F7F4_main | 59 lines | target copies `buf` to a3 and keeps `&D_800CDA88_main` in a0 | pointer copy, direct index, `--x == 0` |
| func_80108F74_msetup | perm-c/func_80108F74_msetup | 24 lines | a0/a1 swapped in the character-pick do-while | `&&`, for loop, `c` type, declaration order, pointer |
| func_8010DAC4_msetup | perm/func_8010DAC4_msetup | 40 lines | `w` lives in s4, ours s2 | declaration order, index temp, u16 `spr` |
| func_8010BE24_end_of_the_line | perm-ov/func_8010BE24_end_of_the_line | 16 lines | sprite index address computed later than in the target | scale forms, pointer, index type |
| func_8003D890_main | perm/func_8003D890_main | 22 lines | `k = (s16)(i + 1)` goes through v0; the array base is hoisted into s5 | s16 `k`, reusing `m`. Permuter best (35) duplicates an else branch |
| func_8010B644_cosmic_coaster | perm-c/func_8010B644_cosmic_coaster | 42 lines | register and constant order. The `if (&obj->trans)` in base.c is junk; use the plain switch from queue.md | case layouts |
| func_8011035C_msetup | perm-c/func_8011035C_msetup | 5 words (real file) | in the `cur != w->sel` check the target loads w->sel into a0 and copies it through v1; ours uses v1 then a0 | base.c with the spr2/spr store order swapped; `sel` temp, assign-in-if, `file[cur]`, s32 `cur`, swapped compare |
| func_8010662C_storm_chasers | perm-ms (see queue.md) | 10 lines | not a register issue: the target stores func_8001AC8C_main's result without sign extension, but its definition returns s16 | blocked on that type |

Not in this list:

- func_8010796C_ice_rink_risk is being worked on by the overlay thread.
- func_801152C4_msetup and staff 80107EB8 are far off, not register-only.
