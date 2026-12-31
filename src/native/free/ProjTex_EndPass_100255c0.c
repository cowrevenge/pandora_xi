/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100255c0 */
#define XI_TYPED
#include "ProjTex_EndPass_100255c0.h"
#include "EnvMap_EndPass_read_members_helper_10025860.h"

uint32_t ProjTex_EndPass(uint32_t pnx_entry, struct o_100255c0_1 *self, uint32_t arg1, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_100255c0_6 *machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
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
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_10 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            goto E_100255c7;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_10 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            goto E_100255cc;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_10 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_100255d8;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_10 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_100255e7;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_10 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_100255f1;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_10 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_100255f3;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_10 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10025609;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_10 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10025613;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_10 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10025622;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_10 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1002562c;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_10 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1002562e;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_10 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10025644;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_10 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10025659;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_10 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1002566f;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_10 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10025685;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_10 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_1002569b;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_10 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_100256b3;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_10 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_100256cb;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_10 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_100256e3;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_10 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_100256fb;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_10 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10025713;
        case 22:
            ecx = (uintptr_t)((struct o_100255c0_10 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_4 = l_4;
            goto E_10025721;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_10 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_4 = l_4;
            goto E_10025726;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_10 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_4 = l_4;
            goto E_1002573e;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_10 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_4 = l_4;
            goto E_10025756;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_10 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_4 = l_4;
            goto E_1002576e;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_10 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_4 = l_4;
            goto E_10025786;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_10 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_4 = l_4;
            goto E_1002579e;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_10 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_4 = l_4;
            goto E_100257a2;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_10 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_4 = l_4;
            goto E_100257b9;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_10 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_4 = l_4;
            goto E_100257d1;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_10 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_4 = l_4;
            goto E_100257e9;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_10 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_4 = l_4;
            goto E_10025801;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_10 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_4 = l_4;
            goto E_10025819;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_10 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_4 = l_4;
            goto E_1002581b;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_10 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_4 = l_4;
            goto E_10025831;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100255c0_10 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            loc_4 = l_4;
            goto E_1002584c;
        default:
            break;
    }
E_100255c0:;
    if (self->f_4 != 0)
    {
        goto L_100255cc;
    }
    eax = self->f_4;
E_100255c7:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
L_100255cc:;
E_100255cc:;
    if (g_10456e58 == 0)
    {
    E_100255f3:;
        t8 = ((struct o_10002be0_v0 *)g_1045666c)->f_c;
        *out_edx = *((uintptr_t *)t8);
        t9 = *((uintptr_t *)t8);
        XI_CALL_AT(-8, (uintptr_t)((struct o_100108b0_v461 *)t9)->f_f4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)g_1045666c, (uintptr_t)t8, (uintptr_t)0u, (uintptr_t)0u);
        t10 = (*out_edx);
        edx = t10;
    }
    else
    {
        ecx = (uintptr_t)g_10456e58;
    E_100255d8:;
        *out_eax = g_1045666c;
        *out_edx = in_edx;
        t1 = g_1045666c;
        t2 = ((struct o_10002be0_v0 *)g_1045666c)->f_c;
        t3 = *((uintptr_t *)((struct o_10002be0_v0 *)g_1045666c)->f_c);
        t4 = (EnvMap_EndPass_read_members_helper((struct o_10025860_0 *)((struct o_100255c0_10 *)ecx), out_eax), (uint32_t)(*out_eax));
        t5 = (uintptr_t)((struct o_100255c0_10 *)(*out_ecx));
        t6 = (uint32_t)(*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
        esi = t2;
        edi = t3;
    E_100255e7:;
        *out_edx = (uint32_t)edx;
        XI_CALL_AT(-8, (uintptr_t)((struct o_100255c0_v204 *)edi)->f_f4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)ecx, (uintptr_t)esi, (uintptr_t)0u, (uintptr_t)eax);
        t7 = (uint32_t)(*out_edx);
        edx = t7;
    E_100255f1:;
    }
E_10025609:;
    if (g_10456e5c == 0)
    {
    E_1002562e:;
        t18 = ((struct o_10002be0_v0 *)g_1045666c)->f_c;
        *out_edx = *((uintptr_t *)t18);
        t19 = *((uintptr_t *)t18);
        XI_CALL_AT(-8, (uintptr_t)((struct o_100108b0_v461 *)t19)->f_f4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)g_1045666c, (uintptr_t)t18, (uintptr_t)1u, (uintptr_t)0u);
        t20 = (*out_edx);
        edx = t20;
    }
    else
    {
        ecx = (uintptr_t)g_10456e5c;
    E_10025613:;
        *out_eax = g_1045666c;
        *out_edx = edx;
        t11 = g_1045666c;
        t12 = ((struct o_10002be0_v0 *)g_1045666c)->f_c;
        t13 = *((uintptr_t *)((struct o_10002be0_v0 *)g_1045666c)->f_c);
        t14 = (EnvMap_EndPass_read_members_helper((struct o_10025860_0 *)((struct o_100255c0_10 *)ecx), out_eax), (uint32_t)(*out_eax));
        t15 = (uintptr_t)((struct o_100255c0_10 *)(*out_ecx));
        t16 = (*out_edx);
        eax = t14;
        ecx = t15;
        edx = t16;
        esi = t12;
        edi = t13;
    E_10025622:;
        *out_edx = edx;
        XI_CALL_AT(-8, (uintptr_t)((struct o_100255c0_v204 *)edi)->f_f4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)ecx, (uintptr_t)esi, (uintptr_t)1u, (uintptr_t)eax);
        t17 = (*out_edx);
        edx = t17;
    E_1002562c:;
    }
