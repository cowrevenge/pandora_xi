/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f8de0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_ShowMark_101f8de0.h"
#include "YkWndImage_SetPosAuto_101ef990.h"

void YkWndMapMain_ShowMark(unsigned char *self, uint32_t arg2, uint32_t arg_0x4)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d3;
    double d5;
    uint32_t t1;
    uint32_t t2;
    uint32_t t4;
    t1 = (uint32_t)(int16_t)xi_ld16(XI_PTRP(unsigned char *, arg2 * 0x20u + (uint32_t)(uintptr_t)(self) + arg_0x4 * 0x140u + 0x17cu));
    t2 = arg_0x4;
    arg_0x4 = (uint32_t)(t1);
    d3 = (double)(float)(double)(int32_t)arg_0x4;
    t4 = (uint32_t)(int16_t)xi_ld16(XI_PTRP(unsigned char *, arg2 * 0x20u + (uint32_t)(uintptr_t)(self) + t2 * 0x140u + 0x17au));
    arg_0x4 = (uint32_t)(t4);
    d5 = (double)(float)(double)(int32_t)arg_0x4;
    (YkWndImage_SetPosAuto((unsigned char *)(uintptr_t)(uintptr_t)(self), cow_f2bits(d5), cow_f2bits(d3), cow_f2bits(d3), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    return;
}
