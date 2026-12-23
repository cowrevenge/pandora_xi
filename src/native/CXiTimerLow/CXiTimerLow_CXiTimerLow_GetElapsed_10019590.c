/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10019590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiTimerLow_CXiTimerLow_GetElapsed_10019590.h"

uint32_t CXiTimerLow_CXiTimerLow_GetElapsed(struct CXiTimerLow *self, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329400u))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t2 = t1 - (self->field_0x1c) - (self->field_0xc);
    *out_edx = (self->field_0x1c);
    xi_fpush(pnx_st, pnx_top, (double)(int64_t)cow_i64(t2, 0u));
    return t2;
    return 0u;
}
