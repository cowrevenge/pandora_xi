/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020e290 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndSearchMenuName_DisableEdit_1020e290.h"
#include "XiTextInputContext_getString_101c5e50.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"

uintptr_t YkWndSearchMenuName_DisableEdit(struct o_1020e290_0 *param_1, uint32_t param_2, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_edi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10076ff0_v2252 *t1;
    uintptr_t t2;
    uint32_t t3;
    struct o_100057d0_v234 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    if (param_1->a_0[0].f_14_4 == 0)
    {
        ecx = param_1->a_0[0].f_14_4;
        eax = (uintptr_t)(&g_103d3c84);
    L_1020e2d7:;
        t7 = *((uint8_t *)eax);
        *(uint8_t *)((uintptr_t)((uint8_t *)eax) + (uintptr_t)param_1 - (uintptr_t)(&g_103d3c84) + 24) = (uint8_t)((uint8_t)t7);
        if (((uint8_t)t7) != 0u)
        {
            eax = (uintptr_t)(((uint8_t *)eax) + (1));
            ecx = ((uint32_t)ecx & 0xffffff00u) | t7;
            goto L_1020e2d7;
        }
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        edx = (uint32_t)(((uintptr_t)(&param_1->a_0[0].f_18_4) - (uintptr_t)(&g_103d3c84)) / XI_BY(1, 296) * XI_BY(1, 148));
    }
    else
    {
        ecx = param_1->a_0[0].f_14_4;
        if (((uint8_t)param_2) == 0u)
        {
            eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)param_2);
            edx = in_edx;
        }
        else
        {
            t1 = ((struct o_10076ff0_v2252 *)(XI_AT(-12) XiTextInputContext_getString((struct o_101c5e50_0 *)ecx, 0u, 0u, ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)param_2), (*out_edx), &pnx_callee_eax, out_edx)));
            t2 = (*out_ecx);
            eax = (uintptr_t)t1;
            ecx = t2;
            edx = (uintptr_t)(&param_1->a_0[0].f_18_4);
        L_1020e2ac:;
            t3 = *((uint8_t *)eax);
            *((uint8_t *)edx) = (uint8_t)((uint8_t)t3);
            if (((uint8_t)t3) != 0u)
            {
                eax = (uintptr_t)(((uint8_t *)eax) + (1));
                ecx = ((uint32_t)ecx & 0xffffff00u) | t3;
                edx = (uintptr_t)(((uint8_t *)edx) + (1));
                goto L_1020e2ac;
            }
            eax = (uintptr_t)(((uint8_t *)eax) + (1));
            edx = (uintptr_t)(((uint8_t *)edx) + (1));
        }
        if (param_1->a_0[0].f_14_4 != 0)
        {
            ecx = param_1->a_0[0].f_14_4;
            reg_eax = (uintptr_t)((struct o_1012d7f0_v71 *)ecx)->f_0;
            *out_edx = edx;
            t4 = ((struct o_1012d7f0_v71 *)ecx)->f_0;
            t5 = XI_CALL_AT(-4, (uintptr_t)t4->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
            t6 = (*out_edx);
            eax = t5;
            edx = t6;
            param_1->a_0[0].f_14_4 = 0u;
        }
    }
    ((XI_AT(-12) XiTextInputManager_textInputManagerOn((struct o_101c6870_0 *)g_10662da0, 0, reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    if ((*(struct o_101443a0_v2 **)((unsigned char *)param_1 + XI_BY(0x8, 0x10))) == 0)
    {
        eax = (uintptr_t)(*(struct o_101443a0_v2 **)((unsigned char *)param_1 + XI_BY(0x8, 0x10)));
    }
    else
    {
        eax = (uintptr_t)(*(struct o_101443a0_v2 **)((unsigned char *)param_1 + XI_BY(0x8, 0x10)));
        ((struct o_101443a0_v2 *)eax)->f_61 = (uint8_t)1u;
        (*(struct o_101443a0_v2 **)((unsigned char *)param_1 + XI_BY(0x8, 0x10)))->f_62 = (uint8_t)1u;
    }
    *out_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuName_DisableEdit(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) YkWndSearchMenuName_DisableEdit((struct o_1020e290_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
