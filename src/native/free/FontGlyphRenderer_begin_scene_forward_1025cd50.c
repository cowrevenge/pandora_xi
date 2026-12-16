/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025cd50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FontGlyphRenderer_begin_scene_forward_1025cd50.h"
#include "free_ftol_10311c6c_10311c6c.h"

void FontGlyphRenderer_begin_scene_forward(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0));
    t2 = xi_ld32(self + (4));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t3 = ((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (4))))(t2);
    t4 = in_ecx;
    t5 = machine_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t5;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, (double)(int32_t)t3 * (double)xi_ldf32(self + (12))));
    free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx)); return;
}
