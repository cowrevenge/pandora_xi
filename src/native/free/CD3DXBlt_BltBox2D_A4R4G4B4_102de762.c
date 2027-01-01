/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102de762.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXBlt_BltBox2D_A4R4G4B4_102de762.h"

uint32_t CD3DXBlt_BltBox2D_A4R4G4B4(unsigned char *self, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_4;
    uint32_t loc_c;
    uint32_t t1;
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
        edx = in_edx;
    }
    else
    {
        eax = t2;
        ebp = t3;
        esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x1050u));
        loc_20 = t1;
        loc_14 = t2;
        loc_4 = t3;
L_102de7a2: ;
        t4 = eax + xi_ld32(XI_PTR(unsigned char *, esi + 0x1058u)) * 2u;
        if (eax >= eax + xi_ld32(XI_PTR(unsigned char *, esi + 0x1058u)) * 2u) goto L_102de887;
        ebx = eax;
        loc_24 = loc_20;
        loc_1c = eax;
        loc_18 = eax + edi;
        edi = eax + edi;
        loc_c = t4;
L_102de7cb: ;
        t5 = xi_ld16(XI_PTR(unsigned char *, edi + 2u));
        t6 = xi_ld16(XI_PTR(unsigned char *, ebx + 2u));
        t7 = (((t5 & 0xffff0000u) | (t5 & 0xf0f0u)) + ((t6 & 0xffff0000u) | (t6 & 0xf0f0u)) + ((xi_ld16(XI_PTR(unsigned char *, ebx)) & 0xffff0000u) | (xi_ld16(XI_PTR(unsigned char *, ebx)) & 0xf0f0u)) + ((xi_ld16(XI_PTR(unsigned char *, edi)) & 0xffff0000u) | (xi_ld16(XI_PTR(unsigned char *, edi)) & 0xf0f0u)) + 0x2020u) >> 2u ^ ((t5 & 0xffff0f0fu) + (t6 & 0xffff0f0fu) + (xi_ld16(XI_PTR(unsigned char *, ebx)) & 0xffff0f0fu) + (xi_ld16(XI_PTR(unsigned char *, edi)) & 0xffff0f0fu) + 0x202u) >> 2u;
        xi_st16(XI_PTR(unsigned char *, loc_24), (uint16_t)((uint16_t)((t7 & 0xffff0f0fu) ^ ((t5 & 0xf0f0u) + (t6 & 0xf0f0u) + (xi_ld16(XI_PTR(unsigned char *, ebx)) & 0xf0f0u) + (xi_ld16(XI_PTR(unsigned char *, edi)) & 0xf0f0u) + 0x2020u) >> 2u)));
        if (loc_1c + 4u < loc_c)
        {
            ebx = loc_1c + 4u;
            edi = loc_18 + 4u;
            loc_24 = loc_24 + 2u;
            loc_1c = loc_1c + 4u;
            loc_18 = loc_18 + 4u;
            goto L_102de7cb;
        }
        eax = loc_14;
        ebp = loc_4;
L_102de887: ;
        t8 = loc_20 + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x1050u));
        t9 = eax + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x1050u)) * 2u;
        if (eax + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x1050u)) * 2u < ebp)
        {
            eax = t9;
            esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
            edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x1050u));
            loc_20 = t8;
            loc_14 = t9;
            goto L_102de7a2;
        }
        edx = 0xf0f0u;
    }
    *out_edx = edx;
    return 0u;
}
