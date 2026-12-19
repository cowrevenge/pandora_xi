/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101db0a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBank_YkWndBank_get_title_string_101db0a0.h"

uint32_t YkWndBank_YkWndBank_get_title_string(uint32_t pnx_entry, struct YkWndBank *self, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101db0aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101db0aa;
    case 0x101db0bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101db0ba;
    case 0x101db0c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101db0c2;
    case 0x101db0cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101db0cb;
    case 0x101db0d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101db0d2;
    case 0x101db0e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101db0e2;
    case 0x101db0f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101db0f2;
    case 0x101db102u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101db102;
    case 0x101db112u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101db112;
    case 0x101db122u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101db122;
    case 0x101db132u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101db132;
    case 0x101db142u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101db142;
    case 0x101db152u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101db152;
    case 0x101db162u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101db162;
    case 0x101db172u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101db172;
    case 0x101db182u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101db182;
    case 0x101db192u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101db192;
    case 0x101db1a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101db1a2;
    case 0x101db1b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101db1b2;
    case 0x101db1c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101db1c2;
    case 0x101db1d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101db1d2;
    default: break;
    }
E_101db0a0:
    *out_eax = ((uint32_t)(uintptr_t)self->field_0x0);
    *out_edx = in_edx;
    t1 = ((uint32_t)(uintptr_t)self->field_0x0);
    t2 = ((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (100))))((uint32_t)(uintptr_t)(self));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 != 1u)
    {
        ecx = t3;
        edx = t4;
E_101db0ba:
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (100));
    }
    else
    {
        eax = t2;
E_101db0aa:
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663468u))) + (88))) + (0));
        t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663468u))) + (88));
        t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663468u))) + (88))) + (0));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t7 = ((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (84))))(t5);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        eax = t7;
        ecx = t8;
        edx = t9;
    }
E_101db0c2:
    if (eax > 0x10u) goto L_101db1d2;
E_101db0cb:
    t10 = xi_ld32(XI_PTR(unsigned char *, 0x101db1d8u + eax * 4u));
    switch (t10 - XI_RD)
    {
    case 0x101db0d2u: goto L_101db0d2;
    case 0x101db0e2u: goto L_101db0e2;
    case 0x101db0f2u: goto L_101db0f2;
    case 0x101db102u: goto L_101db102;
    case 0x101db112u: goto L_101db112;
    case 0x101db122u: goto L_101db122;
    case 0x101db132u: goto L_101db132;
    case 0x101db142u: goto L_101db142;
    case 0x101db152u: goto L_101db152;
    case 0x101db162u: goto L_101db162;
    case 0x101db172u: goto L_101db172;
    case 0x101db182u: goto L_101db182;
    case 0x101db192u: goto L_101db192;
    case 0x101db1a2u: goto L_101db1a2;
    case 0x101db1b2u: goto L_101db1b2;
    case 0x101db1c2u: goto L_101db1c2;
    case 0x101db1d2u: goto L_101db1d2;
    default: XI_TRAP(0x101db0cbu, "switch");
    }
    return 0;
L_101db0d2: ;
E_101db0d2:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t41 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xeu, 0x42du);
    t42 = (*out_edx);
    *out_edx = t42;
    return t41;
L_101db0e2: ;
E_101db0e2:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t39 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xeu, 0x42eu);
    t40 = (*out_edx);
    *out_edx = t40;
    return t39;
L_101db0f2: ;
E_101db0f2:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t37 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xeu, 0x42fu);
    t38 = (*out_edx);
    *out_edx = t38;
    return t37;
L_101db102: ;
E_101db102:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t35 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xeu, 0x430u);
    t36 = (*out_edx);
    *out_edx = t36;
    return t35;
L_101db112: ;
E_101db112:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t33 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xeu, 0x431u);
    t34 = (*out_edx);
    *out_edx = t34;
    return t33;
L_101db122: ;
E_101db122:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t31 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xeu, 0x432u);
    t32 = (*out_edx);
    *out_edx = t32;
    return t31;
L_101db132: ;
E_101db132:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t29 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xeu, 0x433u);
    t30 = (*out_edx);
    *out_edx = t30;
    return t29;
L_101db142: ;
E_101db142:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t27 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xeu, 0x434u);
    t28 = (*out_edx);
    *out_edx = t28;
    return t27;
L_101db152: ;
E_101db152:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t25 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xeu, 0x435u);
    t26 = (*out_edx);
    *out_edx = t26;
    return t25;
L_101db162: ;
E_101db162:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t23 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xeu, 0x436u);
    t24 = (*out_edx);
    *out_edx = t24;
    return t23;
L_101db172: ;
E_101db172:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t21 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xeu, 0x437u);
    t22 = (*out_edx);
    *out_edx = t22;
    return t21;
L_101db182: ;
E_101db182:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t19 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xeu, 0x438u);
    t20 = (*out_edx);
    *out_edx = t20;
    return t19;
L_101db192: ;
E_101db192:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t17 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xeu, 0x439u);
    t18 = (*out_edx);
    *out_edx = t18;
    return t17;
L_101db1a2: ;
E_101db1a2:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t15 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xeu, 0x43au);
    t16 = (*out_edx);
    *out_edx = t16;
    return t15;
L_101db1b2: ;
E_101db1b2:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t13 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xeu, 0x43bu);
    t14 = (*out_edx);
    *out_edx = t14;
    return t13;
L_101db1c2: ;
E_101db1c2:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t11 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xeu, 0x43cu);
    t12 = (*out_edx);
    *out_edx = t12;
    return t11;
L_101db1d2: ;
E_101db1d2:
    *out_edx = edx;
    return 0x1034f2b8u;
    return eax;
}
