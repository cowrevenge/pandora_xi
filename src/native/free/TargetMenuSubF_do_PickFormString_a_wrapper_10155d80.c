/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10155d80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenuSubF_do_PickFormString_a_wrapper_10155d80.h"

uint32_t TargetMenuSubF_do_PickFormString_a_wrapper(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_eax, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    *out_eax = t3;
    *out_edx = arg2;
    t4 = pnx_gcall(0x10155610u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(t3), 0u, 0u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(arg5), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t1));
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
    return 0u;
}
