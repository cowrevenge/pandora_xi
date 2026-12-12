/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012bfe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInputDisplay_FsTextInputDisplay_draw_time_1012bfe0.h"

void FsTextInputDisplay_FsTextInputDisplay_draw_time(struct FsTextInputDisplay *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    d1 = xi_fr(pnx_fcw, (double)(self->field_0x18) * (double)(XI_GLOBAL(uint32_t, 0x1032b160u)));
    xi_fpush(pnx_st, pnx_top, d1);
    t2 = ((uint32_t (*)(void))(uintptr_t)0x10311c6cu)();
    t3 = in_ecx;
    t4 = machine_edx;
    *out_edx = t4;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t5 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x101c93c0u)(t2, 0x80808080u, 1u);
    t6 = machine_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x101c9b50u)(arg1 + 0x69u, arg2 + 9u, t5, 0x80808080u, 1u, 0x3f800000u, 0x3f800000u);
    return;
}
