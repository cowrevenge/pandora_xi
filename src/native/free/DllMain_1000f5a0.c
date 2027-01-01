/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000f5a0 */
#define XI_TYPED
#include "DllMain_1000f5a0.h"
#include "operator_delete_10311bf0.h"

uint32_t DllMain(uint32_t pnx_entry, void *self, uint32_t arg1, uintptr_t arg2, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    struct o_1000f5a0_v133 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    struct o_1000f5a0_v174 *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    void *t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    struct o_1000f5a0_v229 *t39;
    uintptr_t t4;
    uint32_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uint32_t t43;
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
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1000f5b2;
        case 2:
            eax = (uintptr_t)((struct o_1000f5a0_v174 **)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1000f650;
        case 3:
            eax = (uintptr_t)((struct o_1000f5a0_v174 **)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1000f654;
        case 4:
            eax = (uintptr_t)((struct o_1000f5a0_v174 **)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1000f662;
        case 5:
            eax = (uintptr_t)((struct o_1000f5a0_v174 **)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1000f667;
        case 6:
            eax = (uintptr_t)((struct o_1000f5a0_v174 **)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1000f66a;
        case 7:
            eax = (uintptr_t)((struct o_1000f5a0_v174 **)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1000f66e;
        case 8:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1000f6ac;
        case 9:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1000f6b4;
        case 10:
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1000f6be;
        case 11:
            eax = (uintptr_t)((struct o_1000f5a0_v174 **)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1000f6c2;
        case 12:
            eax = (uintptr_t)((struct o_1000f5a0_v174 **)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1000f6c9;
        case 13:
            eax = (uintptr_t)((struct o_1000f5a0_v174 **)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1000f6cf;
        case 14:
            eax = (uintptr_t)((struct o_1000f5a0_v174 **)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1000f6df;
        case 15:
            eax = (uintptr_t)((struct o_1000f5a0_v174 **)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1000f6e4;
        case 16:
            eax = (uintptr_t)((struct o_1000f5a0_v174 **)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1000f6e7;
        case 17:
            eax = (uintptr_t)((struct o_1000f5a0_v174 **)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1000f6eb;
        case 18:
            eax = (uintptr_t)((struct o_1000f5a0_v174 **)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1000f710;
        case 19:
            eax = (uintptr_t)((struct o_1000f5a0_v174 **)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1000f728;
        case 20:
            eax = (uintptr_t)((struct o_1000f5a0_v174 **)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1000f730;
        case 21:
            eax = (uintptr_t)((struct o_1000f5a0_v174 **)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1000f738;
        case 22:
            eax = (uintptr_t)((struct o_1000f5a0_v174 **)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1000f747;
        case 23:
            eax = (uintptr_t)((struct o_1000f5a0_v174 **)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1000f749;
        case 24:
            eax = (uintptr_t)((struct o_1000f5a0_v174 **)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1000f75e;
        case 25:
            eax = (uintptr_t)((struct o_1000f5a0_v174 **)(*out_eax));
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1000f767;
        default:
            break;
    }
    if (arg2 != 1u)
    {
        goto L_1000f6ac;
    }
E_1000f5b2:;
    t1 = g_10329184;
    g_10456760 = (uintptr_t)(&g_1034f2a8);
    g_103d3c80 = (uintptr_t)(&g_104566f0);
    g_104566f0 = 0x84u;
    g_10456754 = 0x300u;
    g_10456700 = (struct o_1000f5a0_v133 *)(&g_10350000);
    g_104566f8 = arg1;
    g_104566fc = arg1;
    g_104566f4 = arg1;
    g_10456704 = 0u;
    g_10456708 = 0u;
    *out_eax = arg2;
    *out_edx = in_edx;
    t2 = XI_CALL_AT(-12, (uintptr_t)t1, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&g_1045670c));
    t3 = ((void *)(*out_ecx));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = XI_CALL_AT(-12, (uintptr_t)t1, 0x12u, (uintptr_t)0u, (uintptr_t)t3, (uintptr_t)0u, 1u, (uintptr_t)(&g_10456724));
    t6 = (uintptr_t)((void *)(*out_ecx));
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = XI_CALL_AT(-12, (uintptr_t)t1, 0x12u, (uintptr_t)0u, (uintptr_t)t6, (uintptr_t)0u, 1u, (uintptr_t)(&g_1045673c));
    t9 = (uintptr_t)((void *)(*out_ecx));
    t10 = (*out_edx);
    t11 = g_10456700;
    g_10456758 = 0u;
    g_1045675c = (uint8_t)1u;
    g_10456764 = 0u;
    g_1045676c = 0u;
    g_10456768 = 0;
    g_10456770 = 0;
    if (t11 != 0)
    {
        eax = t8;
        ecx = t9;
        edx = t10;
        esi = (uintptr_t)t11;
    E_1000f650:;
        if (((struct o_10004ed0_0 *)esi)->f_0 == 0)
        {
            goto L_1000f66e;
        }
    L_1000f654:;
    E_1000f654:;
        *out_eax = eax;
        *out_edx = edx;
        t12 = XI_CALL_AT(-12, (uintptr_t)((struct o_1000f5a0_v141 *)esi)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t13 = (uintptr_t)((void *)(*out_ecx));
        t14 = (*out_edx);
        if (g_104566f0 != 0x64u)
        {
            eax = t12;
            ecx = t13;
            edx = t14;
        E_1000f667:;
            esi = (uint32_t)esi + 0x24u;
        }
        else
        {
            eax = t12;
            ecx = t13;
            edx = t14;
        E_1000f662:;
            esi = (uint32_t)esi + 0x1cu;
        }
    E_1000f66a:;
        if (((struct o_10004ed0_0 *)esi)->f_0 != 0)
        {
            goto L_1000f654;
        }
    }
L_1000f66e:;
E_1000f66e:;
    t15 = g_10329ae8;
    t16 = g_10329aec;
    g_103d3c70 = g_10329ae4;
    t17 = g_10329af0;
    g_103d3c74 = t15;
    g_103d3c78 = t16;
    g_103d3c7c = t17;
    XI_CALL_AT(-12, (uintptr_t)g_10329180, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)arg1);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 1u;
L_1000f6ac:;
E_1000f6ac:;
    if (arg2 == 0)
    {
    E_1000f6b4:;
        if (g_10456700 == 0)
        {
            eax = arg2;
            ecx = (uintptr_t)self;
            edx = in_edx;
        }
        else
        {
            esi = (uintptr_t)g_10456700;
        E_1000f6be:;
            if (((struct o_10004ed0_0 *)esi)->f_0 == 0)
            {
                eax = arg2;
                ecx = (uintptr_t)self;
                edx = in_edx;
                goto L_1000f6eb;
            }
            ecx = (uintptr_t)self;
            edx = in_edx;
        L_1000f6c2:;
        E_1000f6c2:;
            if (((struct o_1000f5a0_v168 *)esi)->f_10 == 0)
            {
                eax = (uintptr_t)((struct o_1000f5a0_v168 *)esi)->f_10;
            }
            else
            {
                eax = (uintptr_t)((struct o_1000f5a0_v168 *)esi)->f_10;
            E_1000f6c9:;
                *out_eax = (uintptr_t)((struct o_1000f5a0_v174 **)eax);
                *out_edx = edx;
                t18 = *((struct o_1000f5a0_v174 **)eax);
                t19 = XI_CALL_AT(-12, (uintptr_t)t18->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t18, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1000f5a0_v174 **)eax));
                t20 = (uintptr_t)((void *)(*out_ecx));
                t21 = (*out_edx);
                eax = t19;
                ecx = t20;
                edx = t21;
            }
        E_1000f6cf:;
            ((struct o_1000f5a0_v182 *)esi)->f_10 = 0u;
            *out_eax = eax;
            *out_edx = edx;
            t22 = XI_CALL_AT(-12, (uintptr_t)((struct o_1000f5a0_v182 *)esi)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)0u);
            t23 = (uintptr_t)((void *)(*out_ecx));
            t24 = (*out_edx);
            if (g_104566f0 != 0x64u)
            {
                eax = t22;
                ecx = t23;
                edx = t24;
            E_1000f6e4:;
                esi = (uint32_t)esi + 0x24u;
            }
            else
            {
                eax = t22;
                ecx = t23;
                edx = t24;
            E_1000f6df:;
                esi = (uint32_t)esi + 0x1cu;
            }
        E_1000f6e7:;
            if (((struct o_10004ed0_0 *)esi)->f_0 != 0)
            {
                goto L_1000f6c2;
            }
        }
    L_1000f6eb:;
    E_1000f6eb:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t25 = g_103292f4;
        t26 = XI_CALL_AT(-12, (uintptr_t)t25, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&g_1045670c));
        t27 = (*out_ecx);
        t28 = (*out_edx);
        *out_edx = t28;
        t29 = XI_CALL_AT(-12, (uintptr_t)t25, 0x12u, (uintptr_t)0u, (uintptr_t)t27, (uintptr_t)0u, 1u, (uintptr_t)(&g_10456724));
        t30 = (*out_ecx);
        t31 = (*out_edx);
        *out_edx = t31;
        t32 = XI_CALL_AT(-12, (uintptr_t)t25, 0x12u, (uintptr_t)0u, (uintptr_t)t30, (uintptr_t)0u, 1u, (uintptr_t)(&g_1045673c));
        t33 = (*out_ecx);
        t34 = (*out_edx);
        if (g_10456770 == 0)
        {
            ecx = t33;
            edx = t34;
            goto L_1000f728;
        }
        eax = t32;
        ecx = t33;
        esi = (uintptr_t)g_10456770;
    L_1000f710:;
    E_1000f710:;
        t35 = ((struct o_1000f5a0_v217 *)esi)->f_4;
        *out_eax = eax;
        *out_edx = t35;
        t36 = XI_CALL_AT(-12, (uintptr_t)((struct o_1000f5a0_v217 *)esi)->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)t35);
        t37 = (*out_ecx);
        t38 = (*out_edx);
        t39 = ((struct o_1000f5a0_v217 *)esi)->f_8;
        t40 = (uint32_t)(XI_AT(-20) operator_delete((uintptr_t)((struct o_1000f5a0_v217 *)esi), &pnx_callee_eax, out_ecx));
        t41 = (*out_ecx);
        t42 = (*out_edx);
        if (t39 != 0)
        {
            eax = t40;
            ecx = t41;
            esi = (uintptr_t)t39;
            goto L_1000f710;
        }
        ecx = t41;
        edx = t42;
    L_1000f728:;
    E_1000f728:;
        if (g_10456708 != 0u)
        {
        E_1000f730:;
            if (g_1045675c != 0u)
            {
            E_1000f738:;
                if (g_10456768 == 0)
                {
                    eax = (uintptr_t)g_10456768;
                    edi = g_10329178;
                }
                else
                {
                    edi = g_10329178;
                E_1000f747:;
                    esi = 0u;
                L_1000f749:;
                E_1000f749:;
                    t43 = g_10456768[(int32_t)((uint32_t)esi)];
                    *out_edx = edx;
                    XI_CALL_AT(-12, (uintptr_t)edi, 0x12u, (uintptr_t)0u, (uintptr_t)t43, (uintptr_t)0u, 1u, (uintptr_t)t43);
                    t44 = (*out_ecx);
                    t45 = (*out_edx);
                    if (((uint32_t)esi + 1u) <= g_10456764)
                    {
                        edx = t45;
                        esi = (uint32_t)esi + 1u;
                        goto L_1000f749;
                    }
                    eax = g_10456764;
                    ecx = t44;
                }
            E_1000f75e:;
                XI_CALL_AT(-12, (uintptr_t)edi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)g_10456708);
            }
        }
    }
E_1000f767:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 1u;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define DllMain(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a10) DllMain(((a0) == 0x1000f5b2u ? 1u : (a0) == 0x1000f650u ? 2u : (a0) == 0x1000f654u ? 3u : (a0) == 0x1000f662u ? 4u : (a0) == 0x1000f667u ? 5u : (a0) == 0x1000f66au ? 6u : (a0) == 0x1000f66eu ? 7u : (a0) == 0x1000f6acu ? 8u : (a0) == 0x1000f6b4u ? 9u : (a0) == 0x1000f6beu ? 10u : (a0) == 0x1000f6c2u ? 11u : (a0) == 0x1000f6c9u ? 12u : (a0) == 0x1000f6cfu ? 13u : (a0) == 0x1000f6dfu ? 14u : (a0) == 0x1000f6e4u ? 15u : (a0) == 0x1000f6e7u ? 16u : (a0) == 0x1000f6ebu ? 17u : (a0) == 0x1000f710u ? 18u : (a0) == 0x1000f728u ? 19u : (a0) == 0x1000f730u ? 20u : (a0) == 0x1000f738u ? 21u : (a0) == 0x1000f747u ? 22u : (a0) == 0x1000f749u ? 23u : (a0) == 0x1000f75eu ? 24u : (a0) == 0x1000f767u ? 25u : 0u), (void *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
