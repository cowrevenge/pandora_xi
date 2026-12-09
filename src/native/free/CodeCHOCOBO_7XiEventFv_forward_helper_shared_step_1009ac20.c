/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009ac20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CodeCHOCOBO_7XiEventFv_forward_helper_shared_step_1009ac20.h"

void CodeCHOCOBO_7XiEventFv_forward_helper_shared_step(unsigned char *self, uint32_t arg1, uint32_t in_eax)
{
uint32_t eax;
    uint32_t esi;

    if (xi_ld8(self + (0)) == (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg1) + (0)))
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
        xi_st8(self + (36), (uint8_t)(xi_ld8(self + (36)) | 1u));
        xi_st8(self + (0), (uint8_t)((uint8_t)eax));
    }
    if (xi_ld16(self + (4)) == xi_ld16(XI_PTR(unsigned char *, arg1) + (2)))
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (2));
    }
    else
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (2));
        xi_st16(self + (4), (uint16_t)((uint16_t)eax));
        xi_st8(self + (34), (uint8_t)(xi_ld8(self + (34)) | 2u));
    }
    if (xi_ld16(self + (6)) == xi_ld16(XI_PTR(unsigned char *, arg1) + (4)))
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (4));
    }
    else
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (4));
        xi_st16(self + (6), (uint16_t)((uint16_t)eax));
        xi_st8(self + (34), (uint8_t)(xi_ld8(self + (34)) | 4u));
    }
    if (xi_ld16(self + (8)) == xi_ld16(XI_PTR(unsigned char *, arg1) + (6)))
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (6));
    }
    else
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (6));
        xi_st16(self + (8), (uint16_t)((uint16_t)eax));
        xi_st8(self + (34), (uint8_t)(xi_ld8(self + (34)) | 8u));
    }
    if (xi_ld16(self + (12)) == xi_ld16(XI_PTR(unsigned char *, arg1) + (10)))
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (10));
    }
    else
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (10));
        xi_st16(self + (12), (uint16_t)((uint16_t)eax));
        xi_st8(self + (34), (uint8_t)(xi_ld8(self + (34)) | 0x20u));
    }
    if (xi_ld16(self + (10)) != xi_ld16(XI_PTR(unsigned char *, arg1) + (8)))
    {
        esi = (arg1 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (8));
        xi_st16(self + (10), (uint16_t)((uint16_t)esi));
        xi_st8(self + (34), (uint8_t)(xi_ld8(self + (34)) | 0x10u));
    }
    return;
}
