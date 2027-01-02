/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10227390 */
#define XI_TYPED
#include "XiAtelMess_MesDecode_step_ctor_b_step_ctor_wrapper_g_10227390.h"
#include "KaBuffData_ctor_wrapper_g_102588a0.h"
#include "KaMenuBuff_do_GetCell_10227590.h"
#include "fn_103134c6_103134c6.h"
#include "forward_to_XiString_c_str_stub_a_10258910.h"

void XiAtelMess_MesDecode_step_ctor_b_step_ctor_wrapper_g(uintptr_t self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (g_10667174 & 1u)
    {
        edx = in_edx;
    }
    else
    {
        ecx = ((uint32_t)self & 0xffffff00u) | g_10667174;
        g_10667174 = (uint8_t)((uint8_t)(ecx | 1u));
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = ((uint32_t)in_edx & 0xffffff00u) | ((uint8_t)(ecx | 1u));
            pnx_callee_esi = reg_esi;
            ((XI_AT(-8) KaBuffData_ctor_wrapper_g((uintptr_t *)(&g_10667178), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t1 = (*out_ecx);
        t2 = (uint32_t)(*out_edx);
        *out_edx = t2;
        (XI_AT(-12) fn_103134c6((uintptr_t)c_102273e0, (*out_eax), (*out_edx), (*out_eax), (*out_ecx), &pnx_callee_eax, out_ecx, out_edx));
        t3 = (*out_edx);
        edx = t3;
    }
    *out_eax = arg1;
    t4 = (XI_AT(-16) KaMenuBuff_do_GetCell((struct o_10076ff0_v2238 *)self, (struct o_100c0500_v2409 *)(&g_10667178), arg1, edx, reg_esi, out_edx));
    t5 = (*out_edx);
    {
        *out_ecx = (uintptr_t)(&g_10667178);
        forward_to_XiString_c_str_stub_a((*out_eax), out_ecx, out_edx);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_MesDecode_step_ctor_b_step_ctor_wrapper_g(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) XiAtelMess_MesDecode_step_ctor_b_step_ctor_wrapper_g((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
