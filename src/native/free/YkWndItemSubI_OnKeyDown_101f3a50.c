/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f3a50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemSubI_OnKeyDown_101f3a50.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SaveCursolInfo_10118830.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuMng_CTkMenuMng_CloseDrawMenu_1015e6e0.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"
#include "Open_9YkWndBankFP13YkWndItemCtrl_native_101dc880.h"
#include "YkWndItemCtrlList_OnCreate_101f3c40.h"
#include "YkWndItemSubI_wraps_assign_next_row_index_101f3740.h"
#include "YkWndItem_GetCurData_101f1120.h"
#include "YkWndItem_Open_101f23a0.h"
#include "YmSePlayWindowSelect_10037e90.h"
#include "item_bag_window_open_by_container_101daf70.h"
#include "menu_sortyn_fn_10222770_10222770.h"

void YkWndItemSubI_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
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
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    if ((uint32_t)(int16_t)arg1 == 5u) goto L_101f3a7f;
    if ((uint32_t)(int16_t)arg1 == 6u)
    {
        eax = (uint32_t)(int16_t)arg1 - 6u;
        goto L_101f3a6c;
    }
    if ((uint32_t)(int16_t)arg1 - 6u != 2u)
    {
        eax = (uint32_t)(int16_t)arg1 - 8u;
        edx = in_edx;
        goto L_101f3c30;
    }
    eax = (uint32_t)(int16_t)arg1 - 8u;
L_101f3a6c: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-12)));
    t1 = (uint32_t)(uintptr_t)((YkWndItemSubI_wraps_assign_next_row_index((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_edx), 0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = (YmSePlayWindowSelect(XI_CAST(unsigned char *, t2), t2, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_edx);
    *out_edx = t5;
    return;
L_101f3a7f: ;
    if ((uint32_t)(int16_t)arg2 == 1u) goto L_101f3bf4;
    if ((uint32_t)(int16_t)arg2 == 2u) goto L_101f3b72;
    if ((uint32_t)(int16_t)arg2 != 3u)
    {
        eax = (uint32_t)(int16_t)arg2 - 3u;
        edx = in_edx;
        goto L_101f3c30;
    }
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (144)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663740u));
        goto L_101f3b1c;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10663740u));
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (144)));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x11u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t6 = item_bag_window_open_by_container((*out_ecx), 0x11u, 0u, 0u, eax, 0u, 0u, 0u, (*out_edx), 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    if ((uint8_t)t6 == 0u)
    {
        eax = t6;
        edx = t7;
        goto L_101f3c30;
    }
    eax = t6;
    edx = t7;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xc8u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x30u));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
    (CTkMenuMng_fn_101602f0(XI_CAST(struct CTkMenuMng *, 0x10621838u), (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), 0u, 0u, 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x30u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xc8u));
    (CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (8))), 0xc8u, 0x30u, 0xc8u, in_ebp, in_ebx, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (8))), in_edi, (*out_edx), in_esi, 0xc8u, in_edi, (*out_edx), in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066374cu))) + (8));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t8));
    *out_eax = t8;
    *out_edx = (XI_GLOBAL(uint32_t, 0x1066374cu));
    t9 = (XI_GLOBAL(uint32_t, 0x1066374cu));
    t10 = (CTkMenuMng_CTkMenuMng_CloseDrawMenu(XI_CAST(struct CTkMenuMng *, 0x10621838u), t8, 1u, 1u, 0u, 0u, eax, 0x10621838u, edx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t11 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = t11;
    return;
L_101f3b1c: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    t12 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663748u))) + (8));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t12));
    *out_edx = t12;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    (CTkMenuMng_CTkMenuMng_CloseDrawMenu(XI_CAST(struct CTkMenuMng *, 0x10621838u), t12, 1u, 1u, 0u, 0u, eax, 0x10621838u, edx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t13 = (*out_edx);
    if (xi_ld32(self + (20)) != xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (96)))
    {
        edx = t13;
        goto L_101f3b57;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10663740u));
    t14 = xi_ld32(XI_PTR(unsigned char *, eax) + (92));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t14));
    *out_eax = eax;
    *out_edx = t14;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t15 = (YkWndItemCtrlList_OnCreate(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10663750u))), t14, 0u, (XI_GLOBAL(uint32_t, 0x10663750u)), 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t16 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = t16;
    return;
L_101f3b57: ;
    t17 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663468u))) + (88));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t17));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10663468u));
    *out_edx = edx;
    t18 = (XI_GLOBAL(uint32_t, 0x10663468u));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t19 = (YkWndItemCtrlList_OnCreate(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10663750u))), t17, 0u, (XI_GLOBAL(uint32_t, 0x10663750u)), 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t20 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = t20;
    return;
L_101f3b72: ;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    (CTkMenuCtrlData_CTkMenuCtrlData_SaveCursolInfo(XI_CAST(struct CTkMenuCtrlData *, xi_ld32(self + (8))), edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    if (xi_ld32(self + (20)) != xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (96))) goto L_101f3bba;
    eax = (XI_GLOBAL(uint32_t, 0x10663740u));
    edx = xi_ld32(self + (20));
    xi_st8(XI_PTR(unsigned char *, eax) + (145), (uint8_t)(1u));
    t21 = xi_ld32(self + (24));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t21));
    *out_eax = t21;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t22 = (YkWndItem_Open(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), t21, in_df, in_ebp, in_ebx, in_edi, in_esi, in_zf, in_esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    t23 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (8));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t23));
    t24 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t23, 0u, t23, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t25 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = t25;
    return;
L_101f3bba: ;
    t26 = xi_ld32(self + (24));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t26));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663468u))) + (88))) + (0));
    *out_edx = t26;
    t27 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663468u))) + (88))) + (0));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t28 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t27) + (84))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663468u))) + (88))), (uint32_t)(uintptr_t)(t26));
    t29 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t28));
    t30 = (Open_9YkWndBankFP13YkWndItemCtrl_native((XI_GLOBAL(uint32_t, 0x10663468u)), t28, xi_ld32(pnx_sp0 + (-16)), eax, 0u, (XI_GLOBAL(uint32_t, 0x10663468u)), 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    t31 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663468u))) + (8));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t31));
    t32 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t31, 0u, t31, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t33 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = t33;
    return;
L_101f3bf4: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0xdu));
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t34 = (XI_GLOBAL(uint32_t, 0x10666ea4u));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
    t35 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xdu, 2u);
    t36 = (*out_ecx);
    t37 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t35));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x3du));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0xcu));
    *out_edx = t37;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
    t38 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xcu, 0x3du);
    t39 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t38));
    *out_edx = t39;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-28)));
    t40 = YkWndItem_GetCurData(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))));
    t41 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t40));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x101f3780u));
    *out_edx = t41;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-12)));
    t42 = menu_sortyn_fn_10222770(XI_CAST(struct menu_sortyn *, t34), 0x101f3780u, t40, xi_ld32(pnx_sp0 + (-28)), xi_ld32(pnx_sp0 + (-24)), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t43 = (*out_edx);
    eax = t42;
    edx = t43;
L_101f3c30: ;
    *out_edx = edx;
    return;
}
