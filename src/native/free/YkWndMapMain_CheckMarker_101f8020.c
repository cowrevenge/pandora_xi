/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f8020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_CheckMarker_101f8020.h"

void YkWndMapMain_CheckMarker(unsigned char *self, uint32_t in_ebp, uint32_t in_edx)
{
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;

    xi_st32(self + (1740), (uint32_t)(0x58494d4bu));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x6d6u);
    edx = in_edx;
    ebp = in_ebp;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x17au);
    loc_4 = 0u;
L_101f8041: ;
    eax = esi;
    edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)loc_4 + 3u);
    edi = 0xau;
L_101f804f: ;
    xi_st8(XI_PTR(unsigned char *, ecx) + (18), (uint8_t)(0u));
    xi_st16(XI_PTR(unsigned char *, ecx) + (-2), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, ecx) + (0), (uint16_t)(0u));
    xi_st8(XI_PTR(unsigned char *, ecx) + (2), (uint8_t)(0u));
    xi_st16(XI_PTR(unsigned char *, eax) + (-6), (uint16_t)(0u));
    xi_st8(XI_PTR(unsigned char *, eax) + (-4), (uint8_t)((uint8_t)edx));
    t1 = xi_ld16(XI_PTR(unsigned char *, ecx) + (-2));
    xi_st16(XI_PTR(unsigned char *, eax) + (0), (uint16_t)((uint16_t)t1));
    t2 = xi_ld16(XI_PTR(unsigned char *, ecx) + (0));
    xi_st16(XI_PTR(unsigned char *, eax) + (2), (uint16_t)((uint16_t)t2));
    xi_st16(XI_PTR(unsigned char *, eax) + (4), (uint16_t)(0x10u));
    xi_st16(XI_PTR(unsigned char *, eax) + (6), (uint16_t)(1u));
    xi_st32(XI_PTR(unsigned char *, eax) + (18), (uint32_t)(ecx + 2u));
    xi_st16(XI_PTR(unsigned char *, eax) + (10), (uint16_t)(2u));
    if (edi != 1u)
    {
        eax = eax + 0x20u;
        ecx = ecx + 0x16u;
        ebp = ((ebp | t1) & 0xffff0000u) | t2;
        edi = edi - 1u;
        goto L_101f804f;
    }
    eax = eax + 0x20u;
    ecx = ecx + 0x16u;
    ebp = ((ebp | t1) & 0xffff0000u) | t2;
    if ((int32_t)(loc_4 + 1u) < 2)
    {
        esi = eax;
        loc_4 = loc_4 + 1u;
        goto L_101f8041;
    }
    loc_4 = loc_4 + 1u;
    return;
}
