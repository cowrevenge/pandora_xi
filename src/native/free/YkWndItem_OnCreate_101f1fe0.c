/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f1fe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItem_OnCreate_101f1fe0.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuCtrlData_set_frame_title_1011ae30.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"
#include "TargetMenu_SetText_10150ce0.h"

void YkWndItem_OnCreate(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x101f1ff7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f1ff7;
    case 0x101f1ffau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f1ffa;
    case 0x101f2001u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f2001;
    case 0x101f2041u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f2041;
    case 0x101f2078u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f2078;
    case 0x101f20b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f20b6;
    case 0x101f20c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f20c0;
    case 0x101f20deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101f20de;
    case 0x101f2101u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101f2101;
    case 0x101f210du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f210d;
    case 0x101f211au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f211a;
    case 0x101f2129u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f2129;
    case 0x101f2130u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f2130;
    case 0x101f2139u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f2139;
    case 0x101f213fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f213f;
    case 0x101f2148u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f2148;
    case 0x101f2151u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f2151;
    case 0x101f215au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f215a;
    case 0x101f2163u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f2163;
    case 0x101f216cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f216c;
    case 0x101f2175u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f2175;
    case 0x101f217eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f217e;
    case 0x101f2187u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f2187;
    case 0x101f2190u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f2190;
    case 0x101f2199u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f2199;
    case 0x101f21a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f21a2;
    case 0x101f21abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f21ab;
    case 0x101f21b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f21b4;
    case 0x101f21bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101f21bb;
    case 0x101f21d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101f21d6;
    case 0x101f21e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101f21e1;
    case 0x101f21e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101f21e8;
    case 0x101f21ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101f21ec;
    case 0x101f21f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101f21f3;
    case 0x101f21f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101f21f7;
    case 0x101f21feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101f21fe;
    case 0x101f2205u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101f2205;
    case 0x101f220cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101f220c;
    case 0x101f2213u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101f2213;
    case 0x101f221au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101f221a;
    case 0x101f2221u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101f2221;
    case 0x101f2228u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101f2228;
    case 0x101f222fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101f222f;
    case 0x101f2236u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101f2236;
    case 0x101f223du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101f223d;
    case 0x101f2244u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101f2244;
    case 0x101f224bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101f224b;
    case 0x101f2252u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_101f2252;
    case 0x101f2254u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101f2254;
    case 0x101f2267u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101f2267;
    default: break;
    }
E_101f1fe0:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (92))) + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (92))) + (0));
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-12)));
    t2 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (92)))));
    t3 = (*out_edx);
    if (t2 == 0u)
    {
        eax = t2;
E_101f2078:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10u));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(0x30u));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        (CTkMenuMng_fn_101602f0(XI_CAST(struct CTkMenuMng *, 0x10621838u), (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), 0u, 0u, 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t9 = (*out_edx);
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0x30u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x10u));
        t10 = (CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, xi_ld32(self + (8))), 0x10u, 0x30u, 0x30u, in_ebp, in_ebx, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), in_edi, (*out_edx), in_esi, 0x30u, in_edi, (*out_edx), in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t11 = xi_ld32(self + (8));
        xi_st16(XI_PTR(unsigned char *, t11) + (56), (uint16_t)(0x10u));
        eax = t10;
        edx = t11;
    }
    else
    {
        eax = t2;
        edx = t3;
E_101f1ff7:
        if (eax == 1u)
        {
            eax = eax - 1u;
E_101f2041:
            xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(0xc8u));
            xi_st32(pnx_sp0 + (-4), (uint32_t)(0x30u));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
            (CTkMenuMng_fn_101602f0(XI_CAST(struct CTkMenuMng *, 0x10621838u), (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), 0u, 0u, 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t6 = (*out_edx);
            xi_st32(pnx_sp0 + (-16), (uint32_t)(0x30u));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(0xc8u));
            *out_edx = t6;
            t7 = (CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, xi_ld32(self + (8))), 0xc8u, 0x30u, 0x30u, in_ebp, in_ebx, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), in_edi, (*out_edx), in_esi, 0x30u, in_edi, (*out_edx), in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t8 = (*out_edx);
            eax = t7;
            edx = t8;
        }
        else
        {
            eax = eax - 1u;
E_101f1ffa:
            if (eax != 1u)
            {
                eax = eax - 1u;
            }
            else
            {
                eax = eax - 1u;
E_101f2001:
                xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
                xi_st32(pnx_sp0 + (-8), (uint32_t)(0x13au));
                xi_st32(pnx_sp0 + (-4), (uint32_t)(0x30u));
                xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                (CTkMenuMng_fn_101602f0(XI_CAST(struct CTkMenuMng *, 0x10621838u), (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), 0u, 0u, 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                xi_st32(pnx_sp0 + (-16), (uint32_t)(0x30u));
                xi_st32(pnx_sp0 + (-20), (uint32_t)(0x13au));
                *out_edx = 0x30u;
                t4 = (CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, xi_ld32(self + (8))), 0x13au, 0x30u, 0x13au, in_ebp, in_ebx, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), in_edi, (*out_edx), in_esi, 0x13au, in_edi, (*out_edx), in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t5 = (*out_edx);
                xi_st16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (56), (uint16_t)(0x81u));
                eax = t4;
                edx = t5;
            }
        }
    }
