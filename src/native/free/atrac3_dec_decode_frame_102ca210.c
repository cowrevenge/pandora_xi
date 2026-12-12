/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ca210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_dec_decode_frame_102ca210.h"

uint32_t atrac3_dec_decode_frame(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(arg2));
    xi_st32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)(arg3));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg4) + (0));
    xi_st32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)(t1));
    *out_eax = t1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = ((uint32_t (*)(uint32_t))(uintptr_t)0x102ca260u)(arg1);
    if ((int32_t)t2 >= 0)
    {
        eax = t2;
        goto L_102ca240;
    }
    return 0x80000005u;
L_102ca240: ;
    if (eax != 1u) goto L_102ca253;
    xi_st32(XI_PTR(unsigned char *, arg5) + (0), (uint32_t)(0u));
    return 0u;
L_102ca253: ;
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (44));
    xi_st32(XI_PTR(unsigned char *, arg5) + (0), (uint32_t)(t3));
    return 0u;
    return eax;
}
