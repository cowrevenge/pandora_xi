/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025c8c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FontGlyphCache_upload_dirty_tiles_1025c8c0.h"

void FontGlyphCache_upload_dirty_tiles(unsigned char *self, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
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

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) != 0u)
    {
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0x2000u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t1));
        *out_eax = t1;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
        t2 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)) + 4u)))) + 0x2cu)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)))), 0u, 5u, t1, 0u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), 0x2000u);
        t3 = (*out_edx);
        if ((int32_t)t2 >= 0)
        {
            edx = t3;
            xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
            t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) * xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
            t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
            t6 = xi_ld32(pnx_sp0 + (-4));
            esi = t5;
            edi = t6;
            ecx = t4 >> 2u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            ecx = t4 & 3u;
            while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
            t7 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(t7));
            pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t7)) + 0x30u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, t7)), 0u, 1u, t7);
        }
    }
    return;
}
