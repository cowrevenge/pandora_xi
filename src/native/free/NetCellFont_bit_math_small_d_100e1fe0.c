/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e1fe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_bit_math_small_d_100e1fe0.h"
#include "net_copy_block_routine_b_100d9070.h"

uint32_t NetCellFont_bit_math_small_d(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (arg3 == 0u)
    {
        eax = arg3;
        edx = in_edx;
        goto L_100e2017;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t2 = net_copy_block_routine_b(arg2 + 0x20u, XI_CAST(unsigned char *, t1), arg2 + 0x20u, in_esi, 0u, in_eax, 0u, 0u, arg2 + 0x20u, 0u, t1, 0u, 0u, 0u, t1, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t3 = machine_edx;
    if (t2 != 0u)
    {
        eax = t2;
        edx = t3;
        goto L_100e2017;
    }
    edx = t3;
    xi_st16(XI_PTR(unsigned char *, arg1) + (0), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1) + (0)) + 1u)));
    xi_st16(XI_PTR(unsigned char *, arg1) + (2), (uint16_t)(1u));
    xi_st16(XI_PTR(unsigned char *, arg2) + (30), (uint16_t)(0u));
    *out_edx = edx;
    return (arg1 & 0xffffff00u) | 1u;
L_100e2017: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
