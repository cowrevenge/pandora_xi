/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10019590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiTimerLow_CXiTimerLow_GetElapsed_10019590.h"

uint32_t CXiTimerLow_CXiTimerLow_GetElapsed(struct CXiTimerLow *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t1 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329400u))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t2 = t1 - (self->field_0x1c) - (self->field_0xc);
    *out_edx = (self->field_0x1c);
    xi_fpush(pnx_st, pnx_top, (double)(int64_t)cow_i64(t2, 0u));
    return t2;
    return 0u;
}
