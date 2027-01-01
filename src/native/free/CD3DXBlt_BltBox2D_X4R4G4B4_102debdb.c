/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102debdb.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXBlt_BltBox2D_X4R4G4B4_102debdb.h"

uint32_t CD3DXBlt_BltBox2D_X4R4G4B4(unsigned char *self, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_4;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x18u));
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x18u)) + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x105cu)) * xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x1050u));
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x18u)) >= xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x18u)) + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x105cu)) * xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x1050u)))
    {
        edx = t2;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        edx = t2;
        ebp = t1;
        esi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x18u));
        edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x1050u));
        loc_10 = t1;
        loc_4 = t2;
L_102dec12: ;
        t3 = esi + xi_ld32(XI_PTR(unsigned char *, eax + 0x1058u)) * 2u;
        if (esi >= esi + xi_ld32(XI_PTR(unsigned char *, eax + 0x1058u)) * 2u) goto L_102decd2;
        ebx = esi;
        loc_1c = ebp;
        loc_18 = esi;
        loc_14 = edi + esi;
        edi = edi + esi;
        loc_c = t3;
L_102dec37: ;
        t4 = xi_ld16(XI_PTR(unsigned char *, edi + 2u));
        t5 = xi_ld16(XI_PTR(unsigned char *, ebx + 2u));
        t6 = (((t4 & 0xffff00f0u) + (t5 & 0xffff00f0u) + (xi_ld16(XI_PTR(unsigned char *, ebx)) & 0xffff00f0u) + (xi_ld16(XI_PTR(unsigned char *, edi)) & 0xffff00f0u) + 0x20u) >> 2u & 0xffff00f0u) | ((((t4 & 0xffff0000u) | (t4 & 0xf0fu)) + ((t5 & 0xffff0000u) | (t5 & 0xf0fu)) + ((xi_ld16(XI_PTR(unsigned char *, ebx)) & 0xffff0000u) | (xi_ld16(XI_PTR(unsigned char *, ebx)) & 0xf0fu)) + ((xi_ld16(XI_PTR(unsigned char *, edi)) & 0xffff0000u) | (xi_ld16(XI_PTR(unsigned char *, edi)) & 0xf0fu)) + 0x202u) >> 2u & 0xffff0000u) | ((((t4 & 0xffff0000u) | (t4 & 0xf0fu)) + ((t5 & 0xffff0000u) | (t5 & 0xf0fu)) + ((xi_ld16(XI_PTR(unsigned char *, ebx)) & 0xffff0000u) | (xi_ld16(XI_PTR(unsigned char *, ebx)) & 0xf0fu)) + ((xi_ld16(XI_PTR(unsigned char *, edi)) & 0xffff0000u) | (xi_ld16(XI_PTR(unsigned char *, edi)) & 0xf0fu)) + 0x202u) >> 2u & 0xf0fu);
        xi_st16(XI_PTR(unsigned char *, loc_1c), (uint16_t)((uint16_t)t6));
        if (loc_18 + 4u < loc_c)
        {
            ebx = loc_18 + 4u;
            edi = loc_14 + 4u;
            loc_1c = loc_1c + 2u;
            loc_18 = loc_18 + 4u;
            loc_14 = loc_14 + 4u;
            goto L_102dec37;
        }
        edx = loc_4;
        ebp = loc_10;
L_102decd2: ;
        t7 = ebp + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x1050u));
        if (esi + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x1050u)) * 2u < edx)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
            ebp = t7;
            esi = esi + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x1050u)) * 2u;
            edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x1050u));
            loc_10 = t7;
            goto L_102dec12;
        }
    }
    *out_edx = edx;
    return 0u;
}
