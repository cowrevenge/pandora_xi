/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102af000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqdfShape_in_file_sqdfShape_d_102af000.h"
#include "SqdfShape_in_file_sqdfShape_b_102aef20.h"
#include "sqMemFree_10276110.h"

void SqdfShape_in_file_sqdfShape_d(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (SqdfShape_in_file_sqdfShape_b(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        ecx = t1;
        edx = t2;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        sqMemFree(eax, 0x103bf324u, 0x86u, 0u, eax, ecx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    }
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    return;
}
