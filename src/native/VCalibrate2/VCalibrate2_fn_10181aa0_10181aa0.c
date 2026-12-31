/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10181aa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "VCalibrate2_fn_10181aa0_10181aa0.h"

uint32_t VCalibrate2_fn_10181aa0(struct VCalibrate2 *self, uint32_t arg1)
{
uint32_t ecx;
    uint32_t t1;

    t1 = xi_ld8(XI_PTR(unsigned char *, arg1) + (32));
    xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)(0u));
    if ((uint8_t)t1 == 0u)
    {
        ecx = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | t1;
    }
    else
    {
        ecx = ((uint32_t)(uintptr_t)(self) & 0xffffff00u) | t1;
        if ((xi_ld32(XI_PTR(unsigned char *, 0x10631fd0u + (uint8_t)ecx * 0x70u)) & 0xffffff00u) == 0x62676c00u)
        {
            ecx = 0x10631fd0u + (uint8_t)ecx * 0x70u;
        }
        else
        {
            ecx = 0x10631fd0u + (uint8_t)ecx * 0x70u;
            xi_st32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)(ecx + 8u));
            ecx = ecx + 8u;
        }
    }
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (33)) == 0u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (33));
    }
    else
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (33));
        if ((xi_ld32(XI_PTR(unsigned char *, 0x10631fd0u + (uint8_t)ecx * 0x70u)) & 0xffffff00u) == 0x62676c00u)
        {
            ecx = 0x10631fd0u + (uint8_t)ecx * 0x70u;
        }
        else
        {
            ecx = 0x10631fd0u + (uint8_t)ecx * 0x70u;
            xi_st32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)(ecx + 8u));
            ecx = ecx + 8u;
        }
    }
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (34)) == 0u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (34));
    }
    else
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (34));
        if ((xi_ld32(XI_PTR(unsigned char *, 0x10631fd0u + (uint8_t)ecx * 0x70u)) & 0xffffff00u) == 0x62676c00u)
        {
            ecx = 0x10631fd0u + (uint8_t)ecx * 0x70u;
        }
        else
        {
            ecx = 0x10631fd0u + (uint8_t)ecx * 0x70u;
            xi_st32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)(ecx + 8u));
            ecx = ecx + 8u;
        }
    }
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (35)) != 0u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (35));
        if ((xi_ld32(XI_PTR(unsigned char *, 0x10631fd0u + (uint8_t)ecx * 0x70u)) & 0xffffff00u) != 0x62676c00u)
        {
            ecx = 0x10631fd0u + (uint8_t)ecx * 0x70u;
            xi_st32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)(ecx + 8u));
        }
    }
    return arg1;
}
