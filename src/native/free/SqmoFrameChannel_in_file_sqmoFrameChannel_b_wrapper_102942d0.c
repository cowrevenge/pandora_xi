/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102942d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_b_wrapper_102942d0.h"

uint32_t SqmoFrameChannel_in_file_sqmoFrameChannel_b_wrapper(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10294320u)(arg1, arg2, in_esi);
    t2 = in_ecx;
    t3 = machine_edx;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (60)) == 0u)
    {
        eax = t1;
        edx = t3;
    }
    else
    {
        eax = t1;
        t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
        t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
        t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (48));
        *out_edx = t7;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1027d290u)(t7, eax, t6, t5, t4, in_esi);
        t8 = machine_edx;
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (48));
        edx = t8;
    }
    *out_edx = edx;
    return eax;
    return eax;
}
