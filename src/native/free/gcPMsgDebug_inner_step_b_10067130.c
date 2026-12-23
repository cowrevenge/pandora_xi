/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10067130.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcPMsgDebug_inner_step_b_10067130.h"
#include "gcPMsgDebug_inner_step_b_shared_step_10067160.h"

uint32_t gcPMsgDebug_inner_step_b(uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t t1;
    uint32_t t2;

    *out_eax = arg2;
    t1 = gcPMsgDebug_inner_step_b_shared_step(0u, arg1, arg2, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0xcu), arg1, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    xi_st32(XI_PTR(unsigned char *, t1) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (4), (uint32_t)(0u));
    t2 = (xi_ld32(XI_PTR(unsigned char *, t1) + (0)) & 0xffff00ffu) | ((xi_ld32(XI_PTR(unsigned char *, t1) + (0)) >> 8u & 0xe2u) << 8u >> 8u | 2u) << 8u;
    xi_st32(XI_PTR(unsigned char *, t1) + (0), (uint32_t)(t2));
    return t1 + (t2 >> 8u & 0x1fu) * 4u;
    return 0u;
}
