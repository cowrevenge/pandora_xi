/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025c8c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FontGlyphCache_upload_dirty_tiles_1025c8c0.h"

void FontGlyphCache_upload_dirty_tiles(unsigned char *self, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    if (xi_ld32(self + (24)) != 0u)
    {
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0x2000u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        t1 = xi_ld32(self + (4));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t1));
        *out_eax = t1;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
        xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-8)));
        t2 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0))) + (44))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0)))), (uint32_t)(uintptr_t)(t1), 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), 0x2000u);
        t3 = (*out_edx);
        if ((int32_t)t2 >= 0)
        {
            edx = t3;
            xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
            t4 = xi_ld32(self + (20)) * xi_ld32(self + (24));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
            t5 = xi_ld32(self + (32));
            t6 = xi_ld32(pnx_sp0 + (-4));
            esi = t5;
            edi = t6;
            ecx = t4 >> 2u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            ecx = t4 & 3u;
            while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
            t7 = xi_ld32(self + (4));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(t7));
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t7) + (0))) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (0))), (uint32_t)(uintptr_t)(t7));
        }
    }
    return;
}
