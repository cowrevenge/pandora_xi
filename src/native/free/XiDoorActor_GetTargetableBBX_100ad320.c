/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ad320 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiDoorActor_GetTargetableBBX_100ad320.h"
#include "CXiSkeletonActor_do_GetTargetableElemPos_10028370.h"
#include "Mat4_TransformCoordInPlace_10028320.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "XiDoorActor_GetTargetableBBX_inner_step_10026f70.h"

uint32_t XiDoorActor_GetTargetableBBX(uint32_t pnx_entry, struct o_100ad320_1 *self, struct o_10026ef0_0 *arg1, struct o_10026ef0_0 *arg2, uintptr_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, struct o_100ad320_1 *machine_ebp, uint32_t machine_ebx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6653 l_10;
    struct o_10005a40_v6653 l_c;
    struct o_10005a40_v6653 l_8;
    struct o_10005a40_v6653 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d22;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d38;
    double d39;
    double d40;
    double d41;
    double d42;
    double d43;
    double d44;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    double loc_c_f;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t19;
    struct o_10083b40_v242 *t2;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    struct o_10083b40_v242 *t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100ad333;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100ad33d;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100ad349;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100ad356;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            goto E_100ad361;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebp;
            goto E_100ad372;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_100ad382;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            goto E_100ad38d;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            goto E_100ad398;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100ad3b1;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100ad3b3;
        case 12:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_100ad3d9;
        case 13:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            goto E_100ad3e7;
        case 14:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            goto E_100ad405;
        case 15:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            goto E_100ad42c;
        case 16:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            goto E_100ad441;
        case 17:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            goto E_100ad45a;
        case 18:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            loc_c_f = l_c.f_0;
            goto E_100ad473;
        case 19:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            loc_c_f = l_c.f_0;
            goto E_100ad479;
        case 20:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            loc_c_f = l_c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100ad47b;
        case 21:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            goto E_100ad48d;
        case 22:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            goto E_100ad493;
        case 23:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100ad496;
        case 24:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            goto E_100ad4a9;
        case 25:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            goto E_100ad4af;
        case 26:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100ad4b2;
        case 27:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            goto E_100ad4c5;
        case 28:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            goto E_100ad4cb;
        case 29:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100ad4ce;
        case 30:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            goto E_100ad4de;
        case 31:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            goto E_100ad4e4;
        case 32:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100ad4e6;
        case 33:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            goto E_100ad4f6;
        case 34:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            goto E_100ad4fc;
        case 35:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100ad4ff;
        case 36:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            goto E_100ad510;
        case 37:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            goto E_100ad516;
        case 38:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100ad519;
        case 39:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            goto E_100ad52a;
        case 40:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            goto E_100ad530;
        case 41:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_100ad533;
        case 42:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            goto E_100ad542;
        default:
            break;
    }
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_ebp;
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x870, 0x10e0))) != 0)
    {
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x870, 0x10e0));
        ecx = (uintptr_t)self;
        goto L_100ad349;
    }
    eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x870, 0x10e0));
E_100ad333:;
    if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x874, 0x10e8))) != 0)
    {
        ecx = *(uintptr_t *)((unsigned char *)self + XI_BY(0x874, 0x10e8));
        goto L_100ad349;
    }
E_100ad33d:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)eax & 0xffffff00u;
L_100ad349:;
E_100ad349:;
    t1 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x874, 0x10e8));
    if (t1 != 1u)
    {
        goto L_100ad3d9;
    }
