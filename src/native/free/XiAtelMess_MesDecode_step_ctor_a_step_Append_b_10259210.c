/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10259210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_MesDecode_step_ctor_a_step_Append_b_10259210.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgText_Append_10259120.h"
#include "DmsgText_IsEmpty_10259150.h"

void XiAtelMess_MesDecode_step_ctor_a_step_Append_b(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    t1 = Allocator_Generic(0x18u, (*out_eax), in_edx, (uint32_t *)(uintptr_t)(out_edx));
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
        xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(3u));
        xi_st32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)(arg1));
        xi_st32(XI_PTR(unsigned char *, eax) + (20), (uint32_t)(arg2));
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x1033ceb0u));
        edx = arg1;
    }
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = (uint32_t)(uintptr_t)((DmsgText_Append((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(self + (0), (uint32_t)(1u));
    (DmsgText_IsEmpty(XI_CAST(uint32_t *, t4), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    return;
}
