/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10155e30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenuSubF_do_AppendN_wrapper_10155e30.h"
#include "TargetMenuSubF_do_AppendN_101558a0.h"

uint32_t TargetMenuSubF_do_AppendN_wrapper(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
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
    t4 = (TargetMenuSubF_do_AppendN(t3, 0u, 0u, arg2, arg3, arg4, t2, t1, 0u, 0u, 0u, 0u, 0u, arg2, 0u, 0u, 0u, 0u, 0u, 0u, 0u), 0u);
    t5 = in_edx;
    *out_edx = t5;
    return t4;
    return 0u;
}
