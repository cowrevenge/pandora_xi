/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1017a520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiArea_GetCurrentWeatherID_wrapper_1017a520.h"
#include "KO_do_rand_101674c0.h"
#include "XiArea_GetCurrentWeatherID_101880b0.h"

void XiArea_GetCurrentWeatherID_wrapper(unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    xi_st32(XI_PTR(unsigned char *, arg1) + (352), (uint32_t)(0u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-20), xi_ld32(pnx_sp0 + (-8)));
    t1 = (XiArea_GetCurrentWeatherID((XI_GLOBAL(uint32_t, 0x1065cb04u)), &pnx_callee_eax), 0u);
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)((KO_do_rand((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34428u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), t1), 0u));
    t4 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, arg1) + (352), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (0))));
    *out_edx = t4;
    return;
}
