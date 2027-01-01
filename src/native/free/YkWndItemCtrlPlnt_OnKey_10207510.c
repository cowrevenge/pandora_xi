/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10207510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlPlnt_OnKey_10207510.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "YkMyroom_ChangeMode_101d3380.h"
#include "YkMyroom_SetTarget_101d3880.h"
#include "YkMyroom_StartMogAnm_101d55d0.h"
#include "YkMyroom_YkMyroom_IsRent_101d5fe0.h"
#include "YkWndItem_Close_101f2600.h"
#include "myroom_has_no_located_furniture_101cc1c0.h"

uint32_t YkWndItemCtrlPlnt_OnKey(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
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
    uint32_t t44;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t2 = pnx_gcall_at((pnx_sp0_src - 0xcu), xi_ld32(XI_PTR(unsigned char *, t1 + 0x54u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((uint32_t)(int16_t)arg1 == 5u)
    {
        edx = t4;
        edi = t2;
        goto L_102075fb;
    }
    ecx = t3;
    edx = t4;
    edi = t2;
    if ((uint32_t)(int16_t)arg1 == 6u) goto L_10207557;
    if (arg4 == 0u)
    {
        eax = (uint32_t)(int16_t)arg1 - 6u;
        goto L_1020765d;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) == arg4)
    {
        eax = (uint32_t)(int16_t)arg1 - 6u;
    }
    else
    {
        t5 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg4 + 2u));
        *out_eax = (uint32_t)(int16_t)arg1 - 6u;
        *out_edx = edx;
        t6 = YkMyroom_SetTarget(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106631d4u))), t5, (*out_edx), (pnx_sp0_src - 0x18u), edi, out_edx);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), (uint32_t)(arg4));
    *out_edx = edx;
    return eax;
L_10207557: ;
    *out_eax = (uint32_t)(int16_t)arg1 - 6u;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x106631d4u));
    *out_edx = edx;
    t8 = (XI_GLOBAL(uint32_t, 0x106631d4u));
    { pnx_callee_eax = (*out_eax); t9 = (YkMyroom_YkMyroom_IsRent(&pnx_callee_eax), pnx_callee_eax); }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if ((uint8_t)t9 != 0u)
    {
        eax = t9;
        edx = t11;
        goto L_1020756f;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t12 = (myroom_has_no_located_furniture(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t13 = (*out_edx);
    if ((uint8_t)t12 != 0u)
    {
        eax = t12;
        edx = t13;
        goto L_1020757c;
    }
    eax = t12;
    edx = t13;
L_1020756f: ;
    *out_eax = eax;
    *out_edx = edx;
    t14 = (YkMyroom_StartMogAnm(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106631d4u))), 1u, 0u, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
L_1020757c: ;
    *out_eax = eax;
    *out_edx = edx;
    t16 = (YkMyroom_ChangeMode(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106631d4u))), 0u, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, in_zf, reg_ebp, (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0x1cu), 0u, 0xffffffffu, edi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t17 = (*out_edx);
    *out_edx = t17;
    t18 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037e2d8u, reg_esi, (pnx_sp0_src - 0x14u), out_edx);
    t19 = (*out_edx);
    *out_edx = t19;
    t20 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037e2c4u, reg_esi, (pnx_sp0_src - 0x14u), out_edx);
    t21 = (*out_edx);
    *out_edx = t21;
    t22 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037e2b0u, reg_esi, (pnx_sp0_src - 0x14u), out_edx);
    t23 = (*out_edx);
    *out_edx = t23;
    t24 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037e29cu, reg_esi, (pnx_sp0_src - 0x14u), out_edx);
    t25 = (*out_edx);
    *out_edx = t25;
    t26 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037e288u, reg_esi, (pnx_sp0_src - 0x14u), out_edx);
    t27 = (*out_edx);
    *out_edx = t27;
    t28 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037e274u, reg_esi, (pnx_sp0_src - 0x14u), out_edx);
    t29 = (*out_edx);
    *out_ebx = 0u;
    *out_edx = t29;
    t30 = YkWndItem_Close(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), reg_ebp, (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0x10u), out_edx);
    t31 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint8_t)(0u));
    *out_ebx = in_ebx;
    *out_edx = t31;
    return t30;
L_102075fb: ;
    if (arg4 == 0u)
    {
        eax = (uint32_t)(int16_t)arg1 - 5u;
    }
    else
    {
        if (xi_ld8(XI_PTR(unsigned char *, arg4 + 0x10u)) >= 0xcu)
        {
            eax = ((uint32_t)(int16_t)arg1 - 5u & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg4 + 0x10u));
            *out_eax = eax;
            *out_edx = edx;
            t37 = (YkMyroom_ChangeMode(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106631d4u))), 0u, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, in_zf, reg_ebp, (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0x1cu), 0u, 0xffffffffu, edi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
            t38 = (*out_edx);
            eax = t37;
            edx = t38;
        }
        else
        {
            eax = ((uint32_t)(int16_t)arg1 - 5u & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg4 + 0x10u));
            if ((int8_t)xi_ld8(XI_PTR(unsigned char *, arg4 + 0x11u)) >= 0)
            {
                t34 = xi_ld32(XI_PTR(unsigned char *, 0x103854f4u + (uint8_t)eax * 4u));
                *out_ebx = 0u;
                *out_eax = (uint8_t)eax;
                *out_edx = t34;
                { pnx_callee_eax = (*out_eax); t35 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, in_zf, (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0x1cu), t34, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                t36 = (*out_edx);
                eax = t35;
                edx = t36;
            }
            else
            {
                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg4 + 0x11u));
                *out_ebx = 0u;
                *out_eax = eax;
                *out_edx = edx;
                { pnx_callee_eax = (*out_eax); t32 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, in_zf, (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0x1cu), 0x1037e274u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                t33 = (*out_edx);
                eax = t32;
                edx = t33;
            }
        }
        *out_ebx = 0u;
        *out_eax = eax;
        *out_edx = edx;
        t39 = (XI_GLOBAL(uint32_t, 0x10663740u));
        t40 = YkWndItem_Close(XI_CAST(unsigned char *, t39), reg_ebp, (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0x10u), out_edx);
        t41 = (*out_ecx);
        t42 = (*out_edx);
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint8_t)(0u));
        *out_edx = t42;
        t43 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t41), (*out_edx), reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
        t44 = (*out_edx);
        eax = t43;
        edx = t44;
    }
L_1020765d: ;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return eax;
}
