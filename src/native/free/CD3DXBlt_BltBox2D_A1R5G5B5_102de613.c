/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102de613.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXBlt_BltBox2D_A1R5G5B5_102de613.h"

uint32_t CD3DXBlt_BltBox2D_A1R5G5B5(unsigned char *self, uint32_t *out_edx)
{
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

    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32((uint32_t)(uintptr_t)(self) + (4))) + (24));
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32((uint32_t)(uintptr_t)(self) + (0))) + (24));
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32((uint32_t)(uintptr_t)(self) + (0))) + (24)) + xi_ld32(XI_PTR(unsigned char *, xi_ld32((uint32_t)(uintptr_t)(self) + (0))) + (4188)) * xi_ld32(XI_PTR(unsigned char *, xi_ld32((uint32_t)(uintptr_t)(self) + (0))) + (4176));
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (24)) >= xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (24)) + xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (4188)) * xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (4176)))
    {
        edx = t2;
    }
    else
    {
        edx = t2;
        ebp = t3;
        esi = xi_ld32(self + (0));
        edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32((uint32_t)(uintptr_t)(self) + (0))) + (4176));
        loc_20 = t1;
        loc_14 = t2;
        loc_4 = t3;
L_102de653: ;
        t4 = edx + xi_ld32(XI_PTR(unsigned char *, esi) + (4184)) * 2u;
        if (edx >= edx + xi_ld32(XI_PTR(unsigned char *, esi) + (4184)) * 2u) goto L_102de734;
        ebx = edx;
        loc_24 = loc_20;
        loc_1c = edx;
        loc_18 = edi + edx;
        edi = edi + edx;
        loc_c = t4;
L_102de67c: ;
        t5 = xi_ld16(XI_PTR(unsigned char *, edi) + (2));
        t6 = xi_ld16(XI_PTR(unsigned char *, ebx) + (2));
        t7 = ((((t5 & 0x83e0u) + (t6 & 0x83e0u) + (xi_ld16(XI_PTR(unsigned char *, ebx) + (0)) & 0x83e0u) + (xi_ld16(XI_PTR(unsigned char *, edi) + (0)) & 0x83e0u) + 0x10040u) >> 2u ^ ((t5 & 0x7c1fu) + (t6 & 0x7c1fu) + (xi_ld16(XI_PTR(unsigned char *, ebx) + (0)) & 0x7c1fu) + (xi_ld16(XI_PTR(unsigned char *, edi) + (0)) & 0x7c1fu) + 0x802u) >> 2u) & 0xffff7c1fu) ^ ((t5 & 0x83e0u) + (t6 & 0x83e0u) + (xi_ld16(XI_PTR(unsigned char *, ebx) + (0)) & 0x83e0u) + (xi_ld16(XI_PTR(unsigned char *, edi) + (0)) & 0x83e0u) + 0x10040u) >> 2u;
        xi_st16(XI_PTR(unsigned char *, loc_24) + (0), (uint16_t)((uint16_t)t7));
        if (loc_1c + 4u < loc_c)
        {
            ebx = loc_1c + 4u;
            edi = loc_18 + 4u;
            loc_24 = loc_24 + 2u;
            loc_1c = loc_1c + 4u;
            loc_18 = loc_18 + 4u;
            goto L_102de67c;
        }
        edx = loc_14;
        ebp = loc_4;
L_102de734: ;
        t8 = loc_20 + xi_ld32(XI_PTR(unsigned char *, xi_ld32((uint32_t)(uintptr_t)(self) + (4))) + (4176));
        t9 = edx + xi_ld32(XI_PTR(unsigned char *, xi_ld32((uint32_t)(uintptr_t)(self) + (0))) + (4176)) * 2u;
        if (edx + xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (4176)) * 2u < ebp)
        {
            edx = t9;
            esi = xi_ld32(self + (0));
            edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32((uint32_t)(uintptr_t)(self) + (0))) + (4176));
            loc_20 = t8;
            loc_14 = t9;
            goto L_102de653;
        }
        edx = t9;
    }
    *out_edx = edx;
    return 0u;
    return 0u;
}
