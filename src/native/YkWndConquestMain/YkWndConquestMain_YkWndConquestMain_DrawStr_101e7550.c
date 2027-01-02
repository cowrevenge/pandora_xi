/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e7550 */
#define XI_TYPED
#include "YkWndConquestMain_YkWndConquestMain_DrawStr_101e7550.h"
#include "mojishadow_10129f00.h"

uintptr_t YkWndConquestMain_YkWndConquestMain_DrawStr(uint32_t pnx_entry, uintptr_t arg4, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_101e756d;
        default:
            break;
    }
E_101e7550:;
    *out_eax = (uint32_t)((int16_t)arg1);
    *out_edx = (uint32_t)((int16_t)arg2);
    t1 = ((XI_AT(-24) mojishadow((uint32_t)((int16_t)arg1), (uint32_t)((int16_t)arg2), arg3, 0u, arg4, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_101e756d:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndConquestMain_YkWndConquestMain_DrawStr(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) YkWndConquestMain_YkWndConquestMain_DrawStr(((a0) == 0x101e756du ? 1u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
