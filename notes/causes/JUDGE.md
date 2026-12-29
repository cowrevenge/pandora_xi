# Is the judge wrong? Evidence, not changes.

## 2026-12-29 17:00 — side B answers un-lifted callees with eax = 0

For guest address 0x10152ef0 (and at least 100fc3a0, 100fc3b0, 100fc4d0):

- `f_10152ef0` is only ever `extern` + `cow_bridge_10152ef0` in `vendor/cow_ffxi_disassembly/layout/lifted_bridges.c:61859`; no definition exists in the vendor tree, and there is no `10152ef0` key in the verdict store (21,011 keys checked) and no file in `src/native`.
- `tools/judge_stubs.py`: `stub_for('10152ef0')` -> `(False, 'not in the registry')`.
- Side A therefore gets the callee's value from the harness's own answer inside the vendor bridge; side B (`runtime/pnx_gcall_judge.c:90`, `pnx_gcall_core` non-tail path -> `cow_bridge_indirect` -> `rt_call_indirect`) ends with `return g->eax` where nothing wrote eax: the observed verdict for 18 such units is "ours" exactly `0x00000000` in every state where the original holds a live value (102104f0 0x0f89c7f4, 101ed550 0x54e3655e, 101dc650 0x0000001e, 101ddfe0 0x0000000f, 101de6e0 0x00000010, 10210520 0x0f89d648 — full texts in notes/causes/eax.ours-is-0.calls.md).
- Consequence for the board: a whole generated class (group `eax.ours-is-0.calls`, 136 units) fails only because side B cannot answer this callee, while a textually parallel call in a unit whose golden answer happens to be 0 (1012eb40, args {13,16}) passes. That asymmetry is why the class looks "fixable" in `look` and is not.

Asked for (not done by us, per brief section 9.2): either give these addresses a real unit body (converter, first candidate: 0x10152ef0, call contract documented in notes/causes/eax.ours-is-0.calls.md) or make `stub_for` answer them the way the bridge does, so side A and side B see the same callee.
