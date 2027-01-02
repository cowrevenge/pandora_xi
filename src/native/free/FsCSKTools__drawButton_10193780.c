/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10193780 */
#define XI_TYPED
#include "FsCSKTools__drawButton_10193780.h"
#include "CTkMenuCtrlData_Blur4Draw_10119f80.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"

uintptr_t FsCSKTools__drawButton(uint32_t pnx_entry, struct o_1000f790_v123 *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebx, uintptr_t *out_ebx, uintptr_t *out_edx, uintptr_t in_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            self = ((struct o_1000f790_v123 *)(*out_edx));
            in_ebx = machine_ebx;
            goto E_1019378a;
        case 2:
            self = ((struct o_1000f790_v123 *)(*out_edx));
            in_ebx = machine_ebx;
            goto E_10193798;
        case 3:
            self = ((struct o_1000f790_v123 *)(*out_edx));
            in_ebx = machine_ebx;
            goto E_101937a0;
        case 4:
            in_ebx = machine_ebx;
            goto E_101937b9;
        case 5:
            in_ebx = machine_ebx;
            goto E_101937e2;
        case 6:
            in_ebx = machine_ebx;
            goto E_101937fc;
        default:
            break;
    }
    if (arg1 == 0)
    {
        eax = in_eax;
        goto L_101937fc;
    }
E_1019378a:;
    if (((uint8_t)arg3) != ((uint8_t)arg2))
    {
        goto L_101937e2;
    }
E_10193798:;
    if (((int32_t)arg6) <= 0)
    {
        goto L_101937b9;
    }
E_101937a0:;
    reg_eax = arg4;
    {
        pnx_callee_eax = reg_eax;
        reg_ecx = self->f_8;
        t1 = ((XI_AT(-24) CTkMenuCtrlData_Blur4Draw(arg1, arg4, arg5, 0x1eu, arg6, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    eax = t1;
    *out_ebx = in_ebx;
    return eax;
L_101937b9:;
E_101937b9:;
    reg_eax = (uint32_t)((int16_t)arg4);
    {
        pnx_callee_eax = reg_eax;
        t2 = (XI_AT(-36) YmMenuShape_ExtraDraw(0u, arg1, 0x3f800000u, 0x80805020u, 0u, 0u, (uint32_t)((int16_t)arg4), (uint32_t)((int16_t)arg5), 0x3f800000u, reg_ebp, (*out_ebx), reg_edi, (uint32_t)((int16_t)arg5), reg_esi, in_fswx, reg_ebp, (*out_ebx), reg_edi, reg_esi, xi_as_f32(0x3f800000u), xi_as_f32(0x3f800000u), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t2;
    *out_ebx = in_ebx;
    return eax;
L_101937e2:;
E_101937e2:;
    reg_eax = (uint32_t)((int16_t)arg4);
    {
        pnx_callee_eax = (uint32_t)reg_eax;
        t3 = (XI_AT(-24) YmMenuShape_Draw(0u, arg1, 0u, (uint32_t)((int16_t)arg4), (uint32_t)((int16_t)arg5), 0x80808080u, reg_ebp, (*out_ebx), reg_edi, (uint32_t)((int16_t)arg5), reg_esi, in_fswx, reg_ebp, (*out_ebx), reg_edi, reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t3;
L_101937fc:;
E_101937fc:;
    *out_ebx = in_ebx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCSKTools__drawButton(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a14) FsCSKTools__drawButton(((a0) == 0x1019378au ? 1u : (a0) == 0x10193798u ? 2u : (a0) == 0x101937a0u ? 3u : (a0) == 0x101937b9u ? 4u : (a0) == 0x101937e2u ? 5u : (a0) == 0x101937fcu ? 6u : 0u), (struct o_1000f790_v123 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17))))
