/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d7510 */
#define XI_TYPED
#include "PriceYnCallBack_do_Close_101d7510.h"
#include "BetYnCallBack_shared_step_101d75d0.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex_shared_step_a_101d7600.h"
#include "YkWndItem_Close_101f2600.h"
#include "auction_do_send_0x04E_auc_b_100dfad0.h"

uintptr_t PriceYnCallBack_do_Close(void *self, struct o_101d7510_1 *arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    t1 = BetYnCallBack_shared_step(1u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)arg2) == 0u)
    {
        eax = t1;
        edx = t3;
        goto L_101d7555;
    }
    eax = t1;
    edx = t3;
    if (((int32_t)eax) < 0)
    {
        goto L_101d7559;
    }
    t4 = arg1->f_b == 0u;
    t5 = arg1->f_a;
    *out_edx = arg1->f_0;
    t6 = arg1->f_0;
    t7 = auction_do_send_0x04E_auc_b(t4, eax, t5, t6, eax, (uint32_t)(*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    t8 = (uint32_t)(*out_edx);
    *out_edx = t8;
    t9 = (XI_AT(-8) YkWndItem_Close((struct o_1000f790_v123 *)g_10663740, reg_ebp, reg_ebx, reg_edi, reg_esi, out_edx));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
L_101d757c:;
    ((struct o_101d9640_0 *)g_10663440)->f_4 = (uint8_t)0u;
    if (g_105781f8 != 0)
    {
        ecx = g_105781f8;
        {
            *out_ecx = ecx;
            (XI_AT(-16) CTkHelp_SetHelpString((*out_eax), 0u, 2u, out_ecx, out_edx));
        }
    }
    t15 = g_10664520;
    t16 = ((struct o_1012cae0_v16 *)g_10664520)->f_8;
    ((struct o_1012cae0_v16 *)t15)->f_3a = (uint8_t)0u;
    ((struct o_1012cae0_v16 *)t15)->f_14 = 0u;
    *out_edx = t16;
    t17 = (XI_AT(-16) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t16, 1u, t15, (*out_edx), &pnx_callee_eax, out_edx));
    t18 = (*out_edx);
    t19 = ((uint32_t)t17 & 0xffffff00u) | arg1->f_a;
    *out_eax = t19;
    *out_edx = t18;
    {
        *out_ecx = (uintptr_t)g_10663444;
        t20 = ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex_shared_step_a(t19, (uint32_t)(*out_eax), out_ecx, out_edx);
    }
    t21 = (*out_edx);
    *out_edx = t21;
    return t20;
L_101d7555:;
    if (((int32_t)eax) >= 0)
    {
        goto L_101d7566;
    }
L_101d7559:;
    (XI_AT(-12) ChatLog_AddMessage7Code37B((uintptr_t)g_10578158, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, 0x6du, 0x6du >> 8, 0x6du >> 16, &pnx_callee_eax, out_edx));
L_101d7566:;
    t11 = ((struct o_10130a80_v322 *)g_10663740)->f_8;
    *out_eax = t11;
    t12 = g_10663740;
    t13 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t11, 0u, t12, out_edx);
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
    goto L_101d757c;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define PriceYnCallBack_do_Close(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) PriceYnCallBack_do_Close((void *)(uintptr_t)(a0), (struct o_101d7510_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
