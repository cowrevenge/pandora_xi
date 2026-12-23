/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10177650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneSetUp_step_ntGameTimeGet_a_10177650.h"
#include "ntGameTimeGet_101039e0.h"

void ZoneSetUp_step_ntGameTimeGet_a(uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d4;
    double d6;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t5;
    t1 = arg_0xc;
    XI_GLOBAL(uint32_t, 0x1047bc88u) = (uint32_t)(t1);
;
    XI_GLOBAL(uint32_t, 0x1047bc8cu) = (uint32_t)(0u);
;
    t2 = arg2 * 0x3cu - arg1 * 0x3cu;
    arg_0xc = (uint32_t)(t2);
    *out_eax = arg2 * 3u - arg1 * 3u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (ntGameTimeGet((pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    d4 = (double)(XI_GLOBAL(float, 0x1032961cu));
    t5 = arg_0xc;
    XI_GLOBAL(uint8_t, 0x1065ca28u) = (uint8_t)(0u);
;
    arg_0xc = (uint32_t)(t3 - arg1);
    XI_GLOBAL(float, 0x10376ff0u) = (float)xi_fr(pnx_fcw, d4 / (double)(int32_t)t5);
;
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * (double)(XI_GLOBAL(float, 0x10329ce8u))) / (double)(int32_t)t5);
    XI_GLOBAL(float, 0x1065ca2cu) = (float)d6;
;
    return;
}
