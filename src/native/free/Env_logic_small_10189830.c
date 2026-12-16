/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10189830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Env_logic_small_10189830.h"
#include "free_ftol_10311c6c_10311c6c.h"

void Env_logic_small(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    uint32_t t2;
    uint32_t t3;
    *out_edx = in_edx;
    d1 = xi_fr(pnx_fcw, (double)(int64_t)cow_i64(arg2 - arg3, 0u) * (double)arg_0x10);
    xi_fpush(pnx_st, pnx_top, d1);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t2 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t3 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(arg3 + t2));
    *out_edx = t3;
    return;
}
