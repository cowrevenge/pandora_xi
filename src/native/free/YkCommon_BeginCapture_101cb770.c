/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cb770 */
#define XI_TYPED
#include "YkCommon_BeginCapture_101cb770.h"
#include "ErrorReport_Begin_10017c60.h"

uint32_t YkCommon_BeginCapture(uint32_t pnx_entry, uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = 0u;
    uint32_t reg_edi = in_edi;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t t1;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            goto E_101cb78c;
        default:
            break;
    }
    *out_eax = (uint32_t)((int16_t)arg3);
    {
        pnx_callee_eax = (uintptr_t)((struct o_100030c0_v5 **)(*out_eax));
        t1 = ((XI_AT(-16) ErrorReport_Begin(0u, (struct o_10017c60_1 *)g_10456c0c, arg1, (uint32_t)((int16_t)arg2), (uint32_t)((int16_t)arg3), reg_edi, reg_esi, (struct o_10017c60_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    eax = t1;
E_101cb78c:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkCommon_BeginCapture(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a6) YkCommon_BeginCapture(((a0) == 0x101cb78cu ? 1u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7)))
