/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a74f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "macro_set_default_name_shared_step_101a74f0.h"

void macro_set_default_name_shared_step(uint32_t arg1, uint32_t in_ebx, uint32_t in_edx, uint32_t arg_0x8)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t edx;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg1 != 0u)
    {
        eax = 0u;
        edx = (in_edx & 0xffffff00u) | arg_0x8;
        ebx = in_ebx;
L_101a74ff: ;
        t1 = xi_ld8(XI_PTR(unsigned char *, arg1 + eax * 4u));
        arg_0x8 = (uint32_t)((uint8_t)t1);
        xi_st8(XI_PTR(unsigned char *, arg1 + eax * 4u), (uint8_t)(edx & 3u));
        xi_st8(XI_PTR(unsigned char *, arg1 + eax * 4u + 1u), (uint8_t)(0u));
        xi_st16(XI_PTR(unsigned char *, arg1 + eax * 4u + 2u), (uint16_t)(0u));
        if ((int32_t)(eax + 1u) < 16)
        {
            eax = eax + 1u;
            ebx = 0u;
            goto L_101a74ff;
        }
    }
    return;
}
