/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025cd00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FontGlyphCacheSubA_deleting_dtor_inner_step_1025cd00.h"
#include "FontGlyphCacheSubA_deleting_dtor_inner_step_inner_step_1025cae0.h"

void FontGlyphCacheSubA_deleting_dtor_inner_step(unsigned char *self, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    xi_st32(self + (0), (uint32_t)(0x1033cf58u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (FontGlyphCacheSubA_deleting_dtor_inner_step_inner_step(), 0u);
    t2 = (*out_edx);
    if (xi_ld32(self + (8)) == 0u)
    {
        eax = t1;
    }
    else
    {
        ecx = xi_ld32(self + (8));
        edx = t2;
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t3 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t4 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        eax = t4;
    }
    if (xi_ld32(self + (4)) != 0u)
    {
        ecx = xi_ld32(self + (4));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
    }
    xi_st32(self + (0), (uint32_t)(0x1033cf88u));
    return;
}
