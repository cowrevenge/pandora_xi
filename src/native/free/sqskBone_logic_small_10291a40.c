/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10291a40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqskBone_logic_small_10291a40.h"
#include "SqQuat_NormalizeVec4_1027af40.h"

void sqskBone_logic_small(uint32_t arg_0x4, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    t1 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, t1) + (108), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, t1) + (112), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, t1) + (116), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t1) + (104), (uint32_t)(0x3f800000u));
    arg_0x4 = (uint32_t)(t1 + 0x68u);
    *out_edx = 0x3f800000u;
    SqQuat_NormalizeVec4(t1 + 0x68u, 0u, &pnx_callee_st, &pnx_callee_top, 0u); return;
}
