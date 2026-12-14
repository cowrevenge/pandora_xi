## Pass 160 — `rd64` was never a rewrite candidate: the accessor tables had the write, not the read (+7 native)

**The class.** From the refreshed live census (369 rows after passes 158-159 cleared their
classes), the reachable single mechanism I took was inside `guest plumbing left after rewrite`:
seven rows refused with the station's own tell **`rd/wr field access`**, and every one of them is
the same shape —

```
100193b0   (double)(int64_t)(int64_t)rd64(self + 0x10u)
10071fc0   *out_eax = (uint32_t)(rd64((uint32_t)(param_1 + 0x38)));
100e7660   *out_eax = (uint32_t)(rd64((uint32_t)param_1));
10268410   (double)(int64_t)(int64_t)rd64(arg1 + 0x18u) * (XI_GLOBAL(uint32_t, 0x10340ac8u))
```

**The finding, in the station's own tables.** The accessor path rewrites guest memory accesses from
op-keyed tables: `OPW` (:42), `READ_OPS` (:45), the read map `_LD` (:4062), the frame widths `_W`
(:4068), `LDST` (:5117) and the C-type map `OPC` (:5123). **All six list `rd8, rd16, rd32, rdf32,
rdf64, rdf80` and none lists `rd64`** — while the write side has had `wr64` for a long time. The
file even says so: the SIMD comment at :4882 leaves `wr64` alone "because that one the existing
accessor path already turns into `xi_st64`". So the read of a 64-bit field was never a rewrite
candidate at all: it survived, the leftover gate's own tell `\brd\d+\(` (:7415) saw it, and the row
was refused. The one place `rd64` *was* handled — :4885, for vector units — is the SIMD branch,
which renames it to `pnx_ld64`, and that branch is untouched here so vector units keep the path
they were judged on.

**Authority, not invention.** `vendor/cow_ffxi_disassembly/runtime/guest.h:94`

```
RT_INLINE uint64_t rd64(uint32_t a)
{ COW_MEM_TICK(); COW_MEM_READ(a); uint64_t v; memcpy(&v, GUEST_PTR(a), 8); return v; }
```

and our native form is *already shipped*: `src/native/include/xi_native.h:166`

```
static inline uint64_t xi_ld64(const unsigned char *p)
{ uint64_t v; memcpy(&v, p, sizeof v); return v; }
```

Same 8-byte `memcpy` load, the same unaligned-safe house style as `xi_ld32`. The rule adds the
table entries that route one to the other.

**Also fixed, because it was the wrong way round.** Two hand-written guards ask *"is there a guest
access here?"* — `_MACHINE_CHANNEL143` (:1200) and `_ESP_MEMOP` (:2594) — and they enumerate the ops
by hand, so they too omitted `rd64`. That is the **fail-open** direction: a guest read slipping past
a guard that meant to catch it. They get `rd64` as well. Each addition can only make a guard
stricter, so the only risk is a row that stops shipping — which is exactly what can-fail measures
(0 moved).

**Seven arms, all pass** (build/control_ld64_160.py → build/control_ld64_160.json):

| arm | result |
| :-- | :-- |
| population | 9 live-census rows carry a raw `rd64(` |
| attributable | **gained 7**, free 0, held 2. OFF is this patch's own hunks **reversed in memory** and imported as a second module (`build/nativeize_off160.py`) — the pre-pass station by construction, and the two held rows are held by causes that are *not* `rd64`, named honestly: `102750b0` by the callee x87-state branch, `102fb8c0` by the esp walk |
| shape | only the intended lines changed (`rd64(` → `xi_ld64(...)`) |
| predicate | asked the **shipping** matcher `find_accesses`: ON it returns `rd32` **and** `rd64`, OFF only `rd32`, and a line with no guest access returns nothing — the matcher can say NO |
| can-fail | 40 census rows, 1 clean OFF, **0 moved** |
| no-drift | 40 installed units rendered both ways, **0 differ** |
| compile | 7/7 at **x64 AND x86**, classify clean, include-ok |

**Shipped.** `released 7 ['100193b0','10019430','10019480','10071fc0','100e7660','10268410',
'10268490']` — three of them typed-class units (`CXiTimer`, `YmResource`, `YkWndFriendMain`), so
this pass also exercises the field layout, not just free functions. `listed 0`. HAZARDS.csv keeps
382,681 rows and writes 43 fresh.

**Next.** (1) the guest-call helpers in the station gap — price each target against the registry
first, because 43 rows gate on `0x1006adb0` which has **no vendor lift** and the dependency lane is
already measured dry. (2) `COW_IMG` on a **named** global (`WSA_FD_IS_SET`, `SQGX_LOG`,
`COW_TEXT_VTABLE`) — resolve through the names table or the PE import directory, never by guessing.
(3) `101a1580` `use of undeclared identifier dest`; `102d2840` array-as-value. (4) the 15-row
callee-x87-state branch (`pnx_st/pnx_top/pnx_fcw` declared by a callee and read) — 3 rows are held
by that clause alone, so it is below bar as its own rule but is the reason `102750b0` waits. (5) the
25-row `rt_call_indirect` / `rt_cpuid` contract ask, the 22-row literal-target bridge class, and
the 13-row `[sp0]` class all stand as measured refusals. (6) the 5-unit rename backlog.