E_10025644:;
    t21 = ((struct o_10002be0_v0 *)g_1045666c)->f_c;
    XI_CALL_AT(-8, (uintptr_t)((struct o_100108b0_v461 *)(*((uintptr_t *)t21)))->f_c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)t21)), (uintptr_t)t21, (uintptr_t)9u, (uintptr_t)2u);
E_10025659:;
    t22 = ((struct o_10002be0_v0 *)g_1045666c)->f_c;
    XI_CALL_AT(-8, (uintptr_t)((struct o_100108b0_v461 *)(*((uintptr_t *)t22)))->f_c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)t22)), (uintptr_t)t22, (uintptr_t)0x1bu, (uintptr_t)0u);
E_1002566f:;
    t23 = ((struct o_10002be0_v0 *)g_1045666c)->f_c;
    XI_CALL_AT(-8, (uintptr_t)((struct o_100108b0_v461 *)(*((uintptr_t *)t23)))->f_c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)t23)), (uintptr_t)t23, (uintptr_t)0x19u, (uintptr_t)5u);
E_10025685:;
    t24 = ((struct o_10002be0_v0 *)g_1045666c)->f_c;
    XI_CALL_AT(-8, (uintptr_t)((struct o_100108b0_v461 *)(*((uintptr_t *)t24)))->f_c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)t24)), (uintptr_t)t24, (uintptr_t)0xeu, (uintptr_t)1u);
E_1002569b:;
    t25 = ((struct o_10002be0_v0 *)g_1045666c)->f_c;
    XI_CALL_AT(-8, (uintptr_t)((struct o_100108b0_v461 *)(*((uintptr_t *)t25)))->f_fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)(*((uintptr_t *)t25)), (uintptr_t)t25, (uintptr_t)0u, (uintptr_t)0xdu, (uintptr_t)3u);
E_100256b3:;
    t26 = ((struct o_10002be0_v0 *)g_1045666c)->f_c;
    XI_CALL_AT(-8, (uintptr_t)((struct o_100108b0_v461 *)(*((uintptr_t *)t26)))->f_fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)(*((uintptr_t *)t26)), (uintptr_t)t26, (uintptr_t)0u, (uintptr_t)0xeu, (uintptr_t)3u);
