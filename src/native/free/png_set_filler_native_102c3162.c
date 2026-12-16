/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c3162.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_set_filler_native_102c3162.h"

uint32_t png_set_filler_native(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx)
{
uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
    switch (pnx_entry)
    {
    case 0x102c317eu: ecx = (in_ecx & 0xffff0000u) | (uint8_t)arg2; goto E_102c317e;
    case 0x102c3184u: ecx = (in_ecx & 0xffff0000u) | (uint8_t)arg2; goto E_102c3184;
    case 0x102c3188u: ecx = (in_ecx & 0xffff0000u) | (uint8_t)arg2; goto E_102c3188;
    case 0x102c3193u: ecx = in_ecx; goto E_102c3193;
    case 0x102c319au: ecx = in_ecx; goto E_102c319a;
    case 0x102c319eu: ecx = in_ecx; goto E_102c319e;
    case 0x102c31a7u: ecx = in_ecx; goto E_102c31a7;
    case 0x102c31aeu: ecx = in_ecx; goto E_102c31ae;
    default: break;
    }
E_102c3162:
    t1 = xi_ld8(XI_PTR(unsigned char *, arg1) + (113));
    xi_st8(XI_PTR(unsigned char *, arg1) + (113), (uint8_t)((uint8_t)(t1 | 0x80u)));
    xi_st16(XI_PTR(unsigned char *, arg1) + (302), (uint16_t)((uint8_t)arg2));
    if (arg3 != 1u)
    {
E_102c3184:
        t3 = xi_ld8(XI_PTR(unsigned char *, arg1) + (108));
        xi_st8(XI_PTR(unsigned char *, arg1) + (108), (uint8_t)(t3 & 0x7fu));
    }
    else
    {
E_102c317e:
        t2 = xi_ld8(XI_PTR(unsigned char *, arg1) + (108));
        xi_st8(XI_PTR(unsigned char *, arg1) + (108), (uint8_t)((uint8_t)(t2 | 0x80u)));
    }
E_102c3188:
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (294)) != 2u)
    {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (294)));
    }
    else
    {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (294)));
E_102c3193:
        xi_st8(XI_PTR(unsigned char *, arg1) + (299), (uint8_t)(4u));
    }
E_102c319a:
    if ((uint8_t)ecx == 0u)
    {
E_102c319e:
        t4 = xi_ld8(XI_PTR(unsigned char *, arg1) + (295));
        if ((uint8_t)t4 >= 8u)
        {
E_102c31a7:
            xi_st8(XI_PTR(unsigned char *, arg1) + (299), (uint8_t)(2u));
        }
    }
E_102c31ae:
    return arg1;
    return 0u;
}
