/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102022b0 */
#define XI_TYPED
#include "YkPartyListBase_do_GetActor_102022b0.h"
#include "CTkTarget_get_name_color_101505a0.h"
#include "KaMenuBuff_fn_10193890_10193890.h"
#include "TargetMenu_wraps_GetSelectedActer_102034c0.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "YkPartyListBase_do_GetCursolShape_10202350.h"

void YkPartyListBase_do_GetActor(struct o_102022b0_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t eax;
    uintptr_t ebx;
    struct o_102022b0_v10 *edi;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    struct o_101501a0_v627 *t2;
    uintptr_t t3;
    struct o_102022b0_v10 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = *((uint32_t *)&g_10385298.a_0[0].p_14);
    t2 = ((struct o_101501a0_v627 *)(XI_AT(-20) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), (*out_edx), reg_esi, &pnx_callee_eax, out_edx)));
    t3 = (*out_edx);
    *out_edx = t3;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (TargetMenu_wraps_GetSelectedActer(0u, 0u, &pnx_callee_eax, out_ecx, out_edx), ((struct o_102022b0_v10 *)pnx_callee_eax));
    }
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = (XI_AT(-40) CTkTarget_get_name_color(0xe0d04040u, 0xe0d0d040u, (struct o_101505a0_2 *)t2, (struct o_101505a0_2 *)t4, t1, (*out_eax), (*out_edx), out_ecx, out_edx));
    t7 = (*out_edx);
    *out_eax = arg2;
    *out_edx = t7;
    t8 = (XI_AT(-32) YkPartyListBase_do_GetCursolShape(self, arg1, arg2, t6, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        t11 = (KaMenuBuff_fn_10193890(7u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    if (((uint8_t)t11) == 0u)
    {
        eax = t11;
        ebx = t6;
        edi = t4;
        if (((struct o_10020ba0_v258 *)g_1057876c)->f_59 != 0u)
        {
            if (ebx != 0xe0d04040u)
            {
                if (edi != 0)
                {
                    t12 = ((edi->f_88 & 0xffff00ffu) | (((edi->f_88 >> 8u) & 0xf9u) << 8u)) ^ 0x600u;
                    edi->f_88 = t12;
                }
            }
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkPartyListBase_do_GetActor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) YkPartyListBase_do_GetActor((struct o_102022b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