E_101f20b6:
    if (xi_ld8(self + (145)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (145));
E_101f20c0:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1037f018u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t12 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037f018u, edx, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t13 = (*out_edx);
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103820d0u));
        (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103820d0u, edx, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
E_101f20de:
    t14 = xi_ld32(self + (92));
    t15 = xi_ld32(self + (8));
    xi_st8(self + (145), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t15));
    *out_edx = t15;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t14) + (0))) + (36))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t14), (uint32_t)(uintptr_t)(t15));
    t16 = (*out_edx);
    if (xi_ld32(self + (92)) == (XI_GLOBAL(uint32_t, 0x1066346cu)))
    {
        eax = (XI_GLOBAL(uint32_t, 0x1066346cu));
        ecx = xi_ld32(self + (92));
        goto L_101f21d6;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1066346cu));
    ecx = xi_ld32(self + (92));
    edx = t16;
E_101f2101:
    if (ecx == (XI_GLOBAL(uint32_t, 0x10663474u))) goto L_101f21d6;
E_101f210d:
    if ((XI_GLOBAL(uint32_t, 0x1057847cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1057847cu));
        goto L_101f2267;
    }
E_101f211a:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    *out_edx = edx;
    t17 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t18 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t17) + (84))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if (t18 - 1u > 0x10u)
    {
        eax = t18 - 1u;
        edx = t20;
        goto L_101f2267;
    }
    eax = t18 - 1u;
    ecx = t19;
    edx = t20;
E_101f2129:
    t21 = xi_ld32(XI_PTR(unsigned char *, 0x101f226cu + eax * 4u));
    switch (t21 - XI_RD)
    {
    case 0x101f2130u: goto L_101f2130;
    case 0x101f2139u: goto L_101f2139;
    case 0x101f213fu: goto L_101f213f;
    case 0x101f2148u: goto L_101f2148;
    case 0x101f2151u: goto L_101f2151;
    case 0x101f215au: goto L_101f215a;
    case 0x101f2163u: goto L_101f2163;
    case 0x101f216cu: goto L_101f216c;
    case 0x101f2175u: goto L_101f2175;
    case 0x101f217eu: goto L_101f217e;
    case 0x101f2187u: goto L_101f2187;
    case 0x101f2190u: goto L_101f2190;
    case 0x101f2199u: goto L_101f2199;
    case 0x101f21a2u: goto L_101f21a2;
    case 0x101f21abu: goto L_101f21ab;
    case 0x101f21b4u: goto L_101f21b4;
    case 0x101f2267u: goto L_101f2267;
    default: XI_TRAP(0x101f2129u, "switch");
    }
    return;
L_101f2130: ;
E_101f2130:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(3u));
    loc_14 = 3u;
L_101f21bb: ;
E_101f21bb:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0xdu));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t22 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xdu, (uint32_t)(uintptr_t)(loc_14));
    t23 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t22));
    *out_edx = t23;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
    t24 = (TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), t22, 2u, eax, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t25 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = t25;
    return;
L_101f2139: ;
E_101f2139:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x25u));
    loc_14 = 0x25u;
    goto L_101f21bb;
L_101f213f: ;
E_101f213f:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x97u));
    loc_14 = 0x97u;
    goto L_101f21bb;
L_101f2148: ;
E_101f2148:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x9eu));
    loc_14 = 0x9eu;
    goto L_101f21bb;
L_101f2151: ;
E_101f2151:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xa6u));
    loc_14 = 0xa6u;
    goto L_101f21bb;
L_101f215a: ;
E_101f215a:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x8bu));
    loc_14 = 0x8bu;
    goto L_101f21bb;
L_101f2163: ;
E_101f2163:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xa8u));
    loc_14 = 0xa8u;
    goto L_101f21bb;
L_101f216c: ;
E_101f216c:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xb9u));
    loc_14 = 0xb9u;
    goto L_101f21bb;
L_101f2175: ;
E_101f2175:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xbau));
    loc_14 = 0xbau;
    goto L_101f21bb;
L_101f217e: ;
E_101f217e:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xbbu));
    loc_14 = 0xbbu;
    goto L_101f21bb;
L_101f2187: ;
E_101f2187:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xbfu));
    loc_14 = 0xbfu;
    goto L_101f21bb;
