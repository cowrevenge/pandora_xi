/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10320e29 */
#define XI_TYPED
#include "free_chsize_lk_10320e29_10320e29.h"
#include "fn_10316dd0_10316dd0.h"
#include "free_doserrno_10319c92_10319c92.h"
#include "free_errno_10319c89_10319c89.h"
#include "free_get_osfhandle_10320c66_10320c66.h"
#include "free_lseek_lk_1031f155_1031f155.h"
#include "free_setmode_lk_10324d2f_10324d2f.h"
#include "free_write_lk_10319884_10319884.h"

uintptr_t free_chsize_lk_10320e29(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_sf, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1028 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4136)))
#define l_1024 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4132)))
#define l_1020 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4128)))
#define l_101c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4124)))
#define l_1018 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4120)))
#define l_1014 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4116)))
#define l_1010 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4112)))
#define l_100c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4108)))
#define l_1008 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (-4104)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1028;
    struct o_10005a40_v6732 l_1024;
    struct o_10005a40_v6732 l_1020;
    struct o_10005a40_v6732 l_101c;
    struct o_10005a40_v6732 l_1018;
    struct o_10005a40_v6732 l_1014;
    struct o_10005a40_v6732 l_1010;
    struct o_10005a40_v6732 l_100c;
    struct o_10002760_0 l_1008;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_100c;
    uintptr_t loc_1010;
    uintptr_t loc_1014;
    uintptr_t loc_4;
    uint32_t loc_8;
    uintptr_t sf;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t *t16;
    uintptr_t t17;
    uint32_t t18;
    struct o_100013c0_t3 *t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uintptr_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
    struct o_100013c0_t3 *t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    struct o_10005a40_v6732 *t41;
    uintptr_t t42;
    uint32_t t43;
    uintptr_t t44;
    uint32_t t45;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            sf = in_sf;
            loc_1014 = l_1014.f_0;
            in_esi = l_1010.f_0;
            in_ebx = l_100c.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_100c.f_0;
            *out_esi = l_1010.f_0;
            goto E_10320e56;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            sf = in_sf;
            loc_1014 = l_1014.f_0;
            goto E_10320e6c;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            sf = in_sf;
            in_edi = l_1014.f_0;
            *out_edi = l_1014.f_0;
            goto E_10320e76;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            sf = in_sf;
            goto E_10320e9c;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            sf = in_sf;
            goto E_10320ea2;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            sf = in_sf;
            goto E_10320ea4;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            sf = in_sf;
            goto E_10320ebc;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            sf = in_sf;
            goto E_10320ec2;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            sf = in_sf;
            goto E_10320ec4;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            sf = in_sf;
            goto E_10320ece;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            sf = in_sf;
            goto E_10320ed9;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_10320edc;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            sf = in_sf;
            in_edi = l_1014.f_0;
            *out_edi = l_1014.f_0;
            goto E_10320eeb;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            in_edi = l_1014.f_0;
            *out_edi = l_1014.f_0;
            goto E_10320eed;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            goto E_10320f19;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1014 = l_1014.f_0;
            goto E_10320f33;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            sf = in_sf;
            loc_1014 = l_1014.f_0;
            in_esi = l_1010.f_0;
            in_ebx = l_100c.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_100c.f_0;
            *out_esi = l_1010.f_0;
            goto E_10320f48;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_1014 = l_1014.f_0;
            loc_1010 = l_1010.f_0;
            loc_100c = l_100c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10320f4a;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_100c.f_0 = in_ebx;
    l_1010.f_0 = in_esi;
    l_1014.f_0 = 1u;
    l_1018.f_0 = 0u;
    l_101c.f_0 = arg1;
    *out_eax = 0x1004u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (uint32_t)(XI_AT(-4128) free_lseek_lk_1031f155(0u, (void *)(*out_ecx), arg1, 0u, 1u, (*out_edi), (*out_edx), (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    l_8.f_0 = t1;
    if (t1 == 0xffffffffu)
    {
        edx = t3;
        goto L_10320f48;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    loc_8 = t1;
E_10320e56:;
    l_1014.f_0 = 2u;
    l_1018.f_0 = 0u;
    l_101c.f_0 = arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (XI_AT(-4128) free_lseek_lk_1031f155(0u, (void *)(*out_ecx), arg1, 0u, 2u, (*out_edi), (*out_edx), (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    if (t4 == 0xffffffffu)
    {
        edx = t6;
        goto L_10320f48;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
E_10320e6c:;
    l_1014.f_0 = in_edi;
    if (((int32_t)((uint32_t)arg_0x8 - (uint32_t)eax)) <= 0)
    {
        sf = ((int32_t)((uint32_t)arg_0x8 - (uint32_t)eax)) < 0;
    E_10320eeb:;
        if (!sf)
        {
            esi = 0u;
            loc_1014 = in_edi;
        }
        else
        {
        E_10320eed:;
            l_1018.f_0 = 0u;
            t25 = arg_0x8;
            l_101c.f_0 = t25;
            l_1020.f_0 = arg1;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t26 = (uint32_t)(XI_AT(-4132) free_lseek_lk_1031f155(0u, (void *)(*out_ecx), arg1, t25, 0u, (*out_edi), (*out_edx), (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t27 = (uint32_t)(*out_ecx);
            t28 = (uint32_t)(*out_edx);
            l_1024.f_0 = arg1;
            {
                pnx_callee_eax = (*out_eax);
                *out_ecx = t27;
                *out_edx = t28;
                t29 = ((XI_AT(-4136) free_get_osfhandle_10320c66(arg1, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
            }
            t30 = (uint32_t)(*out_ecx);
            t31 = (uint32_t)(*out_edx);
            l_1018.f_0 = t29;
            *out_ecx = t30;
            *out_edx = t31;
            t32 = XI_CALL_AT(-4116, (uintptr_t)g_103292d4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t29);
            t33 = (*out_ecx);
            t34 = (uint32_t)(*out_edx);
            if (((t32 != 0) - 1u) != 0xffffffffu)
            {
                eax = t32;
                ecx = t33;
                edx = t34;
                esi = (t32 != 0) - 1u;
                loc_1014 = in_edi;
            }
            else
            {
                eax = t32;
                ecx = t33;
                edx = t34;
                esi = (t32 != 0) - 1u;
            E_10320f19:;
                *out_eax = eax;
                {
                    pnx_callee_eax = (*out_eax);
                    *out_ecx = ecx;
                    *out_edx = edx;
                    t35 = ((XI_AT(-4120) free_errno_10319c89(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100013c0_t3 *)pnx_callee_eax));
                }
                t36 = (*out_ecx);
                t37 = (uint32_t)(*out_edx);
                t35->f_0 = 0xdu;
                *out_ecx = t36;
                *out_edx = t37;
                t38 = XI_CALL_AT(-4116, (uintptr_t)g_10329168, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
                t39 = (*out_ecx);
                t40 = (uint32_t)(*out_edx);
                {
                    pnx_callee_eax = (*out_eax);
                    *out_ecx = t39;
                    *out_edx = t40;
                    t41 = ((XI_AT(-4120) free_doserrno_10319c92(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_10005a40_v6732 *)pnx_callee_eax));
                }
                t42 = (*out_ecx);
                t43 = (uint32_t)(*out_edx);
                t41->f_0 = t38;
                eax = (uintptr_t)t41;
                ecx = t42;
                edx = t43;
                loc_1014 = l_1014.f_0;
            }
        }
    }
    else
    {
        edi = (uint32_t)arg_0x8 - (uint32_t)eax;
    E_10320e76:;
        l_1018.f_0 = 0x1000u;
        l_101c.f_0 = 0u;
        l_1020.f_0 = (uintptr_t)(&l_1008);
        *out_eax = (uintptr_t)(&l_1008);
        *out_ecx = ecx;
        *out_edx = edx;
        t7 = fn_10316dd0((uintptr_t)(&l_1008), 0u, 0x1000u, 0u, out_edx);
        t8 = (*out_ecx);
        t9 = (uint32_t)(*out_edx);
        l_1024.f_0 = 0x8000u;
        l_1028.f_0 = arg1;
        *out_ecx = t8;
        *out_edx = t9;
        {
            l_1020.f_0 = (uintptr_t)(&l_1008);
            l_101c.f_0 = 0u;
            t10 = (XI_AT(-4140) free_setmode_lk_10324d2f(arg1, 0x8000u, &pnx_callee_eax, out_edx));
        }
        t11 = (*out_ecx);
        t12 = (uint32_t)(*out_edx);
        arg_0x8 = t10;
        ecx = t11;
        edx = t12;
    L_10320e9c:;
    E_10320e9c:;
        if (((int32_t)edi) >= 4096)
        {
            eax = 0x1000u;
        }
        else
        {
        E_10320ea2:;
            eax = edi;
        }
    E_10320ea4:;
        l_1018.f_0 = eax;
        l_101c.f_0 = (uintptr_t)(&l_1008);
        l_1020.f_0 = arg1;
        *out_eax = (uintptr_t)(&l_1008);
        {
            l_1014.f_0 = l_1014.f_0;
            l_1010.f_0 = l_1010.f_0;
            pnx_callee_eax = (*out_eax);
            t13 = (XI_AT(-4132) free_write_lk_10319884(0u, ecx, (uintptr_t)(&l_1008), eax, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (uintptr_t *)(*out_ebx), (*out_edi), (*out_esi), arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t14 = (*out_ecx);
        t15 = (uint32_t)(*out_edx);
        if (t13 == 0xffffffffu)
        {
            eax = t13;
            ecx = t14;
            edx = t15;
            goto L_10320ec4;
        }
        eax = t13;
        ecx = t14;
        edx = t15;
    E_10320ebc:;
        if (((int32_t)((uint32_t)edi - (uint32_t)eax)) <= 0)
        {
            esi = 0u;
            goto L_10320edc;
        }
        edi = (uint32_t)edi - (uint32_t)eax;
    E_10320ec2:;
        goto L_10320e9c;
    }
L_10320f33:;
E_10320f33:;
    l_1018.f_0 = 0u;
    t44 = l_8.f_0;
    l_101c.f_0 = t44;
    l_1020.f_0 = arg1;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-4132) free_lseek_lk_1031f155(0u, (void *)(*out_ecx), arg1, t44, 0u, (*out_edi), (*out_edx), (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t45 = (uint32_t)(*out_edx);
    eax = esi;
    edx = t45;
    edi = l_1014.f_0;
    loc_4 = l_4.f_0;
    loc_100c = l_100c.f_0;
    loc_1010 = l_1010.f_0;
L_10320f4a:;
E_10320f4a:;
    *out_ebx = loc_100c;
    *out_esi = loc_1010;
    *out_edi = edi;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_10320ec4:;
E_10320ec4:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        *out_edx = edx;
        t16 = ((XI_AT(-4120) free_doserrno_10319c92(&pnx_callee_eax, out_ecx, out_edx)), ((uint32_t *)pnx_callee_eax));
    }
    t17 = (*out_ecx);
    t18 = (uint32_t)(*out_edx);
    if ((*t16) != 5u)
    {
        eax = (uintptr_t)t16;
        ecx = t17;
        edx = t18;
    }
    else
    {
        eax = (uintptr_t)t16;
        ecx = t17;
        edx = t18;
    E_10320ece:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = ecx;
            *out_edx = edx;
            t19 = ((XI_AT(-4120) free_errno_10319c89(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_100013c0_t3 *)pnx_callee_eax));
        }
        t20 = (*out_ecx);
        t21 = (uint32_t)(*out_edx);
        t19->f_0 = 0xdu;
        eax = (uintptr_t)t19;
        ecx = t20;
        edx = t21;
    }
E_10320ed9:;
    esi = 0xffffffffu;
L_10320edc:;
E_10320edc:;
    t22 = arg_0x8;
    l_1018.f_0 = t22;
    l_101c.f_0 = arg1;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_1014.f_0 = l_1014.f_0;
        l_1010.f_0 = l_1010.f_0;
        t23 = (XI_AT(-4128) free_setmode_lk_10324d2f(arg1, t22, &pnx_callee_eax, out_edx));
    }
    t24 = (uint32_t)(*out_edx);
    eax = t23;
    ecx = l_1018.f_0;
    edx = t24;
    loc_1014 = l_1014.f_0;
    goto L_10320f33;
L_10320f48:;
E_10320f48:;
    eax = 0xffffffffu;
    edi = in_edi;
    loc_4 = in_ebp;
    loc_100c = in_ebx;
    loc_1010 = in_esi;
    goto L_10320f4a;
    return 0u;
}

#undef l_1008
#undef l_100c
#undef l_1010
#undef l_1014
#undef l_1018
#undef l_101c
#undef l_1020
#undef l_1024
#undef l_1028
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_chsize_lk_10320e29(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a11) free_chsize_lk_10320e29(((a0) == 0x10320e56u ? 1u : (a0) == 0x10320e6cu ? 2u : (a0) == 0x10320e76u ? 3u : (a0) == 0x10320e9cu ? 4u : (a0) == 0x10320ea2u ? 5u : (a0) == 0x10320ea4u ? 6u : (a0) == 0x10320ebcu ? 7u : (a0) == 0x10320ec2u ? 8u : (a0) == 0x10320ec4u ? 9u : (a0) == 0x10320eceu ? 10u : (a0) == 0x10320ed9u ? 11u : (a0) == 0x10320edcu ? 12u : (a0) == 0x10320eebu ? 13u : (a0) == 0x10320eedu ? 14u : (a0) == 0x10320f19u ? 15u : (a0) == 0x10320f33u ? 16u : (a0) == 0x10320f48u ? 17u : (a0) == 0x10320f4au ? 18u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
