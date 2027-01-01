/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102de8b5.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXBlt_BltBox2D_R3G3B2_102de8b5.h"

uint32_t CD3DXBlt_BltBox2D_R3G3B2(unsigned char *self, uint32_t *out_edx)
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
        ebp = t1;
        esi = t3;
        edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x1050u));
        loc_14 = t1;
        loc_10 = t2;
        loc_4 = t3;
L_102de8f0: ;
        t4 = eax + xi_ld32(XI_PTR(unsigned char *, edx + 0x1058u));
        if (eax >= eax + xi_ld32(XI_PTR(unsigned char *, edx + 0x1058u))) goto L_102de9c6;
        ebx = eax;
        loc_20 = ebp;
        loc_1c = eax;
        loc_18 = eax + edi;
        edi = eax + edi;
        loc_c = t4;
L_102de914: ;
        t5 = xi_ld8(XI_PTR(unsigned char *, edi + 1u));
        t6 = xi_ld8(XI_PTR(unsigned char *, ebx + 1u));
        t7 = ((((t5 & 0x1cu) + (t6 & 0x1cu) + (xi_ld8(XI_PTR(unsigned char *, ebx)) & 0x1cu) + (xi_ld8(XI_PTR(unsigned char *, edi)) & 0x1cu) + 8u) >> 2u ^ ((t5 & 0xffff00e3u) + (t6 & 0xffff00e3u) + (xi_ld8(XI_PTR(unsigned char *, ebx)) & 0xffff00e3u) + (xi_ld8(XI_PTR(unsigned char *, edi)) & 0xffff00e3u) + 0x42u) >> 2u) & 0x1cu) ^ (uint8_t)((((t5 & 0xffff0000u) | (t5 & 0xe3u)) + ((t6 & 0xffff0000u) | (t6 & 0xe3u)) + ((xi_ld8(XI_PTR(unsigned char *, ebx)) & 0xffff0000u) | (xi_ld8(XI_PTR(unsigned char *, ebx)) & 0xe3u)) + ((xi_ld8(XI_PTR(unsigned char *, edi)) & 0xffff0000u) | (xi_ld8(XI_PTR(unsigned char *, edi)) & 0xe3u)) + 0x42u) >> 2u);
        xi_st8(XI_PTR(unsigned char *, loc_20), (uint8_t)((uint8_t)t7));
        if (loc_1c + 2u < loc_c)
        {
            ebx = loc_1c + 2u;
            edi = loc_18 + 2u;
            loc_20 = loc_20 + 1u;
            loc_1c = loc_1c + 2u;
            loc_18 = loc_18 + 2u;
            goto L_102de914;
        }
        eax = loc_10;
        ebp = loc_14;
        esi = loc_4;
L_102de9c6: ;
        t8 = ebp + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x1050u));
        t9 = eax + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x1050u)) * 2u;
        if (eax + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x1050u)) * 2u < esi)
        {
            eax = t9;
            edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
            ebp = t8;
            edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x1050u));
            loc_14 = t8;
            loc_10 = t9;
            goto L_102de8f0;
        }
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    }
    *out_edx = edx;
    return 0u;
}
