/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ded08.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXBlt_BltBox2D_A8L8_102ded08.h"

uint32_t CD3DXBlt_BltBox2D_A8L8(unsigned char *self, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_4;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x18u));
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x18u));
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x18u)) + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x105cu)) * xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x1050u));
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x18u)) >= xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x18u)) + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x105cu)) * xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x1050u)))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    }
    else
    {
        eax = t2;
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        ebp = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x1050u));
        edi = t3;
        loc_20 = t1;
        loc_10 = t2;
        loc_4 = t3;
L_102ded48: ;
        t4 = eax + xi_ld32(XI_PTR(unsigned char *, edx + 0x1058u)) * 2u;
        if (eax >= eax + xi_ld32(XI_PTR(unsigned char *, edx + 0x1058u)) * 2u) goto L_102dee26;
        ebx = eax;
        loc_24 = loc_20;
        loc_18 = eax;
        loc_14 = eax + ebp;
        ebp = eax + ebp;
        loc_c = t4;
L_102ded71: ;
        t5 = xi_ld16(XI_PTR(unsigned char *, ebp + 2u));
        t6 = xi_ld16(XI_PTR(unsigned char *, ebx + 2u));
        t7 = (uint8_t)((((t5 & 0xffff0000u) | (uint8_t)t5) + ((t6 & 0xffff0000u) | (uint8_t)t6) + ((xi_ld16(XI_PTR(unsigned char *, ebp)) & 0xffff0000u) | (uint8_t)xi_ld16(XI_PTR(unsigned char *, ebp))) + ((xi_ld16(XI_PTR(unsigned char *, ebx)) & 0xffff0000u) | (uint8_t)xi_ld16(XI_PTR(unsigned char *, ebx))) + 2u) >> 2u) ^ (uint8_t)((((t5 & 0xffff0000u) | (t5 & 0xff00u)) + ((t6 & 0xffff0000u) | (t6 & 0xff00u)) + ((xi_ld16(XI_PTR(unsigned char *, ebp)) & 0xffff0000u) | (xi_ld16(XI_PTR(unsigned char *, ebp)) & 0xff00u)) + ((xi_ld16(XI_PTR(unsigned char *, ebx)) & 0xffff0000u) | (xi_ld16(XI_PTR(unsigned char *, ebx)) & 0xff00u)) + 0x200u) >> 2u);
        t8 = ((((((t5 & 0xffff0000u) | (uint8_t)t5) + ((t6 & 0xffff0000u) | (uint8_t)t6) + ((xi_ld16(XI_PTR(unsigned char *, ebp)) & 0xffff0000u) | (uint8_t)xi_ld16(XI_PTR(unsigned char *, ebp))) + ((xi_ld16(XI_PTR(unsigned char *, ebx)) & 0xffff0000u) | (uint8_t)xi_ld16(XI_PTR(unsigned char *, ebx))) + 2u) >> 2u & 0xffffff00u) | (uint8_t)t7) & 0xffff00ffu) ^ ((t5 & 0xff00u) + (t6 & 0xff00u) + (xi_ld16(XI_PTR(unsigned char *, ebp)) & 0xff00u) + (xi_ld16(XI_PTR(unsigned char *, ebx)) & 0xff00u) + 0x200u) >> 2u;
        xi_st16(XI_PTR(unsigned char *, loc_24), (uint16_t)((uint16_t)t8));
        if (loc_18 + 4u < loc_c)
        {
            ebx = loc_18 + 4u;
            ebp = loc_14 + 4u;
            loc_24 = loc_24 + 2u;
            loc_18 = loc_18 + 4u;
            loc_14 = loc_14 + 4u;
            goto L_102ded71;
        }
        eax = loc_10;
        edi = loc_4;
L_102dee26: ;
        t9 = loc_20 + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x1050u));
        t10 = eax + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x1050u)) * 2u;
        if (eax + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x1050u)) * 2u < edi)
        {
            eax = t10;
            edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
            ebp = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x1050u));
            loc_20 = t9;
            loc_10 = t10;
            goto L_102ded48;
        }
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    }
    *out_edx = edx;
    return 0u;
}
