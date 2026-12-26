/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cd060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkFurniture_OnMove_inner_step_101cd060.h"
#include "config_get_value_10193850.h"

uint32_t YkFurniture_OnMove_inner_step(uint32_t arg1, uint32_t in_eax, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d2;
    double d3;
    uint32_t t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (config_get_value(0xc1u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    if (t1 == 1u) goto L_101cd097;
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (80))) + (76));
    d3 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (80))) + (88));
    if ((xi_fsw(d2, d3, (*pnx_top), 0u, in_fswx) & 0x100u) != 0u) goto L_101cd097;
return (uint32_t)(uintptr_t)((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, 0x10337e04u + arg1)));
L_101cd097: ;
    return arg1;
    return 0u;
}
