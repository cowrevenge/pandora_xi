/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d7510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "PriceYnCallBack_do_Close_101d7510.h"
#include "BetYnCallBack_shared_step_101d75d0.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex_shared_step_a_101d7600.h"
#include "YkWndItem_Close_101f2600.h"
#include "auction_do_send_0x04E_auc_b_100dfad0.h"

void PriceYnCallBack_do_Close(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = BetYnCallBack_shared_step(1u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)arg2 == 0u)
    {
        eax = t1;
        edx = t3;
        goto L_101d7555;
    }
    eax = t1;
    edx = t3;
    if ((int32_t)eax < 0) goto L_101d7559;
    t4 = xi_ld8(XI_PTR(unsigned char *, arg1) + (11)) == 0u;
    t5 = xi_ld8(XI_PTR(unsigned char *, arg1) + (10));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    pnx_esp = pnx_sp0_src - 0x4u;
    t7 = auction_do_send_0x04E_auc_b(eax, t5, t6, t4, eax, (*out_edx), (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = YkWndItem_Close(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), 0u, 0u, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
L_101d757c: ;
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663440u))) + (4), (uint8_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x105781f8u));
        pnx_esp = pnx_sp0_src - 0x4u;
        (CTkHelp_SetHelpString(ecx, 0u, 0u, 2u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
    t15 = (XI_GLOBAL(uint32_t, 0x10664520u));
    t16 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664520u))) + (8));
    xi_st8(XI_PTR(unsigned char *, t15) + (58), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t15) + (20), (uint32_t)(0u));
    *out_edx = t16;
    pnx_esp = pnx_sp0_src - 0x4u;
    t17 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t16, 1u, t15, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t18 = (*out_edx);
    t19 = (t17 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (10));
    *out_eax = t19;
    *out_edx = t18;
    t20 = (ChatLog_AddMessage7Code37B_wrapper_a_step_gcItemIndex_shared_step_a((XI_GLOBAL(uint32_t, 0x10663444u)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t21 = (*out_edx);
    *out_edx = t21;
    return;
L_101d7555: ;
    if ((int32_t)eax >= 0) goto L_101d7566;
L_101d7559: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x6du, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), 0x6du, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
L_101d7566: ;
    t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (8));
    *out_eax = t11;
    t12 = (XI_GLOBAL(uint32_t, 0x10663740u));
    pnx_esp = pnx_sp0_src - 0x4u;
    t13 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t11, 0u, t12, (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
    goto L_101d757c;
}
