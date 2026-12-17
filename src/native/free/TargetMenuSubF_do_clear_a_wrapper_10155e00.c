/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10155e00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenuSubF_do_clear_a_wrapper_10155e00.h"
#include "TargetMenuSubF_do_clear_a_101556f0.h"

uint32_t TargetMenuSubF_do_clear_a_wrapper(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    *out_eax = arg1;
    *out_edx = t3;
    t4 = (TargetMenuSubF_do_clear_a(0u, t3, 0u, 0u, arg2, arg3, arg4, t2, t1, in_eax, in_ebp, in_ebx, in_ecx, in_edi, in_edx, in_esi, in_edi, in_edx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t5 = in_edx;
    *out_edx = t5;
    return t4;
    return 0u;
}
