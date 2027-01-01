/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102de4ef.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXBlt_BltBox2D_X1R5G5B5_102de4ef.h"

uint32_t CD3DXBlt_BltBox2D_X1R5G5B5(unsigned char *self, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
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
        ebx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x1050u));
        esi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x18u));
        loc_1c = t1;
        loc_4 = t2;
L_102de52b: ;
        t3 = esi + xi_ld32(XI_PTR(unsigned char *, eax + 0x1058u)) * 2u;
        if (esi >= esi + xi_ld32(XI_PTR(unsigned char *, eax + 0x1058u)) * 2u) goto L_102de5e9;
        ebp = esi;
        loc_20 = loc_1c;
        loc_18 = esi;
        loc_14 = ebx + esi;
        ebx = ebx + esi;
        loc_c = t3;
L_102de554: ;
        t4 = xi_ld16(XI_PTR(unsigned char *, ebx + 2u));
        t5 = xi_ld16(XI_PTR(unsigned char *, ebp + 2u));
        t6 = (((t4 & 0xffff03e0u) + (t5 & 0xffff03e0u) + (xi_ld16(XI_PTR(unsigned char *, ebp)) & 0xffff03e0u) + (xi_ld16(XI_PTR(unsigned char *, ebx)) & 0xffff03e0u) + 0x40u) >> 2u & 0xffff03e0u) | (((t4 & 0x7c1fu) + (t5 & 0x7c1fu) + (xi_ld16(XI_PTR(unsigned char *, ebp)) & 0x7c1fu) + (xi_ld16(XI_PTR(unsigned char *, ebx)) & 0x7c1fu) + 0x802u) >> 2u & 0xffff0000u) | (((t4 & 0x7c1fu) + (t5 & 0x7c1fu) + (xi_ld16(XI_PTR(unsigned char *, ebp)) & 0x7c1fu) + (xi_ld16(XI_PTR(unsigned char *, ebx)) & 0x7c1fu) + 0x802u) >> 2u & 0x7c1fu);
        xi_st16(XI_PTR(unsigned char *, loc_20), (uint16_t)((uint16_t)t6));
        if (loc_18 + 4u < loc_c)
        {
            ebx = loc_14 + 4u;
            ebp = loc_18 + 4u;
            loc_20 = loc_20 + 2u;
            loc_18 = loc_18 + 4u;
            loc_14 = loc_14 + 4u;
            goto L_102de554;
        }
        edx = loc_4;
L_102de5e9: ;
        t7 = loc_1c + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x1050u));
        if (esi + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x1050u)) * 2u < edx)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
            ebx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x1050u));
            esi = esi + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x1050u)) * 2u;
            loc_1c = t7;
            goto L_102de52b;
        }
    }
    *out_edx = edx;
    return 0u;
}
