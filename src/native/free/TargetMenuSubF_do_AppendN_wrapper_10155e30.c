/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10155e30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenuSubF_do_AppendN_wrapper_10155e30.h"
#include "TargetMenuSubF_do_AppendN_101558a0.h"

uint32_t TargetMenuSubF_do_AppendN_wrapper(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;

    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (16));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
    *out_eax = arg1;
    *out_edx = t3;
    t4 = (TargetMenuSubF_do_AppendN(arg2, t3, 0u, 0u, arg2, arg3, arg4, t2, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x24u), out_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
    return 0u;
}
