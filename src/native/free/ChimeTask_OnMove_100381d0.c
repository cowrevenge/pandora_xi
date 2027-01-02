/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100381d0 */
#define XI_TYPED
#include "ChimeTask_OnMove_100381d0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CYySoundElem_IsHandleInFrameList_100367f0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t ChimeTask_OnMove(uint32_t pnx_entry, struct o_100381d0_1 *self, uintptr_t in_eax, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, struct o_100381d0_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6653 l_4;
#endif
    double d3;
    double d4;
    double d5;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    double loc_4_f;
    uintptr_t t1;
    struct o_10037730_v6 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100381f8;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10038208;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10038211;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1003821f;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1003822c;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10038233;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1003823c;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_8.f_0;
            loc_4_f = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10038252;
        default:
            break;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    CTkInputCtrl_fn_10014cf0(in_eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t1 = (*out_ecx);
    t2 = (uint32_t)(*out_edx);
    d3 = xi_fpop(pnx_st, pnx_top);
    d4 = (double)((float)xi_fr(pnx_fcw, ((double)self->f_34) - d3));
    d5 = (double)g_103295d8;
    *(uint32_t *)&self->f_34 = (uint32_t)cow_f2bits(d4);
    if (!(d4 < d5))
    {
        ecx = t1;
        edx = t2;
        loc_4_f = d4;
        goto L_10038208;
    }
    eax = (cow_f2bits(d4) & 0xffff0000u) | ((uint16_t)xi_fsw(d4, d5, (*pnx_top), 0u, (uint32_t)in_fswx));
    edx = t2;
    loc_4_f = d4;
E_100381f8:;
    t6 = self->f_38;
    *out_eax = eax;
    *out_ecx = t6;
    *out_edx = edx;
    t7 = CYySoundElem_IsHandleInFrameList(t6, (*out_eax));
    t8 = (*out_ecx);
    t9 = (uint32_t)(*out_edx);
    if (((uint8_t)t7) == 0u)
    {
        eax = t7;
        goto L_10038211;
    }
    ecx = t8;
    edx = t9;
L_10038208:;
E_10038208:;
    if (g_10351710 != 0u)
    {
        eax = g_10351710;
        goto L_1003821f;
    }
    eax = g_10351710;
L_10038211:;
E_10038211:;
    *out_eax = eax;
    *out_edx = (uintptr_t)self->f_0;
    t10 = self->f_0;
    t11 = XI_CALL_AT(-8, (uintptr_t)t10->a_0[0].f_18_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)1u);
    t12 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t12;
    return ((uint32_t)t11 & 0xffffff00u) | 1u;
L_1003821f:;
E_1003821f:;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, loc_4_f);
    t13 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t14 = (uint32_t)(*out_edx);
    if (((uint32_t)t13 & 0x20u) == 0u)
    {
        eax = t13;
        edx = t14;
    }
    else
    {
        eax = t13;
        edx = t14;
    E_1003822c:;
        if (self->f_3c_1 == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | self->f_3c_1;
        }
        else
        {
        E_10038233:;
            if (g_10455c20 == 0)
            {
                eax = g_10455c20;
            }
            else
            {
                eax = g_10455c20;
            E_1003823c:;
                t15 = ((struct o_100381d0_v64 *)eax)->f_db4;
                ((struct o_100381d0_v64 *)eax)->f_dbc = (uint8_t)1u;
                ((struct o_100381d0_v64 *)eax)->f_db4 = (uint32_t)(t15 + 0x3cu);
            }
        }
    }
E_10038252:;
    *out_esi = in_esi;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

#undef free_ftol_10311c6c
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define ChimeTask_OnMove(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a7) ChimeTask_OnMove(((a0) == 0x100381f8u ? 1u : (a0) == 0x10038208u ? 2u : (a0) == 0x10038211u ? 3u : (a0) == 0x1003821fu ? 4u : (a0) == 0x1003822cu ? 5u : (a0) == 0x10038233u ? 6u : (a0) == 0x1003823cu ? 7u : (a0) == 0x10038252u ? 8u : 0u), (struct o_100381d0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (struct o_100381d0_1 *)(uintptr_t)(a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
