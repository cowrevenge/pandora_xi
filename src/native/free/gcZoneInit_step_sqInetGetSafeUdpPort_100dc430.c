/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dc430 */
#define XI_TYPED
#include "gcZoneInit_step_sqInetGetSafeUdpPort_100dc430.h"
#include "sqInetGetSafeUdpPort_10311245.h"

uintptr_t gcZoneInit_step_sqInetGetSafeUdpPort(uint32_t pnx_entry, uint32_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t machine_ebp, uintptr_t machine_ebx, struct o_10004f10_18 *machine_edi, struct o_100dc430_9 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    uint32_t l_8;
    struct o_10001520_v178 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_c;
    uint32_t t1;
    uintptr_t t10;
    uint16_t *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            *out_ebp = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100dc451;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            *out_ebp = l_10.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100dc456;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100dc45e;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100dc474;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100dc47c;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100dc481;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100dc485;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100dc48f;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_100dc4a5;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100dc50e;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100dc531;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100dc55f;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100dc603;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100dc619;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100dc61e;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_100dc62e;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_100dc637;
        default:
            break;
    }
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_ebp;
    l_14.f_0 = in_esi;
    t1 = ((struct o_n22085 *)g_104ae8ac)->f_1afc4;
    l_18.f_0 = in_edi;
    if (((int32_t)((t1 + 1u) & 0x80000003u)) >= 0)
    {
        eax = (t1 + 1u) & 0x80000003u;
        edx = g_104ae8ac;
        esi = t1;
    }
    else
    {
        eax = (t1 + 1u) & 0x80000003u;
        edx = g_104ae8ac;
        esi = t1;
    E_100dc451:;
        eax = (((uint32_t)eax - 1u) | 0xfffffffcu) + 1u;
    }
E_100dc456:;
    if (esi == eax)
    {
        loc_c = in_ebx;
        loc_10 = in_ebp;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_100dc637;
    }
    ebx = in_ebx;
L_100dc45e:;
E_100dc45e:;
    if (((struct o_100dc430_v137 *)edx)->a_4[(int32_t)((uint32_t)eax)].f_0 == 0u)
    {
        goto L_100dc48f;
    }
    ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_100dc430_v137 *)edx)->a_4[(int32_t)((uint32_t)eax)].f_0;
E_100dc474:;
    if (((int32_t)(((uint32_t)eax + 1u) & 0x80000003u)) >= 0)
    {
        eax = ((uint32_t)eax + 1u) & 0x80000003u;
    }
    else
    {
        eax = ((uint32_t)eax + 1u) & 0x80000003u;
    E_100dc47c:;
        eax = (((uint32_t)eax - 1u) | 0xfffffffcu) + 1u;
    }
E_100dc481:;
    if (esi != eax)
    {
        goto L_100dc45e;
    }
E_100dc485:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_100dc48f:;
E_100dc48f:;
    if ((((uint32_t)eax * 0x6bf0u) + (uint32_t)edx) == 0u)
    {
        loc_c = in_ebx;
        loc_10 = in_ebp;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_100dc637;
    }
    esi = ((uint32_t)eax * 0x6bf0u) + (uint32_t)edx;
