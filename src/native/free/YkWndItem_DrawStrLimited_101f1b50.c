/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f1b50 */
#define XI_TYPED
#include "YkWndItem_DrawStrLimited_101f1b50.h"
#include "mojishadow_10129f00.h"

uintptr_t YkWndItem_DrawStrLimited(uint32_t pnx_entry, uintptr_t arg4, uintptr_t arg5, uint32_t arg2, uint32_t arg3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_101f1b70;
        default:
            break;
    }
E_101f1b50:;
    t1 = ((uint32_t)((int16_t)arg3)) + 2u;
    *out_eax = (uint32_t)((int16_t)arg2);
    *out_edx = t1;
    t2 = ((XI_AT(-24) mojishadow((uint32_t)((int16_t)arg2), t1, arg4, 0u, arg5, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_101f1b70:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItem_DrawStrLimited(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) YkWndItem_DrawStrLimited(((a0) == 0x101f1b70u ? 1u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
