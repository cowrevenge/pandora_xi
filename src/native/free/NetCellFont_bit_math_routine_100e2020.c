/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e2020 */
#define XI_TYPED
#include "NetCellFont_bit_math_routine_100e2020.h"
#include "net_copy_block_routine_c_100d9150.h"

uint32_t NetCellFont_bit_math_routine(uintptr_t self, uintptr_t arg1, struct o_100e2020_2 *arg2, uintptr_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = self;
    uint32_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    void *t1;
    struct o_100d9130_0 *t2;
    uintptr_t t3;
    uintptr_t t4;
    if (arg3 == 0)
    {
        eax = arg3;
        edx = in_edx;
        goto L_100e205c;
    }
    t1 = (void *)XI_NARROW(((uint32_t)self & 0xffff0000u) | arg2->f_e);
    t2 = *((struct o_100d9130_0 **)arg3);
    {
        pnx_callee_eax = reg_eax;
        t3 = (XI_AT(-20) net_copy_block_routine_c(0u, t1, (struct o_100d8fb0_2 *)t2, (struct o_100d9150_3 *)(&arg2->p_20), (uintptr_t)t1, in_df, reg_ebp, reg_ebx, reg_edi, (uintptr_t)(&arg2->p_20), reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t4 = (*out_edx);
    if (t3 != 0)
    {
        eax = t3;
        edx = t4;
        goto L_100e205c;
    }
    edx = t4;
    ((struct o_100224d0_v747 *)arg1)->f_0 = (uint16_t)((uint16_t)(((struct o_100224d0_v747 *)arg1)->f_0 + 1u));
    ((struct o_100224d0_v747 *)arg1)->f_2 = (uint16_t)1u;
    arg2->f_1e = (uint16_t)0u;
    *out_edx = edx;
    return ((uint32_t)arg1 & 0xffffff00u) | 1u;
L_100e205c:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_bit_math_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a11) NetCellFont_bit_math_routine((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100e2020_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12)))
