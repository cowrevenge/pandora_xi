/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018a320.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Env_UpdateTimeKeys_1018a320.h"
#include "YmCombineWeather_fn_1018a2a0_1018a2a0.h"
#include "YmCombineWeather_fn_1018a2c0_1018a2c0.h"

void Env_UpdateTimeKeys(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(void))(uintptr_t)0x1018a220u)();
    t2 = machine_edx;
    *out_edx = t2;
    t3 = ((uint32_t (*)(void))(uintptr_t)0x1018a260u)();
    t4 = machine_edx;
    *out_edx = t4;
    t5 = (uint32_t)(uintptr_t)((YmCombineWeather_fn_1018a2a0((uint32_t)(uintptr_t)(self), 0u, 0u, 0u), 0u));
    t6 = machine_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t6;
    YmCombineWeather_fn_1018a2c0((uint32_t)(uintptr_t)(self), t5, t6, 0u); return;
    return;
}
