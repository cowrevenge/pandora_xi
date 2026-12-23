/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e1ee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_bit_math_small_100e1ee0.h"
#include "net_do_wraps_do_do_FFWCaInitQueryInfo_shared_step_100d8c60.h"

uint32_t NetCellFont_bit_math_small(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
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
    if (arg3 == 0u)
    {
        eax = arg3;
        edx = in_edx;
        goto L_100e1f17;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = net_do_wraps_do_do_FFWCaInitQueryInfo_shared_step(arg2 + 0x20u, XI_CAST(unsigned char *, t1), arg2 + 0x20u, in_esi, 0u, 0u, 0u, in_esi, 0u, 0u, 0u, in_esi, (pnx_esp - 0x10u), arg2 + 0x20u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_edx);
    if (t2 != 0u)
    {
        eax = t2;
        edx = t3;
        goto L_100e1f17;
    }
    edx = t3;
    xi_st16(XI_PTR(unsigned char *, arg1) + (0), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1) + (0)) + 1u)));
    xi_st16(XI_PTR(unsigned char *, arg1) + (2), (uint16_t)(1u));
    xi_st16(XI_PTR(unsigned char *, arg2) + (30), (uint16_t)(0u));
    *out_edx = edx;
    return (arg1 & 0xffffff00u) | 1u;
L_100e1f17: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
