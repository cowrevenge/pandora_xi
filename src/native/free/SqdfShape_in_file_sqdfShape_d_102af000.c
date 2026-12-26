/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102af000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqdfShape_in_file_sqdfShape_d_102af000.h"
#include "SqdfShape_in_file_sqdfShape_b_102aef20.h"
#include "sqMemFree_10276110.h"

void SqdfShape_in_file_sqdfShape_d(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (SqdfShape_in_file_sqdfShape_b(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)), (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        ecx = t1;
        edx = t2;
        pnx_esp = pnx_sp0_src - 0x4u;
        sqMemFree(eax, 0x103bf324u, 0x86u, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    }
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    return;
}
