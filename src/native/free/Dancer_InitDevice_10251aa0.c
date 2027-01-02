/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10251aa0 */
#define XI_TYPED
#include "Dancer_InitDevice_10251aa0.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "ErrorReport_NoOpVarargsB_10017d30.h"
#include "Mem_AllocObject_10028640.h"
#include "sqMemInit_10275170.h"
#include "sqMemPoolRegister_10275b80.h"
#include "sqgxContext_Create_10276280.h"
#include "sqgxTextureAddZ_10281700.h"
#include "sqgxTextureClear_10282050.h"
#include "sqgxTextureDraw_102821b0.h"

uint32_t Dancer_InitDevice(uint32_t pnx_entry, uintptr_t *self, uint32_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_490 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1168)))
#define l_48c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1164)))
#define l_488 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1160)))
#define l_484 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1156)))
#define l_480 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1152)))
#define l_47c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1148)))
#define l_478 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1144)))
#define l_474 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1140)))
#define l_470 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1136)))
#define l_46c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1132)))
#define l_468 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1128)))
#define l_464 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1124)))
#define l_460 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1120)))
#define l_45c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1116)))
#define l_458 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1112)))
#define l_454 (*(float *)(uintptr_t)(xi_my + (-1108)))
#define l_450 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1104)))
#define l_44c (*(uintptr_t *)(uintptr_t)(xi_my + (-1100)))
#define l_448 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1096)))
#define l_434 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1076)))
#define l_430 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1072)))
#define l_42c (*(struct o_100091b0_v981 *)(uintptr_t)(xi_my + (-1068)))
#else
    struct o_100013c0_t3 l_490;
    struct o_10005a40_v6732 l_48c;
    struct o_10005a40_v6146 l_488;
    struct o_10005a40_v6146 l_484;
    struct o_100013c0_t3 l_480;
    struct o_10005a40_v6732 l_47c;
    struct o_10005a40_v6732 l_478;
    struct o_10005a40_v6732 l_474;
    struct o_10005a40_v6732 l_470;
    struct o_10005a40_v6732 l_46c;
    struct o_10005a40_v6732 l_468;
    struct o_10005a40_v6732 l_464;
    struct o_10005a40_v6732 l_460;
    struct o_10005a40_v6732 l_45c;
    struct o_10005a40_v6146 l_458;
    float l_454;
    struct o_10005a40_v6732 l_450;
    uintptr_t l_44c;
    struct o_100013c0_t3 l_448;
    struct o_10005a40_v6146 l_434;
    struct o_10005a40_v6146 l_430;
    struct o_100091b0_v981 l_42c;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    uintptr_t esi = in_esi;
    uintptr_t loc_484;
    uintptr_t loc_488;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_10002f20_v39 *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    void *t17;
    uintptr_t t18;
    uintptr_t t19;
    void *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    struct o_10005a40_v6463 **t26;
    struct o_10005a40_v6463 *t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    struct o_10028cd0_v255 **t43;
    uintptr_t t44;
    uint32_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uint32_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t51;
    uintptr_t t52;
    uint32_t t6;
    void *t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10251abc;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10251acc;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10251ad6;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            goto E_10251ae4;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10251af7;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10251b07;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10251b12;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10251b4c;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10251b65;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            loc_484 = l_484.f_0;
            goto E_10251b82;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10251b8a;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10251ba4;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10251bbf;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10251bd5;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10251bea;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10251bf5;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10251c0c;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10251c1a;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10251c21;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10251c2d;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            loc_488 = l_488.f_0;
            loc_484 = l_484.f_0;
            goto E_10251c31;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10251c36;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10251c4c;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10251c59;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10251c69;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10251c7b;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            goto E_10251c86;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            edi = machine_edi;
            goto E_10251cdf;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_10251ce7;
        default:
            break;
    }
E_10251aa0:;
    l_450.f_0 = in_esi;
    *(uint32_t *)&l_454 = (uint32_t)in_edi;
    l_458.f_0 = 0u;
    l_45c.f_0 = 0xb00010u;
    *self = 0xb00000u;
    t1 = (uint32_t)(XI_AT(-1120) Mem_AllocObject((uintptr_t)self, l_45c.f_0, l_458.f_0, in_edx, out_ecx, out_edx));
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    eax = t1;
    ecx = (uintptr_t)t2;
    edx = t3;
E_10251abc:;
    *((uintptr_t *)&g_10668c78.a_0[0].p_790) = eax;
    if ((((uint32_t)eax + 0xfu) & 0xfffffff0u) != 0u)
    {
        edi = ((uint32_t)eax + 0xfu) & 0xfffffff0u;
        goto L_10251ae4;
    }
