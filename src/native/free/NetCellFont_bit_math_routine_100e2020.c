/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e2020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_bit_math_routine_100e2020.h"
#include "net_copy_block_routine_c_100d9150.h"

uint32_t NetCellFont_bit_math_routine(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    t1 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2) + (14)));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = net_copy_block_routine_c(0u, XI_CAST(unsigned char *, t1), t2, arg2 + 0x20u, t1, in_df, in_ebp, in_ebx, in_edi, arg2 + 0x20u, in_esi, in_ebp, in_edi, in_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_edx);
    if (t3 != 0u)
    {
        eax = t3;
        edx = t4;
        goto L_100e205c;
    }
    edx = t4;
    xi_st16(XI_PTR(unsigned char *, arg1) + (0), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1) + (0)) + 1u)));
    xi_st16(XI_PTR(unsigned char *, arg1) + (2), (uint16_t)(1u));
    xi_st16(XI_PTR(unsigned char *, arg2) + (30), (uint16_t)(0u));
    *out_edx = edx;
    return (arg1 & 0xffffff00u) | 1u;
L_100e205c: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
