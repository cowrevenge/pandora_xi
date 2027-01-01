/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e1ee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_bit_math_small_100e1ee0.h"
#include "net_do_wraps_do_do_FFWCaInitQueryInfo_shared_step_100d8c60.h"

uint32_t NetCellFont_bit_math_small(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = 0u;
    uint32_t reg_edi = 0u;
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
        goto L_100e1f17;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, arg3));
    { xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi)); pnx_callee_eax = reg_eax; *out_edx = t1; t2 = net_do_wraps_do_do_FFWCaInitQueryInfo_shared_step(0u, XI_CAST(unsigned char *, arg2 + 0x20u), t1, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x10u), arg2 + 0x20u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t3 = (*out_edx);
    if (t2 != 0u)
    {
        eax = t2;
        edx = t3;
        goto L_100e1f17;
    }
    edx = t3;
    xi_st16(XI_PTR(unsigned char *, arg1), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1)) + 1u)));
    xi_st16(XI_PTR(unsigned char *, arg1 + 2u), (uint16_t)(1u));
    xi_st16(XI_PTR(unsigned char *, arg2 + 0x1eu), (uint16_t)(0u));
    *out_edx = edx;
    return (arg1 & 0xffffff00u) | 1u;
L_100e1f17: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
}
