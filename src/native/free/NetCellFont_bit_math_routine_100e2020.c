/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e2020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_bit_math_routine_100e2020.h"
#include "net_copy_block_routine_c_100d9150.h"

uint32_t NetCellFont_bit_math_routine(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    if (arg3 == 0u)
    {
        eax = arg3;
        edx = in_edx;
        goto L_100e205c;
    }
    t1 = ((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2 + 0xeu));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg3));
    { pnx_callee_eax = reg_eax; t3 = net_copy_block_routine_c(0u, XI_CAST(unsigned char *, t1), t2, arg2 + 0x20u, t1, in_df, reg_ebp, reg_ebx, reg_edi, arg2 + 0x20u, reg_esi, reg_ebp, reg_edi, reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t4 = (*out_edx);
    if (t3 != 0u)
    {
        eax = t3;
        edx = t4;
        goto L_100e205c;
    }
    edx = t4;
    xi_st16(XI_PTR(unsigned char *, arg1), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1)) + 1u)));
    xi_st16(XI_PTR(unsigned char *, arg1 + 2u), (uint16_t)(1u));
    xi_st16(XI_PTR(unsigned char *, arg2 + 0x1eu), (uint16_t)(0u));
    *out_edx = edx;
    return (arg1 & 0xffffff00u) | 1u;
L_100e205c: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
}
