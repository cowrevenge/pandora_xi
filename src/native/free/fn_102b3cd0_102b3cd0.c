/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b3cd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_102b3cd0_102b3cd0.h"

void fn_102b3cd0(uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (20)) - arg2 - 1u) <= 0)
    {
        edx = in_edx;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (20)) - arg2 - 1u;
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
        t2 = t1 * arg2 + xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
        t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36)) + (arg2 - 1u) * t1;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
        t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        pnx_gcall_at(pnx_esp, 0x10314a10u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t1 * ecx), (uint32_t)(uintptr_t)(in_ebx), (uint32_t)(uintptr_t)(in_edi));
        t5 = (*out_edx);
        edx = t5;
    }
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20)) - 1u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(t6));
    *out_edx = edx;
    return;
}
