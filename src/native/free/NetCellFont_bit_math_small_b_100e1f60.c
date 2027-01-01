/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e1f60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_bit_math_small_b_100e1f60.h"
#include "net_global_state_routine_100d8ee0.h"

uint32_t NetCellFont_bit_math_small_b(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ecx = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if (arg3 == 0u)
    {
        eax = arg3;
        edx = in_edx;
        goto L_100e1f97;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, arg3));
    { pnx_callee_eax = reg_eax; t2 = net_global_state_routine(0u, XI_CAST(unsigned char *, arg2 + 0x20u), t1, arg2 + 0x20u, reg_edi, t1, reg_esi, reg_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t3 = (*out_edx);
    if (t2 != 0u)
    {
        eax = t2;
        edx = t3;
        goto L_100e1f97;
    }
    edx = t3;
    xi_st16(XI_PTR(unsigned char *, arg1), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1)) + 1u)));
    xi_st16(XI_PTR(unsigned char *, arg1 + 2u), (uint16_t)(1u));
    xi_st16(XI_PTR(unsigned char *, arg2 + 0x1eu), (uint16_t)(0u));
    *out_edx = edx;
    return (arg1 & 0xffffff00u) | 1u;
L_100e1f97: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
}