E_10251acc:;
    l_458.f_0 = (uintptr_t)(&g_103899a4);
    *out_eax = eax;
    t4 = (ErrorReport_NoOpVarargsA(), 0u);
    eax = t4;
E_10251ad6:;
    *out_esi = l_450.f_0;
    *out_edi = *(uint32_t *)&l_454;
    return (uint32_t)eax & 0xffffff00u;
L_10251ae4:;
E_10251ae4:;
    l_458.f_0 = *self;
    l_45c.f_0 = (uintptr_t)(&g_10389984);
    *out_eax = *self;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t5 = *self;
    t6 = (ErrorReport_NoOpVarargsB(), 0u);
    t7 = ((void *)(*out_ecx));
    t8 = (*out_edx);
    eax = t6;
    ecx = (uintptr_t)t7;
    edx = t8;
    esi = (uint32_t)t5 - 0x200000u;
E_10251af7:;
    l_460.f_0 = edi;
    l_464.f_0 = 0x200000u;
    l_468.f_0 = (uintptr_t)(&g_1038995c);
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t9 = (ErrorReport_NoOpVarargsB(), 0u);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
E_10251b07:;
    l_46c.f_0 = esi;
    l_470.f_0 = (uintptr_t)(&g_1038993c);
    (ErrorReport_NoOpVarargsB(), 0u);
E_10251b12:;
    t12 = g_103d3cbc->f_4;
    t13 = g_103d3cbc;
    *((struct o_10028cd0_v255 ***)&g_10668c78.a_0[0].p_7a0) = (struct o_10028cd0_v255 **)t12;
    t14 = (uintptr_t)t13->f_8;
    *((uintptr_t *)&g_10668c78.a_0[0].p_788) = esi;
    *((uintptr_t *)&g_10668c78.a_0[0].p_7a4) = t14;
    *((uintptr_t *)&g_10668c78.a_0[0].p_78c) = edi;
    *((uintptr_t *)&g_10668c78.a_0[0].p_794) = 0x200000u;
    *((uintptr_t *)&g_10668c78.a_0[0].p_798) = (uint32_t)((uint32_t)edi + (uint32_t)esi);
    *out_edx = t14;
    (sqMemInit(((void *)(*out_ecx)), eax, edx, out_eax, out_ecx, out_edx), 0u);
    t15 = (*out_edx);
    edx = t15;
E_10251b4c:;
    l_474.f_0 = (uintptr_t)(&g_10389934);
    l_478.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_788);
    l_47c.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_78c);
    l_480.f_0 = 0u;
    *out_ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_78c);
    t16 = *((uintptr_t *)&g_10668c78.a_0[0].p_78c);
    ((XI_AT(-1156) sqMemPoolRegister((void *)(*out_ecx), (uintptr_t)(&g_10389934), 0u, t16, *((uintptr_t *)&g_10668c78.a_0[0].p_788), eax, in_ebp, edi, edx, esi, out_eax, out_ecx, out_edx)), 0u);
    t17 = ((void *)(*out_ecx));
    ecx = (uintptr_t)t17;
E_10251b65:;
    l_484.f_0 = (uintptr_t)(&g_1038992c);
    l_488.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_794);
    l_48c.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_798);
    l_490.f_0 = 1u;
    *out_eax = *((uintptr_t *)&g_10668c78.a_0[0].p_798);
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = *((uintptr_t *)&g_10668c78.a_0[0].p_794);
    t18 = *((uintptr_t *)&g_10668c78.a_0[0].p_798);
    t19 = *((uintptr_t *)&g_10668c78.a_0[0].p_794);
    t20 = ((XI_AT(-1172) sqMemPoolRegister(((void *)(*out_ecx)), (uintptr_t)(&g_1038992c), 1u, t18, t19, eax, in_ebp, edi, edx, esi, out_eax, out_ecx, out_edx)), (*out_eax));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    eax = t20;
    ecx = t21;
    edx = t22;
E_10251b82:;
    *out_eax = eax;
    t23 = ((XI_AT(-1112) sqgxContext_Create(0u, 0u, edi, esi, out_eax, out_ecx, out_edx)), (*out_eax));
    eax = t23;
E_10251b8a:;
    t24 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    g_1099d200 = eax;
    l_458.f_0 = (uint32_t)((uint32_t)eax + 0x8fcu);
    l_45c.f_0 = t24;
    XI_CALL_AT(-1108, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)t24)))->f_80, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t24, (uintptr_t)t24, (uintptr_t)((uint32_t)((uint32_t)((uint32_t)eax + 0x8fcu))));
E_10251ba4:;
    t25 = g_1099d200 + 0x900u;
    l_458.f_0 = t25;
    l_45c.f_0 = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    XI_CALL_AT(-1108, (uintptr_t)((struct o_102501e0_v26 *)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))))->f_84, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(*((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)))), (uintptr_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)), (uintptr_t)t25);