E_100256cb:;
    t27 = ((struct o_10002be0_v0 *)g_1045666c)->f_c;
    XI_CALL_AT(-8, (uintptr_t)((struct o_100108b0_v461 *)(*((uintptr_t *)t27)))->f_fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)(*((uintptr_t *)t27)), (uintptr_t)t27, (uintptr_t)0u, (uintptr_t)0x18u, (uintptr_t)0u);
E_100256e3:;
    t28 = ((struct o_10002be0_v0 *)g_1045666c)->f_c;
    XI_CALL_AT(-8, (uintptr_t)((struct o_100108b0_v461 *)(*((uintptr_t *)t28)))->f_fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)(*((uintptr_t *)t28)), (uintptr_t)t28, (uintptr_t)0u, (uintptr_t)0xbu, (uintptr_t)0u);
E_100256fb:;
    t29 = ((struct o_10002be0_v0 *)g_1045666c)->f_c;
    *out_edx = g_1045666c;
    t30 = g_1045666c;
    XI_CALL_AT(-8, (uintptr_t)((struct o_100108b0_v461 *)(*((uintptr_t *)t29)))->f_fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)(*((uintptr_t *)t29)), (uintptr_t)t29, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)5u);
    t31 = (*out_edx);
    edx = t31;
E_10025713:;
    if (((int32_t)arg1) <= 0)
    {
        goto L_100257a2;
    }
E_10025721:;
    if (((int32_t)arg1) > 2)
    {
        goto L_100257a2;
    }
E_10025726:;
    t32 = ((struct o_10002be0_v0 *)g_1045666c)->f_c;
    XI_CALL_AT(0, (uintptr_t)((struct o_100108b0_v461 *)(*((uintptr_t *)t32)))->f_fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)(*((uintptr_t *)t32)), (uintptr_t)t32, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)0x12u);
E_1002573e:;
    t33 = ((struct o_10002be0_v0 *)g_1045666c)->f_c;
    XI_CALL_AT(0, (uintptr_t)((struct o_100108b0_v461 *)(*((uintptr_t *)t33)))->f_fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)(*((uintptr_t *)t33)), (uintptr_t)t33, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)7u);
E_10025756:;
    t34 = ((struct o_10002be0_v0 *)g_1045666c)->f_c;
    XI_CALL_AT(0, (uintptr_t)((struct o_100108b0_v461 *)(*((uintptr_t *)t34)))->f_fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)(*((uintptr_t *)t34)), (uintptr_t)t34, (uintptr_t)1u, (uintptr_t)2u, (uintptr_t)1u);
E_1002576e:;
    t35 = ((struct o_10002be0_v0 *)g_1045666c)->f_c;
    XI_CALL_AT(0, (uintptr_t)((struct o_100108b0_v461 *)(*((uintptr_t *)t35)))->f_fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)(*((uintptr_t *)t35)), (uintptr_t)t35, (uintptr_t)1u, (uintptr_t)3u, (uintptr_t)2u);
E_10025786:;
    t36 = ((struct o_10002be0_v0 *)g_1045666c)->f_c;
    XI_CALL_AT(0, (uintptr_t)((struct o_100108b0_v461 *)(*((uintptr_t *)t36)))->f_fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)(*((uintptr_t *)t36)), (uintptr_t)t36, (uintptr_t)1u, (uintptr_t)5u, (uintptr_t)1u);
E_1002579e:;
    loc_4 = 2u;
L_1002581b:;
E_1002581b:;
    t42 = ((struct o_10002be0_v0 *)g_1045666c)->f_c;
    XI_CALL_AT(-4, (uintptr_t)((struct o_100108b0_v461 *)(*((uintptr_t *)t42)))->f_fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)(*((uintptr_t *)t42)), (uintptr_t)t42, (uintptr_t)1u, (uintptr_t)6u);
E_10025831:;
    t43 = ((struct o_10002be0_v0 *)g_1045666c)->f_c;
    *out_eax = t43;
    t44 = XI_CALL_AT(0, (uintptr_t)((struct o_100108b0_v461 *)(*((uintptr_t *)((struct o_10002be0_v0 *)g_1045666c)->f_c)))->f_c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)(*((uintptr_t *)((struct o_10002be0_v0 *)g_1045666c)->f_c)), (uintptr_t)t43, (uintptr_t)0x3cu, (uintptr_t)g_10456e68, (uintptr_t)loc_4);
    eax = t44;
