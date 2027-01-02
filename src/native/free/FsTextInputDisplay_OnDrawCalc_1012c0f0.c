/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012c0f0 */
#define XI_TYPED
#include "FsTextInputDisplay_OnDrawCalc_1012c0f0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"
#include "menu_fep_fn_1011ba40_1011ba40.h"

uintptr_t FsTextInputDisplay_OnDrawCalc(uint32_t pnx_entry, struct o_1012c0f0_1 *self, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t in_fswx, struct o_1012c0f0_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100be060_v844 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100be060_v844 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    double d13;
    double d14;
    double d15;
    double d16;
    double d7;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_4;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    struct o_1012c0f0_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_1012c113;
        case 2:
            eax = in_eax;
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_1012c118;
        case 3:
            eax = in_eax;
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            loc_4 = *(&l_8.f_4);
            *out_esi = l_c.f_0;
            goto E_1012c125;
        case 4:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            loc_4 = *(&l_8.f_4);
            *out_esi = l_c.f_0;
            goto E_1012c12d;
        case 5:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            loc_4 = *(&l_8.f_4);
            *out_esi = l_c.f_0;
            goto E_1012c152;
        case 6:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            loc_4 = *(&l_8.f_4);
            *out_esi = l_c.f_0;
            goto E_1012c162;
        case 7:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            loc_4 = *(&l_8.f_4);
            *out_esi = l_c.f_0;
            goto E_1012c179;
        case 8:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_1012c191;
        case 9:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_1012c198;
        case 10:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_1012c1aa;
        case 11:
            eax = in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_1012c1bd;
        default:
            break;
    }
    l_c.f_0 = in_esi;
    t1 = (uint32_t)(XI_AT(-16) menu_fep_fn_1011ba40((struct o_1011ba40_0 *)g_105781ec, (*out_edx), (*out_esi), out_edx, &pnx_callee_esi));
    l_8.f_0 = 0x10u;
    if (((uint8_t)t1) != 0u)
    {
        edx = 0x5eu;
    }
    else
    {
    E_1012c113:;
        edx = 0x2fu;
    }
E_1012c118:;
    *(&l_8.f_4) = edx;
    if (self->f_8->f_52 != 0x10u)
    {
        eax = (uintptr_t)self->f_8;
        loc_4 = edx;
        goto L_1012c12d;
    }
    eax = (uintptr_t)self->f_8;
    loc_4 = edx;
E_1012c125:;
    if ((uint32_t)((int16_t)((struct o_1012c0f0_v53 *)eax)->f_54) == edx)
    {
        eax = (uint32_t)((int16_t)((struct o_1012c0f0_v53 *)eax)->f_54);
        ecx = 0x10u;
        goto L_1012c152;
    }
    eax = (uint32_t)((int16_t)((struct o_1012c0f0_v53 *)eax)->f_54);
L_1012c12d:;
E_1012c12d:;
    l_10.f_0 = 0u;
    l_14.f_0 = 0u;
    l_18.f_0 = (uintptr_t)(&l_8);
    CTkMenuMng_fn_101602f0((struct o_101602f0_0 *)(&g_10621838), (uintptr_t)(&l_8), 0u, 0u, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
    t2 = *(&l_8.f_4);
    l_10.f_0 = t2;
    l_14.f_0 = 0x10u;
    *out_edx = t2;
    t3 = self->f_8;
    t4 = (XI_AT(-24) CTkMenuCtrlData_RePosition(0u, (struct o_10119110_1 *)t3, 0x10u, t2, 0x10u, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_edi, (struct o_10119110_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
L_1012c152:;
E_1012c152:;
    d7 = (double)self->f_18;
    if (!(d7 <= ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d7, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_1012c179;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d7, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
E_1012c162:;
    l_10.f_0 = 1u;
    t8 = (uintptr_t)self->f_8;
    l_14.f_0 = t8;
    *out_edx = edx;
    t9 = (XI_AT(-24) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t8, 1u, eax, (*out_edx), &pnx_callee_eax, out_edx));
    t10 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t10;
    return t9;
L_1012c179:;
E_1012c179:;
    *out_edx = edx;
    t11 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t12 = (*out_edx);
    d13 = xi_fpop(pnx_st, pnx_top);
    d14 = xi_fr(pnx_fcw, ((double)self->f_18) - d13);
    self->f_18 = (float)((float)d14);
    if (!(d14 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)t11 & 0xffff0000u) | ((uint16_t)xi_fsw(d14, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        edx = t12;
    }
    else
    {
        eax = ((uint32_t)t11 & 0xffff0000u) | ((uint16_t)xi_fsw(d14, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        edx = t12;
    E_1012c191:;
        *(uint32_t *)&self->f_18 = 0u;
    }
E_1012c198:;
    d15 = (double)self->f_14;
    if ((xi_fsw(d15, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d15, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        goto L_1012c1bd;
    }
    eax = xi_fsw(d15, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
E_1012c1aa:;
    d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_14) - ((double)self->f_18)) / ((double)self->f_14));
    self->f_1c = (float)((float)d16);
    *out_esi = l_c.f_0;
    *out_edx = edx;
    return eax;
L_1012c1bd:;
E_1012c1bd:;
    *(uint32_t *)&self->f_1c = 0x42c80000u;
    *out_esi = l_c.f_0;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInputDisplay_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) FsTextInputDisplay_OnDrawCalc(((a0) == 0x1012c113u ? 1u : (a0) == 0x1012c118u ? 2u : (a0) == 0x1012c125u ? 3u : (a0) == 0x1012c12du ? 4u : (a0) == 0x1012c152u ? 5u : (a0) == 0x1012c162u ? 6u : (a0) == 0x1012c179u ? 7u : (a0) == 0x1012c191u ? 8u : (a0) == 0x1012c198u ? 9u : (a0) == 0x1012c1aau ? 10u : (a0) == 0x1012c1bdu ? 11u : 0u), (struct o_1012c0f0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (struct o_1012c0f0_1 *)(uintptr_t)(a8), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