E_10251bbf:;
    l_458.f_0 = (uintptr_t)(&l_44c);
    t26 = ((struct o_1024d2e0_v104 *)g_1099d200)->f_8fc;
    l_45c.f_0 = (uintptr_t)t26;
    *out_edx = (uintptr_t)(&l_44c);
    t27 = *t26;
    XI_CALL_AT(-1108, (uintptr_t)t27->f_20, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t27, (uintptr_t)t26, (uintptr_t)(&l_44c));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    ecx = t28;
    edx = t29;
E_10251bd5:;
    l_458.f_0 = 1u;
    l_45c.f_0 = 0u;
    l_460.f_0 = 4u;
    if ((uint32_t)l_434.f_0 > 0x200u)
    {
        eax = l_434.f_0;
    E_10251c1a:;
        l_464.f_0 = 2u;
        l_468.f_0 = 2u;
        *out_esi = 1u;
        *out_eax = eax;
        *out_edx = edx;
        t37 = XI_CALL_AT(-1092, (uintptr_t)c_10281850, 0x2u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 9u, (uintptr_t)2u, (uintptr_t)2u, (uintptr_t)4u, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)(*(uint32_t *)&l_454), (uintptr_t)l_450.f_0, (uintptr_t)l_44c, (uintptr_t)l_448.f_0);
        t38 = (*out_ecx);
        t39 = (*out_edx);
        eax = t37;
        ecx = t38;
        edx = t39;
    E_10251c21:;
        l_46c.f_0 = 1u;
        l_470.f_0 = 0u;
        l_474.f_0 = 4u;
        l_478.f_0 = 2u;
        l_47c.f_0 = 2u;
        *out_esi = 1u;
        *out_eax = eax;
        *out_edx = edx;
        t40 = XI_CALL_AT(-1112, (uintptr_t)c_10281850, 0x2u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 9u, (uintptr_t)2u, (uintptr_t)2u, (uintptr_t)4u, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)l_468.f_0, (uintptr_t)l_464.f_0, (uintptr_t)l_460.f_0, (uintptr_t)l_45c.f_0);
        t41 = (*out_ecx);
        t42 = (*out_edx);
        eax = t40;
        ecx = t41;
        edx = t42;
    E_10251c2d:;
        l_480.f_0 = 3u;
        l_484.f_0 = 2u;
        l_488.f_0 = 2u;
        loc_484 = 2u;
        loc_488 = 2u;
    }
    else
    {
        eax = l_434.f_0;
    E_10251bea:;
        t30 = l_430.f_0;
        l_464.f_0 = t30;
        l_468.f_0 = eax;
        *out_esi = 1u;
        XI_CALL_AT(-1092, (uintptr_t)c_10281850, 0x2u, (uintptr_t)0u, (uintptr_t)t30, (uintptr_t)0u, 9u, (uintptr_t)eax, (uintptr_t)t30, (uintptr_t)4u, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)(*(uint32_t *)&l_454), (uintptr_t)l_450.f_0, (uintptr_t)l_44c, (uintptr_t)l_448.f_0);
        t31 = (*out_ecx);
        ecx = t31;
    E_10251bf5:;
        l_46c.f_0 = 1u;
        l_470.f_0 = 0u;
        l_474.f_0 = 4u;
        l_478.f_0 = g_10456c08;
        l_47c.f_0 = g_10456a58;
        *out_esi = 1u;
        *out_eax = g_10456a58;
        t32 = g_10456a58;
        t33 = g_10456c08;
        t34 = XI_CALL_AT(-1112, (uintptr_t)c_10281850, 0x2u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 9u, (uintptr_t)t32, (uintptr_t)t33, (uintptr_t)4u, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)l_468.f_0, (uintptr_t)l_464.f_0, (uintptr_t)l_460.f_0, (uintptr_t)l_45c.f_0);
        eax = t34;
    E_10251c0c:;
        l_480.f_0 = 3u;
        t35 = l_430.f_0;
        l_484.f_0 = t35;
        t36 = l_434.f_0;
        l_488.f_0 = t36;
        ecx = t35;
        edx = t36;
        loc_484 = t35;
        loc_488 = t36;
    }
