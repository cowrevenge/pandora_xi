/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020f1d0 */
#define XI_TYPED
#include "YkWndSearchMenuZone_fn_1020f1d0_1020f1d0.h"
#include "YkWndSearchMenuZone_OpenZone_1020ee70.h"

void YkWndSearchMenuZone_fn_1020f1d0(uint32_t pnx_entry, struct o_1020f1d0_1 *self, uintptr_t arg1, uint32_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_10095900_v517 **reg_eax = 0;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = in_esi;
    switch (pnx_entry)
    {
        case 1:
            goto E_1020f1ed;
        case 2:
            goto E_1020f202;
        default:
            break;
    }
    if (((uint8_t)arg2) == 0u)
    {
        goto L_1020f1f0;
    }
    self->f_6d = (uint8_t)1u;
    self->f_6c = (uint8_t)2u;
    self->f_70 = (uint8_t)((uint8_t)arg1);
    {
        pnx_callee_eax = (uintptr_t)reg_eax;
        ((XI_AT(-4) YkWndSearchMenuZone_OpenZone(0u, (struct o_1020ee70_1 *)self, reg_ebp, reg_ebx, reg_edi, ((uint32_t)in_edx & 0xffffff00u) | ((uint8_t)arg2), reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_1020ee70_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, &reg_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
E_1020f1ed:;
    return;
L_1020f1f0:;
    self->f_6c = (uint8_t)1u;
    self->f_6d = (uint8_t)1u;
    self->f_70 = (uint8_t)((uint8_t)arg1);
    {
        pnx_callee_eax = (uintptr_t)reg_eax;
        ((XI_AT(-4) YkWndSearchMenuZone_OpenZone(0u, (struct o_1020ee70_1 *)self, reg_ebp, reg_ebx, reg_edi, ((uint32_t)in_edx & 0xffffff00u) | ((uint8_t)arg2), reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_1020ee70_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, &reg_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
E_1020f202:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuZone_fn_1020f1d0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a13) YkWndSearchMenuZone_fn_1020f1d0(((a0) == 0x1020f1edu ? 1u : (a0) == 0x1020f202u ? 2u : 0u), (struct o_1020f1d0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12)))
