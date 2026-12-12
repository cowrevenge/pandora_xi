/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10154b90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenuSubB_copy_second_text_bounded_10154b90.h"

void TargetMenuSubB_copy_second_text_bounded(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    const unsigned char *sp0 = pnx_sp0 + (0);
    xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)(0u));
    t1 = xi_ld32(self + (20));
    t2 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10258230u)(arg1, arg2, arg3, arg4, t1, in_edi, in_esi, in_ebp, in_ebx);
    if (t2 == 0u)
    {
        eax = t2;
    }
    else
    {
        eax = t2;
        xi_st8(XI_PTR(unsigned char *, arg1 + eax), (uint8_t)(0x20u));
        eax = eax + 1u;
    }
    t3 = xi_ld32(self + (24));
    *out_edx = t3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10258230u)(arg1 + eax, arg2 - eax, arg3, arg4, t3, in_edi, in_esi, in_ebp, in_ebx);
    t5 = in_edx;
    *out_edx = t5;
    return;
}
