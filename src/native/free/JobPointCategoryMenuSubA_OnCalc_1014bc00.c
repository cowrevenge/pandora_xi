/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014bc00 */
#define XI_TYPED
#include "JobPointCategoryMenuSubA_OnCalc_1014bc00.h"
#include "CTkMenuMng_fn_10161740_10161740.h"
#include "CTkPersonaMainSubB_OnCalc_shared_step_101ec330.h"
#include "JobPointCategoryMenuSubA_do_GetCurPos_1014bd60.h"
#include "YkWindows_InitFields1CTo3C_101ec3c0.h"

uint32_t JobPointCategoryMenuSubA_OnCalc(struct o_1014bc00_0 *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (JobPointCategoryMenuSubA_do_GetCurPos((struct o_1014bd60_0 *)self, &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    if (((uint8_t)arg1) == 0u)
    {
        eax = ((uint32_t)t1 & 0xffffff00u) | ((uint8_t)arg1);
        edx = t2;
    }
    else
    {
        edx = t2;
        esi = t1;
        t3 = g_106636a0;
        ((struct o_10142170_v36 *)t3)->f_2a_2 = (uint16_t)0xcu;
        if (((int32_t)esi) <= 0)
        {
            eax = t3;
            *out_edx = (uint32_t)edx;
            t8 = YkWindows_InitFields1CTo3C((struct o_101ec3c0_0 *)g_106636a0);
            t9 = (uint32_t)(*out_edx);
            eax = t8;
            edx = t9;
        }
        else
        {
            eax = t3;
            *out_eax = eax;
            *out_edx = (uint32_t)edx;
            t4 = (XI_AT(-12) CTkMenuMng_fn_10161740(g_10578448, reg_ebp, reg_ebx, reg_edi, reg_esi, esi, out_edx));
            t5 = (*out_edx);
            *out_edx = t5;
            (XI_AT(-12) CTkPersonaMainSubB_OnCalc_shared_step((struct o_101ec330_0 *)g_106636a0, t4, out_edx));
            t6 = (*out_edx);
            t7 = g_106636a0;
            ((struct o_10142170_v36 *)t7)->f_30 = (uintptr_t)c_1014b8c0;
            ((struct o_10142170_v36 *)t7)->f_38 = esi;
            eax = t7;
            edx = t6;
        }
        if (g_1057844d == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | g_1057844d;
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | g_1057844d;
            g_1057844d = (uint8_t)((uint8_t)(((uint8_t)((uint32_t)eax)) - 1u));
            eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)(((uint8_t)((uint32_t)eax)) - 1u));
        }
    }
    *out_edx = edx;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define JobPointCategoryMenuSubA_OnCalc(a0, a1, a2, a3, a4, a5) (XI_SP(a3) JobPointCategoryMenuSubA_OnCalc((struct o_1014bc00_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
