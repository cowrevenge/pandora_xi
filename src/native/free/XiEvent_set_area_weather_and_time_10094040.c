/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10094040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_set_area_weather_and_time_10094040.h"
#include "Time_Normalize_1018bc40.h"
#include "XiArea_SetWeather_101874f0.h"
#include "XiDateTime_SetTickRealFrame_1018bbe0.h"
#include "XiDateTime_ctor_v_1018bbb0.h"
#include "XiEvent_get_actor_slot_1018bb10.h"

void XiEvent_set_area_weather_and_time(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-8)));
    t1 = (XiDateTime_ctor_v(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)))), 0u);
    t2 = machine_edx;
    *out_edx = t2;
    (XiDateTime_ctor_v(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)))), 0u);
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg2 * 0x3cu));
    *out_edx = t3;
    (XiDateTime_SetTickRealFrame(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), arg2 * 0x3cu, 0u, 0u, &pnx_callee_edx), 0u);
    t4 = machine_edx;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg3 * 0x3cu));
    (Time_Normalize(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), arg3 * 0x3cu, 0u, 0u, &pnx_callee_edx), 0u);
    t5 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t5));
    t6 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
    *out_edx = t5;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    t7 = (XiEvent_get_actor_slot((XI_GLOBAL(uint32_t, 0x1065cb04u)), arg1, &pnx_callee_eax), 0u);
    t8 = machine_edx;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    XiArea_SetWeather(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))), t7, xi_ld32(pnx_sp0 + (-16)), xi_ld32(pnx_sp0 + (-12)), in_eax, in_ebp, in_ebx, (XI_GLOBAL(uint32_t, 0x1065cb04u)), in_edi, in_edx, in_esi, in_ebp, in_ebx, in_edi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    return;
}
