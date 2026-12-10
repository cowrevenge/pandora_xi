/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ddda6.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXBlt_BltSame_DXTn_102ddda6.h"

uint32_t CD3DXBlt_BltSame_DXTn(unsigned char *self, uint32_t in_df, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_2c;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32((uint32_t)(uintptr_t)(self) + (0))) + (4144));
    if (((xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (4156)) | xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (4152)) | xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (4144)) | xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (4148))) & 3u) == 0u)
    {
        esi = xi_ld32(XI_PTR(unsigned char *, xi_ld32((uint32_t)(uintptr_t)(self) + (0))) + (4148));
        edi = xi_ld32(self + (0));
        loc_14 = t1;
        t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32((uint32_t)(uintptr_t)(self) + (4))) + (4144));
        if (((xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (4156)) | xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (4152)) | t2 | xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (4148))) & 3u) == 0u)
        {
            eax = xi_ld32(self + (4));
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32((uint32_t)(uintptr_t)(self) + (4))) + (4148));
            loc_18 = t2;
            goto L_102dde13;
        }
        edx = t2;
L_102dde09: ;
        eax = 0x80004005u;
L_102ddf2f: ;
    }
    else
    {
        edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32((uint32_t)(uintptr_t)(self) + (0))) + (4156)) | xi_ld32(XI_PTR(unsigned char *, xi_ld32((uint32_t)(uintptr_t)(self) + (0))) + (4152)) | xi_ld32(XI_PTR(unsigned char *, xi_ld32((uint32_t)(uintptr_t)(self) + (0))) + (4144)) | xi_ld32(XI_PTR(unsigned char *, xi_ld32((uint32_t)(uintptr_t)(self) + (0))) + (4148));
        eax = 0x80004005u;
    }
    *out_edx = edx;
    return eax;
L_102dde13: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0x31545844u) goto L_102dde42;
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    if (edx == 0x32545844u) goto L_102dde3e;
    if (edx == 0x33545844u) goto L_102dde3e;
    if (edx == 0x34545844u) goto L_102dde3e;
    if (edx != 0x35545844u) goto L_102dde09;
L_102dde3e: ;
    loc_2c = 0x10u;
L_102dde44: ;
    t3 = (xi_ld32(XI_PTR(unsigned char *, eax) + (4184)) >> 2u) * loc_2c;
    t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (24)) + (loc_18 >> 2u) * loc_2c + (ecx >> 2u) * xi_ld32(XI_PTR(unsigned char *, eax) + (4176)) + xi_ld32(XI_PTR(unsigned char *, eax) + (4180)) * xi_ld32(XI_PTR(unsigned char *, eax) + (4160));
    t5 = xi_ld32(XI_PTR(unsigned char *, edi) + (24)) + (loc_14 >> 2u) * loc_2c + (esi >> 2u) * xi_ld32(XI_PTR(unsigned char *, edi) + (4176)) + xi_ld32(XI_PTR(unsigned char *, edi) + (4180)) * xi_ld32(XI_PTR(unsigned char *, edi) + (4160));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4192)) == 0u)
    {
        edx = (loc_18 >> 2u) * loc_2c;
    }
    else
    {
        esi = t5;
        loc_18 = t5;
        loc_1c = t3;
        loc_10 = t4;
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (4188));
    loc_c = (uint32_t)(uintptr_t)(self);
        loc_14 = 0u;
L_102ddebe: ;
        if (eax == 0u)
        {
            loc_c = 0u;
            goto L_102ddf05;
        }
        ebx = loc_10;
        loc_c = 0u;
        loc_8 = esi;
L_102ddecc: ;
        esi = loc_8;
        edi = ebx;
        ecx = loc_1c >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = loc_1c & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        t6 = loc_8 + xi_ld32(XI_PTR(unsigned char *, xi_ld32((uint32_t)(uintptr_t)(self) + (0))) + (4176));
        if (loc_c + 4u < xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (4188)))
        {
            ebx = ebx + xi_ld32(XI_PTR(unsigned char *, xi_ld32((uint32_t)(uintptr_t)(self) + (4))) + (4176));
            loc_c = loc_c + 4u;
            loc_8 = t6;
            goto L_102ddecc;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32((uint32_t)(uintptr_t)(self) + (4))) + (4188));
        loc_c = loc_c + 4u;
L_102ddf05: ;
        t7 = loc_10 + xi_ld32(XI_PTR(unsigned char *, xi_ld32((uint32_t)(uintptr_t)(self) + (4))) + (4180));
        t8 = loc_18 + xi_ld32(XI_PTR(unsigned char *, xi_ld32((uint32_t)(uintptr_t)(self) + (0))) + (4180));
        if (loc_14 + 1u < xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (4192)))
        {
            esi = t8;
            loc_14 = loc_14 + 1u;
            loc_18 = t8;
            loc_10 = t7;
            goto L_102ddebe;
        }
    edx = (uint32_t)(uintptr_t)(self);
    }
    eax = 0u;
    goto L_102ddf2f;
L_102dde42: ;
    loc_2c = 8u;
    goto L_102dde44;
    return eax;
}
