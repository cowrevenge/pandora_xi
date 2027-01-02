/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bd760 */
#define XI_TYPED
#include "XiEvent_GetSingleton_100bd760.h"
#include "XiEvent_GetSingleton_step_ClearListHeader_100bd820.h"
#include "fn_103134c6_103134c6.h"

void XiEvent_GetSingleton(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (!((*((uint8_t *)((unsigned char *)&g_1048a2e0.f_0 + 1))) & 1u))
    {
        ecx = ((uint32_t)self & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_1048a2e0.f_0 + 1)));
        *((uint8_t *)((unsigned char *)&g_1048a2e0.f_0 + 1)) = (uint8_t)((uint8_t)(((uint32_t)ecx) | 1u));
        *out_eax = ((uint32_t)in_eax & 0xffffff00u) | 1u;
        *out_edx = ((uint32_t)in_edx & 0xffffff00u) | ((uint8_t)(((uint32_t)ecx) | 1u));
        {
            pnx_callee_eax = (*out_eax);
            t1 = ((XI_AT(-4) XiEvent_GetSingleton_step_ClearListHeader((struct o_100bd820_0 *)(&g_104899b8), reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
        (XI_AT(-8) fn_103134c6((uintptr_t)c_100bd7a0, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx, out_edx));
    }
    {
        *out_eax = (uintptr_t)(&g_104899b8);
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_GetSingleton(a0, a1, a2, a3) (XI_SP(a0) XiEvent_GetSingleton((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
