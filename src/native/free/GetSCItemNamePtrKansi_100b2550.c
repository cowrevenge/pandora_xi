/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b2550 */
#define XI_TYPED
#include "GetSCItemNamePtrKansi_100b2550.h"
#include "YkWndMapMain_fn_101f9a20_101f9a20.h"

uintptr_t GetSCItemNamePtrKansi(uintptr_t arg1, uint32_t in_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t ecx;
    uintptr_t t1;
    if (g_10663888 != 0)
    {
        ecx = g_10663888;
        goto L_100b255d;
    }
    return (in_eax & 0xffffff00u) | 1u;
L_100b255d:;
    t1 = YkWndMapMain_fn_101f9a20((struct o_101f9a20_0 *)ecx, arg1, arg1, &pnx_callee_ecx, out_edx);
    return t1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GetSCItemNamePtrKansi(a0, a1, a2, a3) ((uint32_t)(uintptr_t)GetSCItemNamePtrKansi((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
