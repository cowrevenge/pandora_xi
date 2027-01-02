/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101af6f0 */
#define XI_TYPED
#include "FsSkb_FsSkb_paste_shape_item_101af6f0.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"

uintptr_t FsSkb_FsSkb_paste_shape_item(uint32_t arg4, uintptr_t arg5, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uintptr_t in_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    if (arg3 == 0)
    {
        eax = in_eax;
        goto L_101af749;
    }
    if (((uint8_t)arg4) == 0u)
    {
        goto L_101af729;
    }
    reg_eax = (uint32_t)((int16_t)arg2);
    {
        pnx_callee_eax = reg_eax;
        t1 = (XI_AT(-36) YmMenuShape_ExtraDraw(0u, arg3, 0x3f800000u, 0x80805020u, 0u, 0u, (uint32_t)((int16_t)arg1), (uint32_t)((int16_t)arg2), 0x3f800000u, reg_ebp, reg_ebx, reg_edi, (uint32_t)((int16_t)arg1), reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, xi_as_f32(0x3f800000u), xi_as_f32(0x3f800000u), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    }
    eax = t1;
    return eax;
L_101af729:;
    reg_eax = (uint32_t)((int16_t)arg1);
    {
        pnx_callee_eax = reg_eax;
        t2 = (XI_AT(-36) YmMenuShape_ExtraDraw(0u, arg3, 0x3f800000u, arg5, 0u, 0u, (uint32_t)((int16_t)arg1), (uint32_t)((int16_t)arg2), 0x3f800000u, reg_ebp, reg_ebx, reg_edi, (uint32_t)((int16_t)arg2), reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, xi_as_f32(0x3f800000u), xi_as_f32(0x3f800000u), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    }
    eax = t2;
L_101af749:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsSkb_FsSkb_paste_shape_item(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a11) FsSkb_FsSkb_paste_shape_item((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12))))
