/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102dea8f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXBlt_BltBox2D_A8R3G3B2_102dea8f.h"

uint32_t CD3DXBlt_BltBox2D_A8R3G3B2(unsigned char *self, uint32_t *out_edx)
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

    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32((uint32_t)(uintptr_t)(self) + (4))) + (24));
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32((uint32_t)(uintptr_t)(self) + (0))) + (24));
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32((uint32_t)(uintptr_t)(self) + (0))) + (24)) + xi_ld32(XI_PTR(unsigned char *, xi_ld32((uint32_t)(uintptr_t)(self) + (0))) + (4188)) * xi_ld32(XI_PTR(unsigned char *, xi_ld32((uint32_t)(uintptr_t)(self) + (0))) + (4176));
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (24)) >= xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (24)) + xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (4188)) * xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (4176)))
    {
        edx = xi_ld32(self + (0));
    }
    else
    {
        eax = t2;
        edx = xi_ld32(self + (0));
        ebp = xi_ld32(XI_PTR(unsigned char *, xi_ld32((uint32_t)(uintptr_t)(self) + (0))) + (4176));
        edi = t3;
        loc_20 = t1;
        loc_10 = t2;
        loc_4 = t3;
L_102deacf: ;
        t4 = eax + xi_ld32(XI_PTR(unsigned char *, edx) + (4184)) * 2u;
        if (eax >= eax + xi_ld32(XI_PTR(unsigned char *, edx) + (4184)) * 2u) goto L_102debad;
        ebx = eax;
        loc_24 = loc_20;
        loc_18 = eax;
        loc_14 = eax + ebp;
        ebp = eax + ebp;
        loc_c = t4;
L_102deaf8: ;
        t5 = xi_ld16(XI_PTR(unsigned char *, ebp) + (2));
        t6 = xi_ld16(XI_PTR(unsigned char *, ebx) + (2));
        t7 = (uint8_t)((((t5 & 0xffff0000u) | (t5 & 0xe3u)) + ((t6 & 0xffff0000u) | (t6 & 0xe3u)) + ((xi_ld16(XI_PTR(unsigned char *, ebp) + (0)) & 0xffff0000u) | (xi_ld16(XI_PTR(unsigned char *, ebp) + (0)) & 0xe3u)) + ((xi_ld16(XI_PTR(unsigned char *, ebx) + (0)) & 0xffff0000u) | (xi_ld16(XI_PTR(unsigned char *, ebx) + (0)) & 0xe3u)) + 0x42u) >> 2u) ^ (uint8_t)((((t5 & 0xffff0000u) | (t5 & 0xff1cu)) + ((t6 & 0xffff0000u) | (t6 & 0xff1cu)) + ((xi_ld16(XI_PTR(unsigned char *, ebp) + (0)) & 0xffff0000u) | (xi_ld16(XI_PTR(unsigned char *, ebp) + (0)) & 0xff1cu)) + ((xi_ld16(XI_PTR(unsigned char *, ebx) + (0)) & 0xffff0000u) | (xi_ld16(XI_PTR(unsigned char *, ebx) + (0)) & 0xff1cu)) + 0x208u) >> 2u);
        t8 = ((((((t5 & 0xffff0000u) | (t5 & 0xe3u)) + ((t6 & 0xffff0000u) | (t6 & 0xe3u)) + ((xi_ld16(XI_PTR(unsigned char *, ebp) + (0)) & 0xffff0000u) | (xi_ld16(XI_PTR(unsigned char *, ebp) + (0)) & 0xe3u)) + ((xi_ld16(XI_PTR(unsigned char *, ebx) + (0)) & 0xffff0000u) | (xi_ld16(XI_PTR(unsigned char *, ebx) + (0)) & 0xe3u)) + 0x42u) >> 2u & 0xffffff00u) | (uint8_t)t7) & 0xffff00e3u) ^ ((t5 & 0xff1cu) + (t6 & 0xff1cu) + (xi_ld16(XI_PTR(unsigned char *, ebp) + (0)) & 0xff1cu) + (xi_ld16(XI_PTR(unsigned char *, ebx) + (0)) & 0xff1cu) + 0x208u) >> 2u;
        xi_st16(XI_PTR(unsigned char *, loc_24) + (0), (uint16_t)((uint16_t)t8));
        if (loc_18 + 4u < loc_c)
        {
            ebx = loc_18 + 4u;
            ebp = loc_14 + 4u;
            loc_24 = loc_24 + 2u;
            loc_18 = loc_18 + 4u;
            loc_14 = loc_14 + 4u;
            goto L_102deaf8;
        }
        eax = loc_10;
        edi = loc_4;
L_102debad: ;
        t9 = loc_20 + xi_ld32(XI_PTR(unsigned char *, xi_ld32((uint32_t)(uintptr_t)(self) + (4))) + (4176));
        t10 = eax + xi_ld32(XI_PTR(unsigned char *, xi_ld32((uint32_t)(uintptr_t)(self) + (0))) + (4176)) * 2u;
        if (eax + xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (4176)) * 2u < edi)
        {
            eax = t10;
            edx = xi_ld32(self + (0));
            ebp = xi_ld32(XI_PTR(unsigned char *, xi_ld32((uint32_t)(uintptr_t)(self) + (0))) + (4176));
            loc_20 = t9;
            loc_10 = t10;
            goto L_102deacf;
        }
        edx = xi_ld32(self + (0));
    }
    *out_edx = edx;
    return 0u;
    return eax;
}
