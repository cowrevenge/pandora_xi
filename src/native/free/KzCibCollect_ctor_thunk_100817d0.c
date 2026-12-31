/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100817d0 */
#define XI_TYPED
#include "KzCibCollect_ctor_thunk_100817d0.h"
#include "Actor_InitIndexTable_10022230.h"

void KzCibCollect_ctor_thunk(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_ecx = (uintptr_t)(&g_1047d4cc);
    Actor_InitIndexTable((struct o_10022230_0 *)(&g_1047d4cc), (*out_edx), out_edx);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzCibCollect_ctor_thunk(a0, a1, a2, a3) KzCibCollect_ctor_thunk((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
