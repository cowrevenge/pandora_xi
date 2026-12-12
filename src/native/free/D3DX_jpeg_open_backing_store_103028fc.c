/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103028fc.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jpeg_open_backing_store_103028fc.h"

void D3DX_jpeg_open_backing_store(uint32_t arg1)
{
xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (20), (uint32_t)(0x30u));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0))))(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)), arg1);
    return;
}
