/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101febf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndTrackMenu_on_key_101febf0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "YkWndItem_get_row_color_101f4b60.h"
#include "YkWndList_GetCurPos_101f7100.h"
#include "YkWndMapList_ListEditCallBack_101fd1f0.h"
#include "YkWndMapList_fn_101fcfb0_101fcfb0.h"
#include "YkWndMapList_fn_101fd220_101fd220.h"
#include "YmSePlayBeep_10037c50.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

uint32_t YkWndTrackMenu_on_key(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx = in_edx;
    uint32_t loc_10;
    uint32_t loc_14;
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
    if ((uint32_t)(int16_t)arg2 == 5u) goto L_101fec38;
    if ((uint32_t)(int16_t)arg2 == 6u) goto L_101fec0f;
    return (uint32_t)(int16_t)arg2 - 6u & 0xffffff00u;
L_101fec0f: ;
    if ((uint32_t)(int8_t)xi_ld8(self + (16)) == 1u)
    {
        eax = (uint32_t)(int8_t)xi_ld8(self + (16)) - 1u;
        goto L_101fec29;
    }
    eax = (uint32_t)(int8_t)xi_ld8(self + (16)) - 1u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = YkWndMapList_fn_101fcfb0(XI_CAST(struct YkWndMapList *, (XI_GLOBAL(uint32_t, 0x10663aacu))), 0u, 0u, 0u, eax, 0u, 0u, edi, (*out_edx), in_esi, 0u, 0u, 0u, in_zf, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_edx);
    *out_edx = t2;
    return (t1 & 0xffffff00u) | 1u;
L_101fec29: ;
    xi_st8(self + (16), (uint8_t)(0u));
    xi_st8(self + (18), (uint8_t)(1u));
    return (eax & 0xffffff00u) | 1u;
L_101fec38: ;
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663aacu))) + (22)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663aacu));
        edx = in_edx;
        goto L_101fedbe;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10663aacu));
    if (xi_ld8(self + (16)) != 2u) goto L_101fec92;
    if ((XI_GLOBAL(uint32_t, 0x105781ccu)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x105781ccu));
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (8)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
            edx = in_edx;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
            *out_eax = eax;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
            t3 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
            pnx_esp = pnx_sp0_src - 0xcu;
            t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), 5u, 0xffffffffu);
            t5 = (*out_edx);
            eax = t4;
            edx = t5;
        }
    }
    if ((XI_GLOBAL(uint32_t, 0x105781d0u)) == 0u) goto L_101fedbe;
    ecx = (XI_GLOBAL(uint32_t, 0x105781d0u));
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (8)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
        goto L_101fedbe;
    }
    *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    *out_edx = edx;
    t6 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    pnx_esp = pnx_sp0_src - 0xcu;
    t7 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), 5u, 0xffffffffu);
    t8 = (*out_edx);
    *out_edx = t8;
    return (t7 & 0xffffff00u) | 1u;
L_101fec92: ;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0xcu;
    t9 = YkWndList_GetCurPos(XI_CAST(unsigned char *, arg1), eax, arg1, edx, (uint32_t *)(uintptr_t)(out_ecx));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (56)) == 0u)
    {
        eax = t9;
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
        goto L_101fedbe;
    }
    eax = t9;
    edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
    if ((int32_t)eax >= (int16_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (32))) goto L_101fedbe;
    if (eax * 0x54u + edx == 0u)
    {
        eax = eax * 0x15u;
        goto L_101fedbe;
    }
    ecx = eax * 8u - eax;
    edi = eax * 0x54u + edx;
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (72)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (72));
        goto L_101fecf5;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (72));
    xi_st8(self + (17), (uint8_t)(0xffu));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t10 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), edx, in_esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_edx);
    *out_ebx = 1u;
    *out_edx = t11;
    t12 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1038515cu, 1u, 0u, edi, in_esi, in_zf, in_ebx, edi, in_esi, (pnx_esp - 0x10u), 0x1038515cu, 1u, 0u, out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t13 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t13;
    return (t12 & 0xffffff00u) | 1u;
