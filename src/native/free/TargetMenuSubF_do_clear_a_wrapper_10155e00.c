/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10155e00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenuSubF_do_clear_a_wrapper_10155e00.h"

void TargetMenuSubF_do_clear_a_wrapper(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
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
    t4 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x101556f0u)(t3, 0u, 0u, arg2, arg3, arg4, t2, t1);
    t5 = in_edx;
    *out_edx = t5;
    return;
}