L_101f2190: ;
E_101f2190:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xc0u));
    loc_14 = 0xc0u;
    goto L_101f21bb;
L_101f2199: ;
E_101f2199:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xc1u));
    loc_14 = 0xc1u;
    goto L_101f21bb;
L_101f21a2: ;
E_101f21a2:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xc2u));
    loc_14 = 0xc2u;
    goto L_101f21bb;
L_101f21ab: ;
E_101f21ab:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xb5u));
    loc_14 = 0xb5u;
    goto L_101f21bb;
L_101f21b4: ;
E_101f21b4:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xc5u));
    loc_14 = 0xc5u;
    goto L_101f21bb;
L_101f21d6: ;
E_101f21d6:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    t26 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t27 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t26) + (84))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    if (t27 - 1u > 0x10u)
    {
        eax = t27 - 1u;
        ecx = t28;
        edx = t29;
        goto L_101f2252;
    }
    eax = t27 - 1u;
    ecx = t28;
    edx = t29;
E_101f21e1:
    t30 = xi_ld32(XI_PTR(unsigned char *, 0x101f22b0u + eax * 4u));
    switch (t30 - XI_RD)
    {
    case 0x101f21e8u: goto L_101f21e8;
    case 0x101f21ecu: goto L_101f21ec;
    case 0x101f21f3u: goto L_101f21f3;
    case 0x101f21f7u: goto L_101f21f7;
    case 0x101f21feu: goto L_101f21fe;
    case 0x101f2205u: goto L_101f2205;
    case 0x101f220cu: goto L_101f220c;
    case 0x101f2213u: goto L_101f2213;
    case 0x101f221au: goto L_101f221a;
    case 0x101f2221u: goto L_101f2221;
    case 0x101f2228u: goto L_101f2228;
    case 0x101f222fu: goto L_101f222f;
    case 0x101f2236u: goto L_101f2236;
    case 0x101f223du: goto L_101f223d;
    case 0x101f2244u: goto L_101f2244;
    case 0x101f224bu: goto L_101f224b;
    case 0x101f2252u: goto L_101f2252;
    default: XI_TRAP(0x101f21e1u, "switch");
    }
    return;
L_101f21e8: ;
E_101f21e8:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(3u));
    loc_10 = 3u;
L_101f2254: ;
E_101f2254:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xdu));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t31 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xdu, (uint32_t)(uintptr_t)(loc_10));
    t32 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t31));
    *out_edx = t32;
    t33 = (CTkMenuCtrlData_set_frame_title(XI_CAST(unsigned char *, xi_ld32(self + (8))), t31, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t34 = (*out_edx);
    eax = t33;
    edx = t34;
L_101f2267: ;
E_101f2267:
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edx = edx;
    return;
L_101f21ec: ;
E_101f21ec:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0xb5u));
    loc_10 = 0xb5u;
    goto L_101f2254;
L_101f21f3: ;
E_101f21f3:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x25u));
    loc_10 = 0x25u;
    goto L_101f2254;
L_101f21f7: ;
E_101f21f7:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x8bu));
    loc_10 = 0x8bu;
    goto L_101f2254;
L_101f21fe: ;
E_101f21fe:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x97u));
    loc_10 = 0x97u;
    goto L_101f2254;
L_101f2205: ;
E_101f2205:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x9eu));
    loc_10 = 0x9eu;
    goto L_101f2254;
L_101f220c: ;
E_101f220c:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0xa6u));
    loc_10 = 0xa6u;
    goto L_101f2254;
L_101f2213: ;
E_101f2213:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0xa8u));
    loc_10 = 0xa8u;
    goto L_101f2254;
L_101f221a: ;
E_101f221a:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0xb9u));
    loc_10 = 0xb9u;
    goto L_101f2254;
L_101f2221: ;
E_101f2221:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0xbau));
    loc_10 = 0xbau;
    goto L_101f2254;
L_101f2228: ;
E_101f2228:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0xbbu));
    loc_10 = 0xbbu;
    goto L_101f2254;
L_101f222f: ;
E_101f222f:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0xbfu));
    loc_10 = 0xbfu;
    goto L_101f2254;
L_101f2236: ;
E_101f2236:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0xc0u));
    loc_10 = 0xc0u;
    goto L_101f2254;
L_101f223d: ;
E_101f223d:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0xc1u));
    loc_10 = 0xc1u;
    goto L_101f2254;
L_101f2244: ;
E_101f2244:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0xc2u));
    loc_10 = 0xc2u;
    goto L_101f2254;
L_101f224b: ;
E_101f224b:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0xc5u));
    loc_10 = 0xc5u;
    goto L_101f2254;
L_101f2252: ;
E_101f2252:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    loc_10 = 2u;
    goto L_101f2254;
}
