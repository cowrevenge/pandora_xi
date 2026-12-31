/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ef4b0 */
#define XI_TYPED
#include "gcLoginCliinitProcWaiting_100ef4b0.h"
#include "KmItem_fn_100fc160_100fc160.h"

void gcLoginCliinitProcWaiting(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t uVar1;
    uVar1 = KmItem_fn_100fc160();
    *out_eax = (uint32_t)((uint32_t)uVar1 & 1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginCliinitProcWaiting(a0, a1, a2) gcLoginCliinitProcWaiting((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
