/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025a400.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_MesDecode_step_ctor_b_step_ptr_is_null_1025a400.h"
#include "Allocator_Generic_10311bfb.h"
#include "ptr_is_null_10259f40.h"
#include "ptr_is_null_wrapper_shared_step_10259ee0.h"

void XiAtelMess_MesDecode_step_ctor_b_step_ptr_is_null(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = Allocator_Generic(0x14u, (*out_eax), in_edx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
        eax = 0u;
    }
    else
    {
        eax = t1;
        xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(2u));
        xi_st32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)(arg1));
        xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x1033ced4u));
        edx = arg1;
    }
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = (uint32_t)(uintptr_t)((ptr_is_null_wrapper_shared_step((uint32_t)(uintptr_t)(self), eax), 0u));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(self + (0), (uint32_t)(1u));
    (ptr_is_null(XI_CAST(uint32_t *, t4), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    return;
}
