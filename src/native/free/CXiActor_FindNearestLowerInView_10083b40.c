/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10083b40 */
#define XI_TYPED
#include "CXiActor_FindNearestLowerInView_10083b40.h"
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
#include "camera_manager_get_distance_100152c0.h"

struct o_10083b40_v384 *CXiActor_FindNearestLowerInView(uint32_t pnx_entry, struct o_10083b40_1 *arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, uintptr_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10083b40_v384 **)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10083b40_v353 *)(uintptr_t)(xi_my + (-96)))
#define l_50 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-80)))
#define l_40 (*(struct o_100235c0_2 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_100013c0_t3 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6653 l_6c;
    struct o_10005a40_v6653 l_68;
    struct o_10083b40_v384 *l_64;
    struct o_10083b40_v353 l_60;
    struct o_10003890_v392 l_50;
    struct o_100235c0_2 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d13;
    double d17;
    double d18;
    double d19;
    double d36;
    double d37;
    double d38;
    double d40;
    double d43;
    double d44;
    double d45;
    double d46;
    double d47;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_64;
    double loc_68_f;
    uintptr_t loc_7c;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    struct o_10014390_v530 *t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t6;
    struct o_10083b40_v242 *t7;
    uintptr_t t8;
    uintptr_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_78.f_0;
            in_esi = l_74.f_0;
            in_ebp = l_70.f_0;
            *out_ebp = l_70.f_0;
            *out_edi = l_78.f_0;
            *out_esi = l_74.f_0;
            goto E_10083b4f;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083b54;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083b5e;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083b6d;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083b7c;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10083b91;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10083b93;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083ba4;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083bac;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10083bb1;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083bd4;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083bdb;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083be5;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083bef;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_7c = l_7c.f_0;
            goto E_10083bf6;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_7c = l_7c.f_0;
            goto E_10083bfe;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083c10;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083c1b;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083c25;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083c34;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10083c3e;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083c52;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083c63;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083c72;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083c7d;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083c91;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083c9c;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10083ca1;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10083cb9;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10083cca;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10083cd4;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_7c = l_7c.f_0;
            loc_68_f = l_68.f_0;
            loc_64 = (uintptr_t)l_64;
            goto E_10083cd6;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083cdd;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083ce7;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083ce8;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10083cf1;
        default:
            break;
    }
    l_70.f_0 = in_ebp;
    l_74.f_0 = in_esi;
    l_78.f_0 = in_edi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10083b4f:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (app_get_view_matrix(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_10083b54:;
    l_7c.f_0 = eax;
    *out_edx = edx;
    Matrix_Copy((struct o_100279f0_0 *)(&l_40), (struct o_100279f0_1 *)eax, out_edx);
    t6 = (*out_edx);
    edx = t6;
E_10083b5e:;
    *out_eax = (uintptr_t)arg1->f_0;
    *out_edx = edx;
    t7 = arg1->f_0;
    t8 = XI_CALL_AT(-120, (uintptr_t)t7->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)arg1, (uintptr_t)0u, 0u);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_10083b6d:;
    l_7c.f_0 = eax;
    l_80.f_0 = (uintptr_t)(&l_50);
    *out_eax = eax;
    *out_edx = edx;
    t10 = KzObject_SetPos(&l_40, &l_50, (struct o_10003890_v392 *)eax, pnx_st, pnx_top, pnx_fcw, out_edx);
    t11 = (*out_ecx);
    t12 = (uint32_t)(*out_edx);
    eax = t10;
    ecx = t11;
    edx = t12;
E_10083b7c:;
    d13 = (double)((struct o_10005a40_v6653 *)&l_50.f_8)->f_0;
    if (!(d13 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d13, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = (double)((struct o_10005a40_v6653 *)&l_50.f_8)->f_0;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d13, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = (double)((struct o_10005a40_v6653 *)&l_50.f_8)->f_0;
    E_10083b91:;
        x0 = -x0;
    }
E_10083b93:;
    l_6c.f_0 = (float)((float)((double)((float)x0)));
    if (!(x0 < ((double)g_1032961c)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1032961c, (*pnx_top), 0u, in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1032961c, (*pnx_top), 0u, in_fswx));
    E_10083ba4:;
        *(uint32_t *)&l_6c.f_0 = 0x3f800000u;
    }
E_10083bac:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t14 = camera_manager_get_distance(pnx_st, pnx_top, pnx_fcw);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    d17 = xi_fpop(pnx_st, pnx_top);
    eax = t14;
    ecx = t15;
    edx = t16;
    x0 = d17;
E_10083bb1:;
    d18 = xi_fr(pnx_fcw, ((double)l_50.f_0) / ((double)l_6c.f_0));
    l_64 = 0;
    *(uint32_t *)&l_68.f_0 = 0x45610000u;
    d19 = (double)((float)xi_fr(pnx_fcw, x0 * d18));
    l_6c.f_0 = (float)((float)d19);
    *out_ecx = ecx;
    *out_edx = edx;
    t20 = (uintptr_t)CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet(eax, out_ecx, out_edx);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    eax = t20;
    ecx = t21;
    edx = t22;
E_10083bd4:;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        pnx_callee_esi = (*out_esi);
        t23 = (XiActor_GetHead(&pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t24 = (*out_ecx);
    t25 = (*out_edx);
    ecx = t24;
    edx = t25;
    edi = eax;
    eax = t23;
E_10083bdb:;
    if (eax == 0)
    {
        ebx = in_ebx;
    }
    else
    {
        esi = eax;
    E_10083be5:;
        l_7c.f_0 = in_ebx;
        ebx = arg_0xc;
        loc_7c = in_ebx;
    L_10083bf6:;
    E_10083bf6:;
        if (esi == (uintptr_t)arg1)
        {
            loc_68_f = (double)l_68.f_0;
            loc_64 = (uintptr_t)l_64;
        }
        else
        {
        E_10083bfe:;
            l_80.f_0 = 1u;
            l_84.f_0 = ebx;
            l_88.f_0 = arg2;
            l_8c.f_0 = edi;
            l_90.f_0 = esi;
            *out_eax = eax;
            *out_edx = arg2;
            {
                pnx_callee_eax = (*out_eax);
                t26 = (XI_AT(-148) CXiActor_ComputeDrawState(0u, ebx, 1u, edi, arg2, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_edi), (*out_esi), esi, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t27 = (*out_edx);
            eax = t26;
            edx = t27;
        E_10083c10:;
            if (((uint8_t)eax) == 0u)
            {
                loc_7c = l_7c.f_0;
                loc_68_f = (double)l_68.f_0;
                loc_64 = (uintptr_t)l_64;
            }
            else
            {
            E_10083c1b:;
                *out_eax = (uintptr_t)(*((struct o_10014390_v530 **)esi));
                *out_edx = edx;
                t28 = *((struct o_10014390_v530 **)esi);
                t29 = XI_CALL_AT(-124, (uintptr_t)(*(uint32_t *)((unsigned char *)t28 + 444)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10014390_v530 **)esi), (uintptr_t)0u, 0u);
                t30 = (*out_edx);
                eax = t29;
                edx = t30;
            E_10083c25:;
                l_80.f_0 = (uintptr_t)((struct o_10003890_v392 *)eax);
                l_84.f_0 = (uintptr_t)(&l_60);
                *out_eax = (uintptr_t)((struct o_10003890_v392 *)eax);
                t31 = KzObject_SetPos(&l_40, (struct o_10003890_v392 *)(&l_60), ((struct o_10003890_v392 *)eax), pnx_st, pnx_top, pnx_fcw, out_edx);
                t32 = (*out_ecx);
                eax = t31;
                ecx = t32;
            E_10083c34:;
                l_80.f_0 = (uintptr_t)(&l_60);
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = (uintptr_t)(&l_60);
                t33 = MathVector_Length3((struct o_10003890_v392 *)(&l_60), pnx_st, pnx_top, pnx_fcw);
                t34 = (*out_ecx);
                t35 = (*out_edx);
                d36 = xi_fpop(pnx_st, pnx_top);
                eax = t33;
                ecx = t34;
                edx = t35;
                x0 = d36;
            E_10083c3e:;
                if (!(x0 < ((double)g_1032d3e0)))
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1032d3e0, (*pnx_top), 0u, in_fswx));
                    loc_7c = l_7c.f_0;
                    loc_68_f = (double)l_68.f_0;
                    loc_64 = (uintptr_t)l_64;
                }
                else
                {
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_1032d3e0, (*pnx_top), 0u, in_fswx));
                E_10083c52:;
                    d37 = (double)(*(&l_60.f_8));
                    if (!(d37 < ((double)g_103295d8)))
                    {
                    E_10083c72:;
                        t39 = *(uint32_t *)&(*(&l_60.f_8));
                        arg_0xc = t39;
                        eax = t39;
                    }
                    else
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d37, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
                    E_10083c63:;
                        d38 = (double)(*(&l_60.f_8));
                        arg_0xc = xi_as_u32((float)((float)(-d38)));
                    }
                E_10083c7d:;
                    d40 = (double)xi_as_f32((uint32_t)arg_0xc);
                    if (!(d40 < ((double)g_1032961c)))
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d40, (double)g_1032961c, (*pnx_top), 0u, in_fswx));
                    }
                    else
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d40, (double)g_1032961c, (*pnx_top), 0u, in_fswx));
                    E_10083c91:;
                        arg_0xc = 0x3f800000u;
                    }
                E_10083c9c:;
                    *out_eax = eax;
                    *out_edx = edx;
                    t41 = camera_manager_get_distance(pnx_st, pnx_top, pnx_fcw);
                    t42 = (*out_edx);
                    d43 = xi_fpop(pnx_st, pnx_top);
                    eax = t41;
                    edx = t42;
                    x0 = d43;
                E_10083ca1:;
                    d44 = xi_fr(pnx_fcw, x0 * xi_fr(pnx_fcw, ((double)l_60.f_0) / ((double)xi_as_f32((uint32_t)arg_0xc))));
                    d45 = (double)l_6c.f_0;
                    if (!(d44 < d45))
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d44, d45, (*pnx_top), 1u, in_fswx));
                        x0 = d44;
                        goto L_10083cd4;
                    }
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d44, d45, (*pnx_top), 1u, in_fswx));
                    x0 = d44;
                E_10083cb9:;
                    d46 = xi_fr(pnx_fcw, ((double)l_6c.f_0) - x0);
                    d47 = (double)l_68.f_0;
                    if (!(d46 < d47))
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d46, d47, (*pnx_top), 1u, in_fswx));
                        x0 = d46;
                        goto L_10083cd4;
                    }
                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d46, d47, (*pnx_top), 1u, in_fswx));
                    x0 = d46;
                E_10083cca:;
                    l_68.f_0 = (float)((float)((double)((float)x0)));
                    l_64 = ((struct o_10083b40_v384 *)esi);
                    loc_7c = l_7c.f_0;
                    loc_68_f = (double)((float)x0);
                    loc_64 = (uintptr_t)((struct o_10083b40_v384 *)esi);
                }
            }
        }
    L_10083cd6:;
    E_10083cd6:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t48 = (XiActor_GetNext((struct o_10085270_0 *)esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t49 = (*out_ecx);
        t50 = (*out_edx);
        eax = t48;
        ecx = t49;
        edx = t50;
    E_10083cdd:;
        if (eax != 0)
        {
            esi = eax;
            goto L_10083bef;
        }
    E_10083ce7:;
        ebx = l_7c.f_0;
    }
E_10083ce8:;
    MathVector_Nop();
E_10083cf1:;
    *out_ebx = ebx;
    *out_esi = l_74.f_0;
    *out_edi = l_78.f_0;
    *out_ebp = l_70.f_0;
    return l_64;
L_10083bef:;
E_10083bef:;
    loc_7c = l_7c.f_0;
    goto L_10083bf6;
L_10083cd4:;
E_10083cd4:;
    loc_7c = l_7c.f_0;
    loc_68_f = (double)l_68.f_0;
    loc_64 = (uintptr_t)l_64;
    goto L_10083cd6;
    return 0;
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
#undef l_90

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiActor_FindNearestLowerInView(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a12) CXiActor_FindNearestLowerInView(((a0) == 0x10083b4fu ? 1u : (a0) == 0x10083b54u ? 2u : (a0) == 0x10083b5eu ? 3u : (a0) == 0x10083b6du ? 4u : (a0) == 0x10083b7cu ? 5u : (a0) == 0x10083b91u ? 6u : (a0) == 0x10083b93u ? 7u : (a0) == 0x10083ba4u ? 8u : (a0) == 0x10083bacu ? 9u : (a0) == 0x10083bb1u ? 10u : (a0) == 0x10083bd4u ? 11u : (a0) == 0x10083bdbu ? 12u : (a0) == 0x10083be5u ? 13u : (a0) == 0x10083befu ? 14u : (a0) == 0x10083bf6u ? 15u : (a0) == 0x10083bfeu ? 16u : (a0) == 0x10083c10u ? 17u : (a0) == 0x10083c1bu ? 18u : (a0) == 0x10083c25u ? 19u : (a0) == 0x10083c34u ? 20u : (a0) == 0x10083c3eu ? 21u : (a0) == 0x10083c52u ? 22u : (a0) == 0x10083c63u ? 23u : (a0) == 0x10083c72u ? 24u : (a0) == 0x10083c7du ? 25u : (a0) == 0x10083c91u ? 26u : (a0) == 0x10083c9cu ? 27u : (a0) == 0x10083ca1u ? 28u : (a0) == 0x10083cb9u ? 29u : (a0) == 0x10083ccau ? 30u : (a0) == 0x10083cd4u ? 31u : (a0) == 0x10083cd6u ? 32u : (a0) == 0x10083cddu ? 33u : (a0) == 0x10083ce7u ? 34u : (a0) == 0x10083ce8u ? 35u : (a0) == 0x10083cf1u ? 36u : 0u), (struct o_10083b40_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
