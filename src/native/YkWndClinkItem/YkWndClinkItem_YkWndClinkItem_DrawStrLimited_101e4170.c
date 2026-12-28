/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e4170 */
#define XI_TYPED
#include "YkWndClinkItem_YkWndClinkItem_DrawStrLimited_101e4170.h"
#include "mojishadow_10129f00.h"

void YkWndClinkItem_YkWndClinkItem_DrawStrLimited(uint32_t pnx_entry, uintptr_t arg4, uintptr_t arg5, uint32_t arg2, uint32_t arg3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_101e4190;
        default:
            break;
    }
E_101e4170:;
    t1 = ((uint32_t)((int16_t)arg3)) + 2u;
    *out_eax = (uint32_t)((int16_t)arg2);
    *out_edx = t1;
    t2 = ((XI_AT(-24) mojishadow((uint32_t)((int16_t)arg2), t1, arg4, 0u, arg5, out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    t3 = (uint32_t)(*out_edx);
    eax = t2;
    edx = t3;
E_101e4190:;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkItem_YkWndClinkItem_DrawStrLimited(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) YkWndClinkItem_YkWndClinkItem_DrawStrLimited(((a0) == 0x101e4190u ? 1u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
