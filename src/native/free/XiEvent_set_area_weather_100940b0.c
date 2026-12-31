/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100940b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_set_area_weather_100940b0.h"
#include "Time_SetNormalized_1018bbc0.h"
#include "XiArea_SetWeather_101874f0.h"
#include "XiEvent_get_actor_slot_1018bb10.h"

uint32_t XiEvent_set_area_weather(unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;

    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x10u);
    (Time_SetNormalized((uint32_t)(pnx_sp0_src + (uint32_t)(-4)), 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    *out_edx = t2;
    pnx_esp = pnx_sp0_src - 0x4u;
    (Time_SetNormalized((uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg1));
    *out_edx = t3;
    t4 = (XiEvent_get_actor_slot((XI_GLOBAL(uint32_t, 0x1065cb04u)), arg1, &pnx_callee_eax, &pnx_callee_ecx), pnx_callee_eax);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t4));
    pnx_esp = pnx_sp0_src - 0x8u;
    return (uint32_t)(XiArea_SetWeather(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))), t4, xi_ld32(pnx_sp0 + (-8)), (uint32_t)(uintptr_t)(self), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
}
