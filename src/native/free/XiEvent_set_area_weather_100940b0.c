/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100940b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_set_area_weather_100940b0.h"
#include "Time_SetNormalized_1018bbc0.h"
#include "XiArea_SetWeather_101874f0.h"
#include "XiEvent_get_actor_slot_1018bb10.h"

void XiEvent_set_area_weather(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-16), xi_ld32(pnx_sp0 + (-4)));
    (Time_SetNormalized((uint32_t)(uintptr_t)(pnx_sp0 + (-4)), 0u, 0u, &pnx_callee_eax), 0u);
    t1 = in_ecx;
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    *out_edx = t2;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    (Time_SetNormalized((uint32_t)(uintptr_t)(pnx_sp0 + (-8)), 0u, 0u, &pnx_callee_eax), 0u);
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg1));
    *out_edx = t3;
    t4 = (XiEvent_get_actor_slot((XI_GLOBAL(uint32_t, 0x1065cb04u)), arg1, &pnx_callee_eax), 0u);
    t5 = machine_edx;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    XiArea_SetWeather(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))), t4, xi_ld32(pnx_sp0 + (-8)), (uint32_t)(uintptr_t)(self), in_eax, in_ebp, in_ebx, (XI_GLOBAL(uint32_t, 0x1065cb04u)), in_edi, in_edx, in_esi, in_ebp, in_ebx, in_edi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    return;
}
