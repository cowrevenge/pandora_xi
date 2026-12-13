/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10021d50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCameraManager_GetDirection_10021d50.h"

void YmCameraManager_GetDirection(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d6;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xf8u);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10026eb0u)((uint32_t)(uintptr_t)(self + 0xf8u), (uint32_t)(uintptr_t)(self + 0x44u));
    t1 = in_ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x50u);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10026eb0u)((uint32_t)(uintptr_t)(self + 0x104u), (uint32_t)(uintptr_t)(self + 0x50u));
    t2 = in_edx;
    t3 = xi_ld32(self + (92));
    xi_st32(self + (272), (uint32_t)(t3));
    *out_edx = t2;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
    t4 = ((uint32_t (*)(void))(uintptr_t)0x100152c0u)();
    t5 = in_edx;
    d6 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(self + (276), (float)((float)d6));
    *out_edx = t5;
    return;
}