E_100dc4a5:;
    l_1c.f_0 = 0x11u;
    l_20.f_0 = 2u;
    l_24.f_0 = 2u;
    edi = (uintptr_t)((struct o_100dc430_v159 *)esi);
    eax = 0u;
    ecx = 0x1afcu;
    while (ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_100dc430_v159 *)esi)->f_4 = (uint8_t)2u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t2 = XI_CALL_AT(-24, (uintptr_t)g_1032948c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)2u, (uintptr_t)2u, (uintptr_t)0x11u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    l_1c.f_0 = 0u;
    ((struct o_100dc430_v159 *)esi)->f_0 = t2;
    *out_ecx = t3;
    *out_edx = t4;
    t5 = sqInetGetSafeUdpPort((void *)(*out_ecx), (*out_edx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    l_1c.f_0 = t5;
    *out_ecx = t6;
    *out_edx = t7;
    t8 = XI_CALL_AT(-24, (uintptr_t)g_10329480, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t5);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    l_1c.f_0 = 0u;
    t11 = ((uint16_t *)arg_0x4);
    *t11 = (uint16_t)((uint16_t)t8);
    *out_ecx = t9;
    *out_edx = t10;
    t12 = XI_CALL_AT(-24, (uintptr_t)g_10329474, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0u);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    ((struct o_100dc430_v159 *)esi)->f_6be4 = t12;
    l_1c.f_0 = 0x10u;
    t15 = ((struct o_100dc430_v159 *)esi)->f_0;
    ((struct o_100dc430_v159 *)esi)->f_6be0 = (uint16_t)2u;
    l_20.f_0 = (uintptr_t)(&((struct o_100dc430_v159 *)esi)->f_6be0);
    l_24.f_0 = t15;
    t16 = *t11;
    ((struct o_100dc430_v159 *)esi)->f_6be2 = (uint16_t)((uint16_t)t16);
    *out_eax = t15;
    *out_ecx = t13;
    *out_edx = ((uint32_t)t14 & 0xffff0000u) | t16;
    t17 = XI_CALL_AT(-24, (uintptr_t)g_10329454, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t15, (uintptr_t)(&((struct o_100dc430_v159 *)esi)->f_6be0), (uintptr_t)0x10u);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    if (((int32_t)t17) >= 0)
    {
        eax = t17;
        goto L_100dc55f;
    }
    eax = t17;
    ecx = t18;
    edx = t19;
    ebx = (uintptr_t)(&((struct o_100dc430_v159 *)esi)->f_6be0);
    ebp = 0u;
    edi = (uintptr_t)t11;
L_100dc50e:;
E_100dc50e:;
    t20 = ((uint32_t)ecx & 0xffff0000u) | (*((uint16_t *)edi));
    l_1c.f_0 = t20;
    *out_eax = eax;
    *out_ecx = t20;
    *out_edx = edx;
    t21 = XI_CALL_AT(-24, (uintptr_t)g_10329458, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t20);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    l_1c.f_0 = (uint32_t)((uint32_t)t21 + 0x100u);
    *out_eax = (uint32_t)t21 + 0x100u;
    *out_ecx = t22;
    *out_edx = t23;
    t24 = XI_CALL_AT(-24, (uintptr_t)g_10329480, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((uint32_t)t21 + 0x100u));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    *((uint16_t *)edi) = (uint16_t)((uint16_t)t24);
    if (((int32_t)(ebp + 1u)) >= 100)
    {
        eax = t24;
        ecx = t25;
        goto L_100dc62e;
    }
    eax = t24;
    ecx = t25;
    edx = t26;
    ebp = ebp + 1u;
E_100dc531:;
    l_1c.f_0 = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t27 = XI_CALL_AT(-24, (uintptr_t)g_10329474, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0u);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    ((struct o_100dc430_v246 *)esi)->f_6be4 = t27;
    t30 = ((struct o_100dc430_v246 *)esi)->f_0;
    *((uint16_t *)ebx) = (uint16_t)2u;
    l_1c.f_0 = 0x10u;
    l_20.f_0 = (uintptr_t)((uint16_t *)ebx);
    l_24.f_0 = t30;
    t31 = *((uint16_t *)edi);
    ((struct o_100dc430_v246 *)esi)->f_6be2 = (uint16_t)((uint16_t)t31);
    *out_eax = t30;
    *out_ecx = t28;
    *out_edx = ((uint32_t)t29 & 0xffff0000u) | t31;
    t32 = XI_CALL_AT(-24, (uintptr_t)g_10329454, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t30, (uintptr_t)((uint16_t *)ebx), (uintptr_t)0x10u);
    t33 = (*out_ecx);
    t34 = (*out_edx);
    if (((int32_t)t32) < 0)
    {
        eax = t32;
        ecx = t33;
        edx = t34;
        ebp = ebp + 1u;
        goto L_100dc50e;
    }
    eax = t32;
L_100dc55f:;
E_100dc55f:;
    l_1c.f_0 = 4u;
    l_20.f_0 = (uintptr_t)(&arg_at_4);
    l_24.f_0 = 0x1002u;
    l_28.f_0 = 0xffffu;
    l_2c.f_0 = *((uintptr_t *)esi);
    t35 = *((uintptr_t *)esi);
    t36 = g_1032945c;
    arg_0x4 = 0x1c138u;
    l_8 = 4u;
    XI_CALL_AT(-24, (uintptr_t)t36, 0x12u, (uintptr_t)0u, (uintptr_t)(&arg_at_4), (uintptr_t)0u, 5u, (uintptr_t)t35, (uintptr_t)0xffffu, (uintptr_t)0x1002u, (uintptr_t)(&arg_at_4), (uintptr_t)4u);
    l_1c.f_0 = (uintptr_t)(&l_8);
    l_20.f_0 = (uintptr_t)(&l_4);
    l_24.f_0 = 0x1002u;
    l_28.f_0 = 0xffffu;
    l_2c.f_0 = *((uintptr_t *)esi);
    *out_edx = *((uintptr_t *)esi);
    t37 = *((uintptr_t *)esi);
    t38 = g_10329460;
    XI_CALL_AT(-24, (uintptr_t)t38, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t37, (uintptr_t)0xffffu, (uintptr_t)0x1002u, (uintptr_t)(&l_4), (uintptr_t)(&l_8));
    t39 = (*out_edx);
    l_1c.f_0 = 4u;
    l_20.f_0 = (uintptr_t)(&arg_at_4);
    l_24.f_0 = 0x1001u;
    l_28.f_0 = 0xffffu;
    l_2c.f_0 = *((uintptr_t *)esi);
    t40 = *((uintptr_t *)esi);
    arg_0x4 = 0x186a0u;
    l_8 = 4u;
    XI_CALL_AT(-24, (uintptr_t)t36, 0x12u, (uintptr_t)0u, (uintptr_t)t40, (uintptr_t)0u, 5u, (uintptr_t)t40, (uintptr_t)0xffffu, (uintptr_t)0x1001u, (uintptr_t)(&arg_at_4), (uintptr_t)4u);
    l_1c.f_0 = (uintptr_t)(&l_8);
    l_20.f_0 = (uintptr_t)(&l_4);
    l_24.f_0 = 0x1001u;
    l_28.f_0 = 0xffffu;
    l_2c.f_0 = *((uintptr_t *)esi);
    t41 = *((uintptr_t *)esi);
    XI_CALL_AT(-24, (uintptr_t)t38, 0x12u, (uintptr_t)0u, (uintptr_t)t41, (uintptr_t)0u, 5u, (uintptr_t)t41, (uintptr_t)0xffffu, (uintptr_t)0x1001u, (uintptr_t)(&l_4), (uintptr_t)(&l_8));
    t42 = (*out_ecx);
    l_1c.f_0 = (uintptr_t)(&arg_at_4);
    l_20.f_0 = 0x8004667eu;
    l_24.f_0 = *((uintptr_t *)esi);
    t43 = *((uintptr_t *)esi);
    arg_0x4 = 1u;
    *out_eax = t43;
    *out_ecx = t42;
    t44 = XI_CALL_AT(-24, (uintptr_t)g_10329464, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t43, (uintptr_t)0x8004667eu, (uintptr_t)(&arg_at_4));
    t45 = (*out_ecx);
    if (t44 != 0)
    {
        eax = t44;
        ecx = t45;
        goto L_100dc62e;
    }
E_100dc603:;
    if (((int32_t)((((struct o_n22085 *)g_104ae8ac)->f_1afc4 + 1u) & 0x80000003u)) >= 0)
    {
        eax = g_104ae8ac;
        ecx = (((struct o_n22085 *)g_104ae8ac)->f_1afc4 + 1u) & 0x80000003u;
    }
    else
    {
        eax = g_104ae8ac;
        ecx = (((struct o_n22085 *)g_104ae8ac)->f_1afc4 + 1u) & 0x80000003u;
    E_100dc619:;
        ecx = (((uint32_t)ecx - 1u) | 0xfffffffcu) + 1u;
    }
E_100dc61e:;
    ((struct o_100dc2d0_v76 *)eax)->f_1afc4 = (uint8_t)((uint8_t)ecx);
    *out_ebx = l_c.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    *out_ebp = l_10.f_0;
    return esi;
L_100dc62e:;
E_100dc62e:;
    l_1c.f_0 = *((uintptr_t *)esi);
    XI_CALL_AT(-24, (uintptr_t)g_10329484, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(*((uintptr_t *)esi)));
    loc_c = l_c.f_0;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
L_100dc637:;
E_100dc637:;
    *out_ebx = loc_c;
    *out_esi = loc_14;
    *out_edi = loc_18;
    *out_ebp = loc_10;
    return 0u;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcZoneInit_step_sqInetGetSafeUdpPort(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a10) gcZoneInit_step_sqInetGetSafeUdpPort(((a0) == 0x100dc451u ? 1u : (a0) == 0x100dc456u ? 2u : (a0) == 0x100dc45eu ? 3u : (a0) == 0x100dc474u ? 4u : (a0) == 0x100dc47cu ? 5u : (a0) == 0x100dc481u ? 6u : (a0) == 0x100dc485u ? 7u : (a0) == 0x100dc48fu ? 8u : (a0) == 0x100dc4a5u ? 9u : (a0) == 0x100dc50eu ? 10u : (a0) == 0x100dc531u ? 11u : (a0) == 0x100dc55fu ? 12u : (a0) == 0x100dc603u ? 13u : (a0) == 0x100dc619u ? 14u : (a0) == 0x100dc61eu ? 15u : (a0) == 0x100dc62eu ? 16u : (a0) == 0x100dc637u ? 17u : 0u), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (struct o_10004f10_18 *)(uintptr_t)(a8), (struct o_100dc430_9 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
