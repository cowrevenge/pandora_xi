/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102de9f4.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXBlt_BltBox2D_A8_102de9f4.h"

uint32_t CD3DXBlt_BltBox2D_A8(unsigned char *self, uint32_t *out_edx)
{
    uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_8;
    uint32_t loc_c;

    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x18u));
    ebx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x18u));
    esi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x18u)) + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x105cu)) * xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x1050u));
    edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x1050u));
L_102dea81: ;
    if (edx < esi)
    {
        loc_14 = ebx;
        goto L_102dea1b;
    }
    *out_edx = edx;
    return 0u;
L_102dea1b: ;
    edi = edi + edx;
    cf = edx < edx + xi_ld32(XI_PTR(unsigned char *, eax + 0x1058u));
    eax = edx + xi_ld32(XI_PTR(unsigned char *, eax + 0x1058u));
    loc_c = ebx;
    loc_8 = edx;
L_102dea65: ;
    if (cf)
    {
        loc_10 = edi;
        goto L_102dea2f;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    edx = edx + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x1050u)) * 2u;
    ebx = loc_14 + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 0x1050u));
    edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))) + 0x1050u));
    goto L_102dea81;
L_102dea2f: ;
    xi_st8(XI_PTR(unsigned char *, loc_c), (uint8_t)((uint8_t)((xi_ld8(XI_PTR(unsigned char *, loc_10)) + xi_ld8(XI_PTR(unsigned char *, loc_8)) + xi_ld8(XI_PTR(unsigned char *, edi + 1u)) + xi_ld8(XI_PTR(unsigned char *, loc_8 + 1u)) + 2u) >> 2u)));
    edi = loc_10 + 2u;
    cf = loc_8 + 2u < eax;
    loc_c = loc_c + 1u;
    loc_8 = loc_8 + 2u;
    goto L_102dea65;
    return 0u;
}