E_100ad356:;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = in_edx;
    t2 = self->f_0;
    t3 = XI_CALL_AT(-32, (uintptr_t)t2->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t4 = (uint32_t)(*out_edx);
    eax = t3;
    edx = t4;
E_100ad361:;
    l_24.f_0 = eax;
    l_28.f_0 = (uintptr_t)arg2;
    *out_eax = eax;
    t5 = CXiSkeletonActor_do_GetTargetableElemPos((void *)arg3, arg2, eax, in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax);
    eax = t5;
E_100ad372:;
    l_24.f_0 = (uintptr_t)(&g_1035be18);
    *out_eax = eax;
    *out_edx = (uintptr_t)self->f_0;
    t6 = self->f_0;
    t7 = XI_CALL_AT(-32, (uintptr_t)t6->f_1bc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&g_1035be18));
    t8 = (uint32_t)(*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_100ad382:;
    l_28.f_0 = eax;
    l_2c.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_edx = edx;
    t10 = XiDoorActor_GetTargetableBBX_inner_step(arg1, (struct o_10026ef0_0 *)eax, (struct o_10026ef0_0 *)(&g_1035be18));
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
E_100ad38d:;
    l_24.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_edx = edx;
    t12 = (XI_AT(-40) Mat4_TransformCoordInPlace((void *)arg3, arg1, in_fswx, pnx_st, pnx_top, pnx_fcw));
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_100ad398:;
    d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_4) - ((double)arg2->f_4)) * ((double)g_10329a08));
    if (!(d14 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d14, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        x0 = d14;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d14, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        x0 = d14;
    E_100ad3b1:;
        x0 = -x0;
    }
E_100ad3b3:;
    d15 = xi_fr(pnx_fcw, ((double)arg1->f_0) - x0);
    arg1->f_0 = (float)((float)d15);
    d16 = xi_fr(pnx_fcw, x0 + ((double)arg2->f_0));
    arg2->f_0 = (float)((float)d16);
    d17 = (double)arg1->f_4;
    arg1->f_4 = (float)((float)(-d17));
    d18 = (double)arg2->f_4;
    arg2->f_4 = (float)((float)(-d18));
    *out_ebx = l_14.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_ebp = l_18.f_0;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100ad3d9:;
E_100ad3d9:;
    l_24.f_0 = (uint32_t)((uint32_t)eax + 0x4cu);
    l_28.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    *out_edx = in_edx;
    t19 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&l_10), (struct o_10026eb0_1 *)(eax + 76), &pnx_callee_eax, out_edx);
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
E_100ad3e7:;
    *(uint32_t *)&l_4.f_0 = 0x3f800000u;
    l_24.f_0 = (uintptr_t)(&l_10);
    l_28.f_0 = (uintptr_t)arg1;
    CXiSkeletonActor_do_GetTargetableElemPos((void *)arg3, arg1, (uintptr_t)(&l_10), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax);
E_100ad405:;
    t21 = *(uint32_t *)&arg1->f_0;
    d22 = (double)arg1->f_4;
    arg1->f_4 = (float)((float)(-d22));
    *(uint32_t *)&arg2->f_0 = t21;
    t23 = *(uint32_t *)&arg1->f_4;
    *(uint32_t *)&arg2->f_4 = t23;
    t24 = *(uint32_t *)&arg1->f_8;
    *(uint32_t *)&arg2->f_8 = t24;
    t25 = *(uint32_t *)&arg1->f_c;
    *(uint32_t *)&arg2->f_c = t25;
    ebx = 0xcu;
L_100ad42c:;
E_100ad42c:;
    t26 = (ebx + (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x870, 0x10e0)))) + 0x4cu;
    l_24.f_0 = t26;
    l_28.f_0 = (uintptr_t)(&l_10);
    *out_edx = (uintptr_t)(&l_10);
    VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&l_10), (struct o_10026eb0_1 *)t26, &pnx_callee_eax, out_edx);
    t27 = (*out_edx);
    edx = t27;
E_100ad441:;
    *(uint32_t *)&l_4.f_0 = 0x3f800000u;
    l_24.f_0 = (uintptr_t)(&l_10);
    *out_eax = (uintptr_t)(&l_10);
    *out_edx = edx;
    t28 = (XI_AT(-40) Mat4_TransformCoordInPlace((void *)arg3, (struct o_10026ef0_0 *)(&l_10), in_fswx, pnx_st, pnx_top, pnx_fcw));
    t29 = (*out_edx);
    eax = t28;
    edx = t29;
