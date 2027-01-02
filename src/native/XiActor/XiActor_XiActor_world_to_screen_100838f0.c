/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100838f0 */
#define XI_TYPED
#include "XiActor_XiActor_world_to_screen_100838f0.h"
#include "CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet_101cc510.h"
#include "CXiActor_ComputeDrawState_10083430.h"
#include "KzObject_SetPos_10028230.h"
#include "MathVector_Length3_10027600.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "Matrix_Copy_100279f0.h"
#include "XiActor_GetHead_10085240.h"
#include "XiActor_GetNext_10085270.h"
#include "app_get_view_matrix_10015220.h"

uintptr_t XiActor_XiActor_world_to_screen(uint32_t pnx_entry, struct o_10014390_v530 **arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-96)))
#define l_50 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-80)))
#define l_40 (*(struct o_100235c0_2 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_100013c0_t3 l_74;
    struct o_100013c0_t3 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_10005a40_v6653 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10003890_v392 l_60;
    struct o_10003890_v392 l_50;
    struct o_100235c0_2 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d28;
    double d29;
    double d30;
    double d31;
    double d32;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_64;
    double loc_68_f;
    uintptr_t loc_78;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    struct o_10014390_v530 *t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t3;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_10014390_v530 *t7;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_74.f_0;
            in_esi = l_70.f_0;
            in_ebp = l_6c.f_0;
            *out_ebp = l_6c.f_0;
            *out_edi = l_74.f_0;
            *out_esi = l_70.f_0;
            goto E_100838ff;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083904;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1008390e;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1008391d;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1008392c;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083941;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083948;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083952;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1008395c;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_78 = l_78.f_0;
            goto E_10083960;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_78 = l_78.f_0;
            goto E_10083964;
        case 12:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083976;
        case 13:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1008397d;
        case 14:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083987;
        case 15:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083996;
        case 16:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100839a0;
        case 17:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100839b0;
        case 18:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100839c1;
        case 19:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100839d6;
        case 20:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100839e0;
        case 21:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_78 = l_78.f_0;
            loc_68_f = l_68.f_0;
            loc_64 = l_64.f_0;
            goto E_100839e2;
        case 22:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_100839e9;
        case 23:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100839f3;
        case 24:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100839f4;
        case 25:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100839fd;
        default:
            break;
    }
    l_6c.f_0 = in_ebp;
    l_70.f_0 = in_esi;
    l_74.f_0 = in_edi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_100838ff:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (app_get_view_matrix(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_10083904:;
    l_78.f_0 = eax;
    *out_edx = edx;
    Matrix_Copy((struct o_100279f0_0 *)(&l_40), (struct o_100279f0_1 *)eax, out_edx);
    t6 = (*out_edx);
    edx = t6;
E_1008390e:;
    *out_eax = (uintptr_t)(*arg1);
    *out_edx = edx;
    t7 = *arg1;
    t8 = XI_CALL_AT(-116, (uintptr_t)(*(uint32_t *)((unsigned char *)t7 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_1008391d:;
    l_78.f_0 = (uintptr_t)((struct o_10003890_v392 *)eax);
    l_7c.f_0 = (uintptr_t)(&l_50);
    *out_eax = (uintptr_t)((struct o_10003890_v392 *)eax);
    *out_edx = edx;
    t10 = KzObject_SetPos(&l_40, &l_50, ((struct o_10003890_v392 *)eax), pnx_st, pnx_top, pnx_fcw, out_edx);
    t11 = (uint32_t)(*out_ecx);
    t12 = (uint32_t)(*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
E_1008392c:;
    l_64.f_0 = 0u;
    *(uint32_t *)&l_68.f_0 = 0x45610000u;
    *out_ecx = (uint32_t)ecx;
    *out_edx = edx;
    t13 = (uintptr_t)CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet(eax, out_ecx, out_edx);
    t14 = (uint32_t)(*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
E_10083941:;
    *out_eax = eax;
    *out_ecx = (uint32_t)ecx;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        pnx_callee_esi = (*out_esi);
        t16 = (XiActor_GetHead(&pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t17 = (uint32_t)(*out_ecx);
    t18 = (*out_edx);
    ecx = t17;
    edx = t18;
    edi = eax;
    eax = t16;
E_10083948:;
    if (eax == 0)
    {
        ebx = (uint32_t)in_ebx;
    }
    else
    {
        esi = eax;
    E_10083952:;
        l_78.f_0 = in_ebx;
        loc_78 = in_ebx;
    L_10083960:;
    E_10083960:;
        if (esi == (uintptr_t)arg1)
        {
            loc_68_f = (double)l_68.f_0;
            loc_64 = l_64.f_0;
        }
        else
        {
        E_10083964:;
            l_7c.f_0 = 1u;
            l_80.f_0 = arg3;
            l_84.f_0 = arg2;
            l_88.f_0 = edi;
            l_8c.f_0 = esi;
            *out_eax = eax;
            *out_edx = arg2;
            {
                pnx_callee_eax = (*out_eax);
                t19 = (XI_AT(-144) CXiActor_ComputeDrawState(0u, arg3, 1u, edi, arg2, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_edi), (*out_esi), esi, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t20 = (*out_edx);
            eax = t19;
            edx = t20;
        E_10083976:;
            if (((uint8_t)eax) == 0u)
            {
                loc_78 = l_78.f_0;
                loc_68_f = (double)l_68.f_0;
                loc_64 = l_64.f_0;
            }
            else
            {
            E_1008397d:;
                *out_eax = (uintptr_t)(*((struct o_10014390_v530 **)esi));
                *out_edx = edx;
                t21 = *((struct o_10014390_v530 **)esi);
                t22 = XI_CALL_AT(-120, (uintptr_t)(*(uint32_t *)((unsigned char *)t21 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10014390_v530 **)esi), (uintptr_t)0u, 0u);
                t23 = (*out_edx);
                eax = t22;
                edx = t23;
            E_10083987:;
                l_7c.f_0 = (uintptr_t)((struct o_10003890_v392 *)eax);
                l_80.f_0 = (uintptr_t)(&l_60);
                *out_eax = (uintptr_t)((struct o_10003890_v392 *)eax);
                t24 = KzObject_SetPos(&l_40, &l_60, ((struct o_10003890_v392 *)eax), pnx_st, pnx_top, pnx_fcw, out_edx);
                t25 = (*out_ecx);
                eax = t24;
                ecx = t25;
            E_10083996:;
                l_7c.f_0 = (uintptr_t)(&l_60);
                *out_eax = eax;
                *out_edx = (uintptr_t)(&l_60);
                t26 = MathVector_Length3(&l_60, pnx_st, pnx_top, pnx_fcw);
                t27 = (*out_edx);
                d28 = xi_fpop(pnx_st, pnx_top);
                eax = t26;
                edx = t27;
                x0 = d28;
            E_100839a0:;
                if (!(x0 < ((double)g_1032d3e0)))
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1032d3e0, (*pnx_top), 0u, in_fswx));
                    loc_78 = l_78.f_0;
                    loc_68_f = (double)l_68.f_0;
                    loc_64 = l_64.f_0;
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1032d3e0, (*pnx_top), 0u, in_fswx));
                E_100839b0:;
                    d29 = (double)((struct o_10005a40_v6653 *)&l_60.f_4)->f_0;
                    d30 = (double)((struct o_10005a40_v6653 *)&l_50.f_4)->f_0;
                    if ((xi_fsw(d29, d30, (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
                    {
                        eax = xi_fsw(d29, d30, (*pnx_top), 0u, in_fswx) & 0x100u;
                        loc_78 = l_78.f_0;
                        loc_68_f = (double)l_68.f_0;
                        loc_64 = l_64.f_0;
                    }
                    else
                    {
                        eax = xi_fsw(d29, d30, (*pnx_top), 0u, in_fswx) & 0x100u;
                    E_100839c1:;
                        d31 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_60.f_4)->f_0) - ((double)((struct o_10005a40_v6653 *)&l_50.f_4)->f_0));
                        d32 = (double)l_68.f_0;
                        if (!(d31 < d32))
                        {
                            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d31, d32, (*pnx_top), 1u, in_fswx));
                            x0 = d31;
                        E_100839e0:;
                            loc_78 = l_78.f_0;
                            loc_68_f = (double)l_68.f_0;
                            loc_64 = l_64.f_0;
                        }
                        else
                        {
                            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d31, d32, (*pnx_top), 1u, in_fswx));
                            x0 = d31;
                        E_100839d6:;
                            l_68.f_0 = (float)((float)((double)((float)x0)));
                            l_64.f_0 = esi;
                            loc_78 = l_78.f_0;
                            loc_68_f = (double)((float)x0);
                            loc_64 = esi;
                        }
                    }
                }
            }
        }
    E_100839e2:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t33 = (XiActor_GetNext((struct o_10085270_0 *)esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t34 = (*out_ecx);
        t35 = (*out_edx);
        eax = t33;
        ecx = t34;
        edx = t35;
    E_100839e9:;
        if (eax != 0)
        {
            esi = eax;
            goto L_1008395c;
        }
    E_100839f3:;
        ebx = l_78.f_0;
    }
E_100839f4:;
    *out_edx = edx;
    MathVector_Nop();
    t36 = (*out_edx);
    edx = t36;
E_100839fd:;
    *out_ebx = ebx;
    *out_esi = l_70.f_0;
    *out_edi = l_74.f_0;
    *out_ebp = l_6c.f_0;
    *out_edx = edx;
    return l_64.f_0;
L_1008395c:;
E_1008395c:;
    loc_78 = l_78.f_0;
    goto L_10083960;
    return 0u;
}

#undef l_40
#undef l_50
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_8c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_world_to_screen(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a13) XiActor_XiActor_world_to_screen(((a0) == 0x100838ffu ? 1u : (a0) == 0x10083904u ? 2u : (a0) == 0x1008390eu ? 3u : (a0) == 0x1008391du ? 4u : (a0) == 0x1008392cu ? 5u : (a0) == 0x10083941u ? 6u : (a0) == 0x10083948u ? 7u : (a0) == 0x10083952u ? 8u : (a0) == 0x1008395cu ? 9u : (a0) == 0x10083960u ? 10u : (a0) == 0x10083964u ? 11u : (a0) == 0x10083976u ? 12u : (a0) == 0x1008397du ? 13u : (a0) == 0x10083987u ? 14u : (a0) == 0x10083996u ? 15u : (a0) == 0x100839a0u ? 16u : (a0) == 0x100839b0u ? 17u : (a0) == 0x100839c1u ? 18u : (a0) == 0x100839d6u ? 19u : (a0) == 0x100839e0u ? 20u : (a0) == 0x100839e2u ? 21u : (a0) == 0x100839e9u ? 22u : (a0) == 0x100839f3u ? 23u : (a0) == 0x100839f4u ? 24u : (a0) == 0x100839fdu ? 25u : 0u), (struct o_10014390_v530 **)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
