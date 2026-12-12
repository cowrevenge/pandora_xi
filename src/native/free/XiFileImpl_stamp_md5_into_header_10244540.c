/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10244540.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileImpl_stamp_md5_into_header_10244540.h"

void XiFileImpl_stamp_md5_into_header(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[200];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 160;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
    xi_st32(pnx_sp0 + (-132), xi_ld32(pnx_sp0 + (-108)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x100dde90u)((uint32_t)(uintptr_t)(pnx_sp0 + (-104)));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(arg2 - 0x18u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(arg1 + 0x18u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104));
    *out_edx = arg1 + 0x18u;
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-112)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100ddec0u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104)), arg1 + 0x18u, arg2 - 0x18u);
    t2 = in_edx;
    xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-124)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x100ddf60u)((uint32_t)(uintptr_t)(pnx_sp0 + (-104)));
    t3 = xi_ld32(pnx_sp0 + (-16));
    t4 = xi_ld32(pnx_sp0 + (-12));
    t5 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t3));
    t6 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(t5));
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(t6));
    return;
}