E_10251c31:;
    *out_esi = 1u;
    (XI_AT(-1164) sqgxTextureAddZ(0u, loc_488, loc_484, 3u, eax, in_ebp, in_ebx, edi, esi, in_ebx, edi, esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
E_10251c36:;
    l_458.f_0 = (uintptr_t)(&l_42c);
    l_45c.f_0 = 2u;
    l_460.f_0 = 0u;
    l_464.f_0 = (uintptr_t)(*((struct o_10028cd0_v255 ***)&g_10668c78.a_0[0].p_7a0));
    *out_eax = (uintptr_t)(*((struct o_10028cd0_v255 ***)&g_10668c78.a_0[0].p_7a0));
    t43 = *((struct o_10028cd0_v255 ***)&g_10668c78.a_0[0].p_7a0);
    t44 = XI_CALL_AT(-1108, (uintptr_t)(*t43)->f_14, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)(*t43), (uintptr_t)t43, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)(&l_42c));
    eax = t44;
E_10251c4c:;
    t45 = *((uint32_t *)&l_42c.p_408);
    if (t45 == 0x1002u)
    {
        goto L_10251c7b;
    }
E_10251c59:;
    if (((struct o_10002040_t3 *)g_1045666c)->f_912_1 == 0u)
    {
        goto L_10251c7b;
    }
E_10251c69:;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_2d0 = 0u;
L_10251c86:;
E_10251c86:;
    l_458.f_0 = 1u;
    l_45c.f_0 = (uintptr_t)(&g_10389874);
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_8a4 = (void *)(intptr_t)1u;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_8a8 = 0u;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_8ac = 2u;
    t46 = g_1099d200;
    ((struct o_1024d2e0_v104 *)t46)->f_898 = 1u;
    t47 = g_1099d200;
    ((struct o_1024d2e0_v104 *)t47)->f_89c = 0u;
    t48 = g_1099d200;
    ((struct o_1024d2e0_v104 *)t48)->f_8a0 = 2u;
    *out_ecx = t46;
    *out_edx = t47;
    t49 = ((XI_AT(-1120) sqgxTextureClear((*out_ecx), (struct o_10003890_v392 *)(&g_10389874), 1u, *(uint32_t *)&l_454, l_450.f_0, l_44c, pnx_callee_st, &pnx_callee_top, 0u, out_ecx, out_edx)), 0u);
    t50 = (*out_ecx);
    t51 = (uint32_t)(*out_edx);
    eax = t49;
    ecx = t50;
    edx = t51;
E_10251cdf:;
    l_460.f_0 = 1u;
    l_464.f_0 = 0u;
    *out_eax = eax;
    t52 = (XI_AT(-1128) sqgxTextureDraw(0u, 0u, 1u, (uintptr_t)(&g_10389874), l_458.f_0, *(uint32_t *)&l_454, esi, in_ebx, edi, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    eax = t52;
E_10251ce7:;
    *out_esi = l_450.f_0;
    *out_edi = *(uint32_t *)&l_454;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10251c7b:;
E_10251c7b:;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_2d0 = 1u;
    goto L_10251c86;
    return (uint32_t)eax;
}

#undef l_42c
#undef l_430
#undef l_434
#undef l_448
#undef l_44c
#undef l_450
#undef l_454
#undef l_458
#undef l_45c
#undef l_460
#undef l_464
#undef l_468
#undef l_46c
#undef l_470
#undef l_474
#undef l_478
#undef l_47c
#undef l_480
#undef l_484
#undef l_488
#undef l_48c
#undef l_490

/* the judge's shim includes this file and calls it with 32-bit words */
#define Dancer_InitDevice(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a10) Dancer_InitDevice(((a0) == 0x10251abcu ? 1u : (a0) == 0x10251accu ? 2u : (a0) == 0x10251ad6u ? 3u : (a0) == 0x10251ae4u ? 4u : (a0) == 0x10251af7u ? 5u : (a0) == 0x10251b07u ? 6u : (a0) == 0x10251b12u ? 7u : (a0) == 0x10251b4cu ? 8u : (a0) == 0x10251b65u ? 9u : (a0) == 0x10251b82u ? 10u : (a0) == 0x10251b8au ? 11u : (a0) == 0x10251ba4u ? 12u : (a0) == 0x10251bbfu ? 13u : (a0) == 0x10251bd5u ? 14u : (a0) == 0x10251beau ? 15u : (a0) == 0x10251bf5u ? 16u : (a0) == 0x10251c0cu ? 17u : (a0) == 0x10251c1au ? 18u : (a0) == 0x10251c21u ? 19u : (a0) == 0x10251c2du ? 20u : (a0) == 0x10251c31u ? 21u : (a0) == 0x10251c36u ? 22u : (a0) == 0x10251c4cu ? 23u : (a0) == 0x10251c59u ? 24u : (a0) == 0x10251c69u ? 25u : (a0) == 0x10251c7bu ? 26u : (a0) == 0x10251c86u ? 27u : (a0) == 0x10251cdfu ? 28u : (a0) == 0x10251ce7u ? 29u : 0u), (uintptr_t *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
