/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101898b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "color_logic_small_101898b0.h"
#include "free_ftol_10311c6c_10311c6c.h"

void color_logic_small(uint32_t arg1, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t arg_0x8, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d2;
    uint32_t t1;
    uint32_t t3;
    t1 = (uint32_t)(int16_t)arg_0x8 - (uint32_t)(int16_t)arg3;
    arg_0x8 = (uint32_t)(t1);
    d2 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * (double)arg_0x10);
    xi_fpush(pnx_st, pnx_top, d2);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    xi_st16(XI_PTR(unsigned char *, arg1) + (0), (uint16_t)((uint16_t)(arg3 + t3)));
    *out_edx = arg1;
    return;
}
