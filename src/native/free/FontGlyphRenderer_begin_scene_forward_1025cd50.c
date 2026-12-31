/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025cd50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FontGlyphRenderer_begin_scene_forward_1025cd50.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t FontGlyphRenderer_begin_scene_forward(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0));
    t2 = xi_ld32(self + (4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t2));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_edx = t5;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, (double)(int32_t)t3 * (double)xi_ldf32(self + (12))));
    return free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));        
}
