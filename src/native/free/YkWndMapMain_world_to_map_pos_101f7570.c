/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f7570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_world_to_map_pos_101f7570.h"
#include "GetMapIdx_101f75c0.h"
#include "free_ftol_10311c6c_10311c6c.h"

void YkWndMapMain_world_to_map_pos(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, float arg_0x10, float arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d10;
    double d4;
    double d5;
    double d6;
    double d9;
    uint32_t t1;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t7;
    uint32_t t8;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = GetMapIdx(arg1, &pnx_callee_st, &pnx_callee_top, 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    d4 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t3;
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x10 * xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / d4)) * (double)(XI_GLOBAL(uint32_t, 0x1032a698u))) + (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    d6 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / d4);
    xi_fpush(pnx_st, pnx_top, d5);
    t7 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t8 = machine_edx;
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d6 * (double)arg_0x14) * (double)(XI_GLOBAL(uint32_t, 0x1032a698u)));
    xi_st16(XI_PTR(unsigned char *, arg2) + (0), (uint16_t)((uint16_t)t7));
    d10 = xi_fr(pnx_fcw, d9 + (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_fpush(pnx_st, pnx_top, d10);
    t11 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    xi_st16(XI_PTR(unsigned char *, arg3) + (0), (uint16_t)((uint16_t)-t11));
    return;
}