E_1002584c:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100257a2:;
E_100257a2:;
    t37 = ((struct o_10002be0_v0 *)g_1045666c)->f_c;
    XI_CALL_AT(0, (uintptr_t)((struct o_100108b0_v461 *)(*((uintptr_t *)t37)))->f_fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)(*((uintptr_t *)t37)), (uintptr_t)t37, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)5u);
E_100257b9:;
    t38 = ((struct o_10002be0_v0 *)g_1045666c)->f_c;
    XI_CALL_AT(0, (uintptr_t)((struct o_100108b0_v461 *)(*((uintptr_t *)t38)))->f_fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)(*((uintptr_t *)t38)), (uintptr_t)t38, (uintptr_t)1u, (uintptr_t)2u, (uintptr_t)1u);
E_100257d1:;
    t39 = ((struct o_10002be0_v0 *)g_1045666c)->f_c;
    XI_CALL_AT(0, (uintptr_t)((struct o_100108b0_v461 *)(*((uintptr_t *)t39)))->f_fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)(*((uintptr_t *)t39)), (uintptr_t)t39, (uintptr_t)1u, (uintptr_t)3u, (uintptr_t)3u);
E_100257e9:;
    t40 = ((struct o_10002be0_v0 *)g_1045666c)->f_c;
    XI_CALL_AT(0, (uintptr_t)((struct o_100108b0_v461 *)(*((uintptr_t *)t40)))->f_fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)(*((uintptr_t *)t40)), (uintptr_t)t40, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)6u);
E_10025801:;
    t41 = ((struct o_10002be0_v0 *)g_1045666c)->f_c;
    XI_CALL_AT(0, (uintptr_t)((struct o_100108b0_v461 *)(*((uintptr_t *)t41)))->f_fc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)(*((uintptr_t *)t41)), (uintptr_t)t41, (uintptr_t)1u, (uintptr_t)5u, (uintptr_t)1u);
E_10025819:;
    loc_4 = 3u;
    goto L_1002581b;
    return (uint32_t)eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define ProjTex_EndPass(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) ProjTex_EndPass(((a0) == 0x100255c7u ? 1u : (a0) == 0x100255ccu ? 2u : (a0) == 0x100255d8u ? 3u : (a0) == 0x100255e7u ? 4u : (a0) == 0x100255f1u ? 5u : (a0) == 0x100255f3u ? 6u : (a0) == 0x10025609u ? 7u : (a0) == 0x10025613u ? 8u : (a0) == 0x10025622u ? 9u : (a0) == 0x1002562cu ? 10u : (a0) == 0x1002562eu ? 11u : (a0) == 0x10025644u ? 12u : (a0) == 0x10025659u ? 13u : (a0) == 0x1002566fu ? 14u : (a0) == 0x10025685u ? 15u : (a0) == 0x1002569bu ? 16u : (a0) == 0x100256b3u ? 17u : (a0) == 0x100256cbu ? 18u : (a0) == 0x100256e3u ? 19u : (a0) == 0x100256fbu ? 20u : (a0) == 0x10025713u ? 21u : (a0) == 0x10025721u ? 22u : (a0) == 0x10025726u ? 23u : (a0) == 0x1002573eu ? 24u : (a0) == 0x10025756u ? 25u : (a0) == 0x1002576eu ? 26u : (a0) == 0x10025786u ? 27u : (a0) == 0x1002579eu ? 28u : (a0) == 0x100257a2u ? 29u : (a0) == 0x100257b9u ? 30u : (a0) == 0x100257d1u ? 31u : (a0) == 0x100257e9u ? 32u : (a0) == 0x10025801u ? 33u : (a0) == 0x10025819u ? 34u : (a0) == 0x1002581bu ? 35u : (a0) == 0x10025831u ? 36u : (a0) == 0x1002584cu ? 37u : 0u), (struct o_100255c0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (struct o_100255c0_6 *)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