E_100ad45a:;
    d30 = (double)l_c.f_0;
    l_c.f_0 = (float)((float)((double)((float)(-d30))));
    d31 = (double)l_10.f_0;
    if ((xi_fsw((double)arg1->f_0, d31, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw((double)arg1->f_0, d31, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        loc_c_f = (double)((float)(-d30));
    E_100ad479:;
        x0 = (double)arg1->f_0;
    }
    else
    {
        eax = xi_fsw((double)arg1->f_0, d31, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        loc_c_f = (double)((float)(-d30));
    E_100ad473:;
        x0 = (double)l_10.f_0;
    }
E_100ad47b:;
    arg1->f_0 = (float)((float)x0);
    d32 = (double)arg1->f_4;
    d33 = (double)l_c.f_0;
    if ((xi_fsw(d32, d33, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d32, d33, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_100ad493:;
        x0 = (double)arg1->f_4;
    }
    else
    {
        eax = xi_fsw(d32, d33, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_100ad48d:;
        x0 = (double)l_c.f_0;
    }
E_100ad496:;
    arg1->f_4 = (float)((float)x0);
    d34 = (double)arg1->f_8;
    d35 = (double)l_8.f_0;
    if ((xi_fsw(d34, d35, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d34, d35, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_100ad4af:;
        x0 = (double)arg1->f_8;
    }
    else
    {
        eax = xi_fsw(d34, d35, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_100ad4a9:;
        x0 = (double)l_8.f_0;
    }
E_100ad4b2:;
    arg1->f_8 = (float)((float)x0);
    d36 = (double)arg1->f_c;
    d37 = (double)l_4.f_0;
    if ((xi_fsw(d36, d37, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d36, d37, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_100ad4cb:;
        x0 = (double)arg1->f_c;
    }
    else
    {
        eax = xi_fsw(d36, d37, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    E_100ad4c5:;
        x0 = (double)l_4.f_0;
    }
E_100ad4ce:;
    arg1->f_c = (float)((float)x0);
    d38 = (double)l_10.f_0;
    if (!(((double)arg2->f_0) < d38))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)arg2->f_0, d38, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100ad4e4:;
        x0 = (double)arg2->f_0;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw((double)arg2->f_0, d38, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100ad4de:;
        x0 = (double)l_10.f_0;
    }
E_100ad4e6:;
    arg2->f_0 = (float)((float)x0);
    d39 = (double)arg2->f_4;
    d40 = (double)l_c.f_0;
    if (!(d39 < d40))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d39, d40, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100ad4fc:;
        x0 = (double)arg2->f_4;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d39, d40, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100ad4f6:;
        x0 = (double)l_c.f_0;
    }
E_100ad4ff:;
    arg2->f_4 = (float)((float)x0);
    d41 = (double)arg2->f_8;
    d42 = (double)l_8.f_0;
    if (!(d41 < d42))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d41, d42, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100ad516:;
        x0 = (double)arg2->f_8;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d41, d42, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100ad510:;
        x0 = (double)l_8.f_0;
    }
E_100ad519:;
    arg2->f_8 = (float)((float)x0);
    d43 = (double)arg2->f_c;
    d44 = (double)l_4.f_0;
    if (!(d43 < d44))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d43, d44, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100ad530:;
        x0 = (double)arg2->f_c;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d43, d44, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_100ad52a:;
        x0 = (double)l_4.f_0;
    }
E_100ad533:;
    arg2->f_c = (float)((float)x0);
    if (((int32_t)(ebx + 0xcu)) < 96)
    {
        ebx = ebx + 0xcu;
        goto L_100ad42c;
    }
E_100ad542:;
    *out_ebx = l_14.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_ebp = l_18.f_0;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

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
#define XiDoorActor_GetTargetableBBX(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) (XI_SP(a13) XiDoorActor_GetTargetableBBX(((a0) == 0x100ad333u ? 1u : (a0) == 0x100ad33du ? 2u : (a0) == 0x100ad349u ? 3u : (a0) == 0x100ad356u ? 4u : (a0) == 0x100ad361u ? 5u : (a0) == 0x100ad372u ? 6u : (a0) == 0x100ad382u ? 7u : (a0) == 0x100ad38du ? 8u : (a0) == 0x100ad398u ? 9u : (a0) == 0x100ad3b1u ? 10u : (a0) == 0x100ad3b3u ? 11u : (a0) == 0x100ad3d9u ? 12u : (a0) == 0x100ad3e7u ? 13u : (a0) == 0x100ad405u ? 14u : (a0) == 0x100ad42cu ? 15u : (a0) == 0x100ad441u ? 16u : (a0) == 0x100ad45au ? 17u : (a0) == 0x100ad473u ? 18u : (a0) == 0x100ad479u ? 19u : (a0) == 0x100ad47bu ? 20u : (a0) == 0x100ad48du ? 21u : (a0) == 0x100ad493u ? 22u : (a0) == 0x100ad496u ? 23u : (a0) == 0x100ad4a9u ? 24u : (a0) == 0x100ad4afu ? 25u : (a0) == 0x100ad4b2u ? 26u : (a0) == 0x100ad4c5u ? 27u : (a0) == 0x100ad4cbu ? 28u : (a0) == 0x100ad4ceu ? 29u : (a0) == 0x100ad4deu ? 30u : (a0) == 0x100ad4e4u ? 31u : (a0) == 0x100ad4e6u ? 32u : (a0) == 0x100ad4f6u ? 33u : (a0) == 0x100ad4fcu ? 34u : (a0) == 0x100ad4ffu ? 35u : (a0) == 0x100ad510u ? 36u : (a0) == 0x100ad516u ? 37u : (a0) == 0x100ad519u ? 38u : (a0) == 0x100ad52au ? 39u : (a0) == 0x100ad530u ? 40u : (a0) == 0x100ad533u ? 41u : (a0) == 0x100ad542u ? 42u : 0u), (struct o_100ad320_1 *)(uintptr_t)(a1), (struct o_10026ef0_0 *)(uintptr_t)(a2), (struct o_10026ef0_0 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (struct o_100ad320_1 *)(uintptr_t)(a11), (a12), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