L_101fecf5: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t14 = (YkWndItem_get_row_color(edi, 1u, out_eax), (*out_eax));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (t14 != 0x80404040u)
    {
        edx = t16;
        goto L_101fed11;
    }
    eax = t14;
    ecx = t15;
    edx = t16;
L_101fed04: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t28 = YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t29 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t29;
    return (t28 & 0xffffff00u) | 1u;
L_101fed11: ;
    if ((uint32_t)(int8_t)xi_ld8(self + (16)) == 0u)
    {
        eax = (uint32_t)(int8_t)xi_ld8(self + (16));
        goto L_101fed59;
    }
    eax = (uint32_t)(int8_t)xi_ld8(self + (16));
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_101fedbe;
    }
    eax = eax - 1u;
    t17 = xi_ld32(XI_PTR(unsigned char *, edi) + (72));
    *out_eax = eax;
    *out_edx = edx;
    t18 = (XI_GLOBAL(uint32_t, 0x10663aacu));
    pnx_esp = pnx_sp0_src - 0xcu;
    t19 = YkWndMapList_fn_101fd220(XI_CAST(struct YkWndMapList *, t18), t17, 2u, edx, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_edx));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if ((uint8_t)t19 == 0u)
    {
        eax = t19;
        ecx = t20;
        edx = t21;
        goto L_101fed04;
    }
    eax = t19;
    t22 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663aacu))) + (8));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0xcu;
    t23 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t22, 0u, t22, (uint32_t *)(uintptr_t)(out_edx));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    *out_edx = t25;
    t26 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t24), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t27 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t27;
    return (t26 & 0xffffff00u) | 1u;
L_101fed59: ;
    if (xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663aacu))) + (48)) == 0u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663aacu))) + (48));
        ecx = (XI_GLOBAL(uint32_t, 0x10663aacu));
        goto L_101feda8;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663aacu))) + (48));
    ecx = (XI_GLOBAL(uint32_t, 0x10663aacu));
    if ((uint16_t)eax == (uint16_t)xi_ld32(XI_PTR(unsigned char *, edi) + (72)))
    {
        edi = xi_ld32(XI_PTR(unsigned char *, edi) + (72));
        goto L_101feda5;
    }
    edi = xi_ld32(XI_PTR(unsigned char *, edi) + (72));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t30 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0xf6u, 0u, pnx_esp, 9u, 0xf6u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t31 = (*out_edx);
    *out_ebx = 1u;
    *out_edx = t31;
    t32 = (XI_GLOBAL(uint32_t, 0x10664520u));
    pnx_esp = pnx_sp0_src - 0x1cu;
    t33 = menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, t32), 0u, 0u, 1u, 0u, 0x101febb0u, edi, t30, 0u, 0u, 0u, 0u, 0u, edi, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x2cu), out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    t34 = (*out_ecx);
    t35 = (*out_edx);
    *out_edx = t35;
    t36 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t34), edx, 0u, (pnx_sp0_src - 0x10u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t37 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t37;
    return (t36 & 0xffffff00u) | 1u;
L_101feda5: ;
    loc_10 = 0u;
    loc_14 = edi;
L_101fedae: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t39 = (YkWndMapList_ListEditCallBack(XI_CAST(unsigned char *, ecx), loc_14, loc_10, (pnx_esp - 0xcu)), 0u);
    t40 = (*out_ecx);
    t41 = (*out_edx);
    xi_st8(self + (16), (uint8_t)(1u));
    xi_st8(self + (18), (uint8_t)(1u));
    *out_edx = t41;
    t42 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t40), edx, 0u, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t43 = (*out_edx);
    eax = t42;
    edx = t43;
L_101fedbe: ;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_101feda8: ;
    t38 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (72));
    eax = t38;
    loc_10 = 1u;
    loc_14 = t38;
    goto L_101fedae;
    return eax;
}
