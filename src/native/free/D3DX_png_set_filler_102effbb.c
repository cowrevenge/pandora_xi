/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102effbb.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_set_filler_102effbb.h"

void D3DX_png_set_filler(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
uint32_t ecx;

    xi_st8(XI_PTR(unsigned char *, arg1) + (97), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (97)) | 0x80u));
    xi_st16(XI_PTR(unsigned char *, arg1) + (286), (uint16_t)((uint8_t)arg2));
    if (arg3 != 1u)
    {
        xi_st8(XI_PTR(unsigned char *, arg1) + (92), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (92)) & 0x7fu));
    }
    else
    {
        xi_st8(XI_PTR(unsigned char *, arg1) + (92), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (92)) | 0x80u));
    }
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (278)) != 2u)
    {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (278)));
    }
    else
    {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (278)));
        xi_st8(XI_PTR(unsigned char *, arg1) + (283), (uint8_t)(4u));
    }
    if ((uint8_t)ecx == 0u)
    {
        if (xi_ld8(XI_PTR(unsigned char *, arg1) + (279)) >= 8u)
        {
            xi_st8(XI_PTR(unsigned char *, arg1) + (283), (uint8_t)(2u));
        }
    }
    return;
}
