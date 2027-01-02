/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100368b0 */
#define XI_TYPED
#include "CYySoundElem_UpdateFromCamera_100368b0.h"
#include "CMoElem_AdvanceTimer_10044ae0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CYySoundElem_UpdateFromCamera_shared_step_10056160.h"
#include "camera_manager_get_current_camera_10015250.h"

uint32_t CYySoundElem_UpdateFromCamera(uint32_t pnx_entry, uintptr_t self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_zf, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_n21870 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_1c;
    uint32_t l_18;
    struct o_100013c0_t3 l_14;
    struct o_n21870 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    double d20;
    double d24;
    double d28;
    double d32;
    double d4;
    double d5;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    struct o_100368b0_v106 *t21;
    uintptr_t t22;
    uintptr_t t23;
    struct o_100368b0_v113 *t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_14.f_0;
            *out_esi = l_14.f_0;
            goto E_100368ce;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_14.f_0;
            *out_esi = l_14.f_0;
            goto E_100368df;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_14.f_0;
            *out_esi = l_14.f_0;
            goto E_100368e9;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_100368f4;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_14.f_0;
            *out_esi = l_14.f_0;
            goto E_100368fb;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_14.f_0;
            *out_esi = l_14.f_0;
            goto E_1003690f;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_14.f_0;
            *out_esi = l_14.f_0;
            goto E_1003696a;
        default:
            break;
    }
    l_14.f_0 = in_esi;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = CTkInputCtrl_fn_10014cf0(in_eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    d5 = xi_fr(pnx_fcw, ((double)((struct o_100368b0_1 *)self)->f_110) - d4);
    if (!(d5 < ((double)g_1032961c)))
    {
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = ((uint32_t)t1 & 0xffff0000u) | ((uint16_t)xi_fsw(d5, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx));
        ecx = t2;
        edx = t3;
    E_100368ce:;
        *out_ecx = ecx;
        *out_edx = edx;
        CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        d8 = xi_fpop(pnx_st, pnx_top);
        d9 = xi_fr(pnx_fcw, d8 + ((double)g_1032961c));
        ((struct o_100368b0_1 *)self)->f_110 = (float)((float)d9);
        ecx = t6;
        edx = t7;
    }
E_100368df:;
    if (((struct o_100368b0_1 *)self)->f_fc == 0)
    {
        goto L_100368fb;
    }
    eax = ((struct o_100368b0_1 *)self)->f_fc;
E_100368e9:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t10 = (XI_AT(-24) CMoElem_AdvanceTimer(0u, (struct o_10044ae0_1 *)self, reg_ebp, reg_ebx, reg_edi, edx, (*out_esi), in_fswx, in_zf, reg_edi, (struct o_10044ae0_1 *)(*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (((uint8_t)t10) == 0u)
    {
        ecx = t11;
        edx = t12;
        goto L_100368fb;
    }
    eax = t10;
    edx = t12;
E_100368f4:;
    *out_esi = l_14.f_0;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100368fb:;
E_100368fb:;
    t13 = ((struct o_100368b0_1 *)self)->f_198;
    ((struct o_100368b0_1 *)self)->f_138 = 0u;
    if (t13 == 0)
    {
        eax = t13;
    }
    else
    {
        eax = t13;
    E_1003690f:;
        *out_eax = eax;
        *out_edx = edx;
        t14 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
        t15 = (*out_edx);
        l_18 = (uint32_t)((uint32_t)t14 + 0x60u);
        l_1c.f_0 = (uintptr_t)(&l_10);
        *out_eax = (uintptr_t)(&l_10);
        *out_edx = t15;
        t16 = ((struct o_100368b0_1 *)self)->f_198;
        {
            pnx_callee_eax = (*out_eax);
            t17 = (XI_AT(-32) CYySoundElem_UpdateFromCamera_shared_step(0u, (struct o_10056160_1 *)(t16 + 0x30u), (struct o_10056160_2 *)(&l_10), (uint32_t)t14 + 0x60u, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_fswx, reg_ebp, reg_ebx, (struct o_10056160_1 *)reg_edi, (struct o_10003710_t3 *)(*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t18 = (*out_ecx);
        t19 = (*out_edx);
        d20 = xi_fpop(pnx_st, pnx_top);
        *out_ecx = t18;
        *out_edx = t19;
        t21 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct o_100368b0_v106 *)pnx_callee_eax));
        t22 = (*out_ecx);
        t23 = (*out_edx);
        d24 = xi_fr(pnx_fcw, ((double)l_10.f_0) + ((double)t21->f_60));
        l_10.f_0 = (float)((float)((double)((float)d24)));
        *out_ecx = t22;
        *out_edx = t23;
        t25 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct o_100368b0_v113 *)pnx_callee_eax));
        t26 = (*out_ecx);
        t27 = (*out_edx);
        d28 = xi_fr(pnx_fcw, ((double)(*((float *)&l_10.f_4))) + ((double)t25->f_64));
        *((float *)&l_10.f_4) = (float)((float)((double)((float)d28)));
        t29 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
        t30 = *(uint32_t *)&l_10.f_0;
        t31 = *(uint32_t *)&(*((float *)&l_10.f_4));
        d32 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_10.p_8)->f_0) + ((double)((struct o_100368b0_v118 *)t29)->f_68));
        ((struct o_100368b0_1 *)self)->f_54 = t30;
        ((struct o_100368b0_1 *)self)->f_58 = t31;
        ((struct o_100368b0_1 *)self)->f_5c = (float)((float)d32);
        eax = t29;
        edx = t31;
    }
E_1003696a:;
    *out_esi = in_esi;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYySoundElem_UpdateFromCamera(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) CYySoundElem_UpdateFromCamera(((a0) == 0x100368ceu ? 1u : (a0) == 0x100368dfu ? 2u : (a0) == 0x100368e9u ? 3u : (a0) == 0x100368f4u ? 4u : (a0) == 0x100368fbu ? 5u : (a0) == 0x1003690fu ? 6u : (a0) == 0x1003696au ? 7u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
