/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dd970.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "enDirCliToNet_100dd970.h"
#include "enDirCli_100dd9d0.h"
#include "free_ftol_10311c6c_10311c6c.h"

void enDirCliToNet(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
double d4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = (enDirCli(arg1, 0u, arg1, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    d4 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t3;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d4 * (double)(XI_GLOBAL(uint32_t, 0x1032a344u))) * (double)(XI_GLOBAL(uint32_t, 0x10331814u))));
    free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
