/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10083a10 */
#define XI_TYPED
#include "XiActor_XiActor_world_to_screen_with_offset_10083a10.h"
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

uintptr_t XiActor_XiActor_world_to_screen_with_offset(uint32_t pnx_entry, struct o_10014390_v530 **arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    double d27;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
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
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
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
            goto E_10083a1f;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083a24;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083a2e;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083a3d;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083a4c;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083a61;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083a68;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083a72;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083a7c;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_78 = l_78.f_0;
            goto E_10083a80;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_78 = l_78.f_0;
            goto E_10083a88;
        case 12:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083a9a;
        case 13:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083aa1;
        case 14:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083aab;
        case 15:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083aba;
        case 16:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083acb;
        case 17:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10083ad5;
        case 18:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083ae5;
        case 19:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083af4;
        case 20:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10083b09;
        case 21:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10083b13;
        case 22:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_78 = l_78.f_0;
            loc_68_f = l_68.f_0;
            loc_64 = l_64.f_0;
            goto E_10083b15;
        case 23:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083b1c;
        case 24:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083b26;
        case 25:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083b27;
        case 26:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083b30;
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
E_10083a1f:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (app_get_view_matrix(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_10083a24:;
    l_78.f_0 = eax;
    *out_edx = edx;
    Matrix_Copy((struct o_100279f0_0 *)(&l_40), (struct o_100279f0_1 *)eax, out_edx);
    t6 = (*out_edx);
    edx = t6;
E_10083a2e:;
    *out_eax = (uintptr_t)(*arg1);
    *out_edx = edx;
    t7 = *arg1;
    t8 = XI_CALL_AT(-116, (uintptr_t)(*(uint32_t *)((unsigned char *)t7 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_10083a3d:;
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
E_10083a4c:;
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
E_10083a61:;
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
E_10083a68:;
    if (eax == 0)
    {
        ebx = (uint32_t)in_ebx;
    }
    else
    {
        esi = eax;
    E_10083a72:;
        l_78.f_0 = in_ebx;
        loc_78 = in_ebx;
    L_10083a80:;
    E_10083a80:;
        if (esi == (uintptr_t)arg1)
        {
            loc_68_f = (double)l_68.f_0;
            loc_64 = l_64.f_0;
        }
        else
        {
        E_10083a88:;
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
        E_10083a9a:;
            if (((uint8_t)eax) == 0u)
            {
                loc_78 = l_78.f_0;
                loc_68_f = (double)l_68.f_0;
                loc_64 = l_64.f_0;
            }
            else
            {
            E_10083aa1:;
                *out_eax = (uintptr_t)(*((struct o_10014390_v530 **)esi));
                *out_edx = edx;
                t21 = *((struct o_10014390_v530 **)esi);
                t22 = XI_CALL_AT(-120, (uintptr_t)(*(uint32_t *)((unsigned char *)t21 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10014390_v530 **)esi), (uintptr_t)0u, 0u);
                t23 = (*out_edx);
                eax = t22;
                edx = t23;
            E_10083aab:;
                l_7c.f_0 = eax;
                l_80.f_0 = (uintptr_t)(&l_60);
                *out_eax = eax;
                *out_edx = edx;
                t24 = KzObject_SetPos(&l_40, &l_60, (struct o_10003890_v392 *)eax, pnx_st, pnx_top, pnx_fcw, out_edx);
                t25 = (*out_ecx);
                t26 = (*out_edx);
                eax = t24;
                ecx = t25;
                edx = t26;
            E_10083aba:;
                d27 = (double)l_60.f_0;
                if (d27 < ((double)g_103295d8))
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d27, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
                    loc_78 = l_78.f_0;
                    loc_68_f = (double)l_68.f_0;
                    loc_64 = l_64.f_0;
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d27, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
                E_10083acb:;
                    l_7c.f_0 = (uintptr_t)(&l_60);
                    *out_eax = eax;
                    *out_edx = (uintptr_t)(&l_60);
                    t28 = MathVector_Length3(&l_60, pnx_st, pnx_top, pnx_fcw);
                    t29 = (*out_edx);
                    d30 = xi_fpop(pnx_st, pnx_top);
                    eax = t28;
                    edx = t29;
                    x0 = d30;
                E_10083ad5:;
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
                    E_10083ae5:;
                        d31 = (double)((struct o_10005a40_v6653 *)&l_60.f_4)->f_0;
                        d32 = (double)((struct o_10005a40_v6653 *)&l_50.f_4)->f_0;
                        if (!(d31 <= d32))
                        {
                            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d31, d32, (*pnx_top), 0u, in_fswx));
                            loc_78 = l_78.f_0;
                            loc_68_f = (double)l_68.f_0;
                            loc_64 = l_64.f_0;
                        }
                        else
                        {
                            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d31, d32, (*pnx_top), 0u, in_fswx));
                        E_10083af4:;
                            d33 = xi_fr(pnx_fcw, ((double)l_60.f_0) - ((double)l_50.f_0));
                            d34 = (double)l_68.f_0;
                            if (!(d33 < d34))
                            {
                                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d33, d34, (*pnx_top), 1u, in_fswx));
                                x0 = d33;
                            E_10083b13:;
                                loc_78 = l_78.f_0;
                                loc_68_f = (double)l_68.f_0;
                                loc_64 = l_64.f_0;
                            }
                            else
                            {
                                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d33, d34, (*pnx_top), 1u, in_fswx));
                                x0 = d33;
                            E_10083b09:;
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
        }
    E_10083b15:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t35 = (XiActor_GetNext((struct o_10085270_0 *)esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t36 = (*out_ecx);
        t37 = (*out_edx);
        eax = t35;
        ecx = t36;
        edx = t37;
    E_10083b1c:;
        if (eax != 0)
        {
            esi = eax;
            goto L_10083a7c;
        }
    E_10083b26:;
        ebx = l_78.f_0;
    }
E_10083b27:;
    *out_edx = edx;
    MathVector_Nop();
    t38 = (*out_edx);
    edx = t38;
E_10083b30:;
    *out_ebx = ebx;
    *out_esi = l_70.f_0;
    *out_edi = l_74.f_0;
    *out_ebp = l_6c.f_0;
    *out_edx = edx;
    return l_64.f_0;
L_10083a7c:;
E_10083a7c:;
    loc_78 = l_78.f_0;
    goto L_10083a80;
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
#define XiActor_XiActor_world_to_screen_with_offset(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a13) XiActor_XiActor_world_to_screen_with_offset(((a0) == 0x10083a1fu ? 1u : (a0) == 0x10083a24u ? 2u : (a0) == 0x10083a2eu ? 3u : (a0) == 0x10083a3du ? 4u : (a0) == 0x10083a4cu ? 5u : (a0) == 0x10083a61u ? 6u : (a0) == 0x10083a68u ? 7u : (a0) == 0x10083a72u ? 8u : (a0) == 0x10083a7cu ? 9u : (a0) == 0x10083a80u ? 10u : (a0) == 0x10083a88u ? 11u : (a0) == 0x10083a9au ? 12u : (a0) == 0x10083aa1u ? 13u : (a0) == 0x10083aabu ? 14u : (a0) == 0x10083abau ? 15u : (a0) == 0x10083acbu ? 16u : (a0) == 0x10083ad5u ? 17u : (a0) == 0x10083ae5u ? 18u : (a0) == 0x10083af4u ? 19u : (a0) == 0x10083b09u ? 20u : (a0) == 0x10083b13u ? 21u : (a0) == 0x10083b15u ? 22u : (a0) == 0x10083b1cu ? 23u : (a0) == 0x10083b26u ? 24u : (a0) == 0x10083b27u ? 25u : (a0) == 0x10083b30u ? 26u : 0u), (struct o_10014390_v530 **)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
