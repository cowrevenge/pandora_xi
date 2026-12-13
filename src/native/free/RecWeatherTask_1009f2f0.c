/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009f2f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecWeatherTask_1009f2f0.h"
#include "Time_Normalize_1018bc40.h"
#include "XiArea_SetWeather_101874f0.h"
#include "XiDateTime_SetTickRealFrame_1018bbe0.h"
#include "XiDateTime_ctor_v_1018bbb0.h"
#include "XiEvent_get_actor_slot_1018bb10.h"

void RecWeatherTask(uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx)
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
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-8)));
    t1 = (XiDateTime_ctor_v(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)))), 0u);
    t2 = machine_edx;
    *out_edx = t2;
    t3 = (XiDateTime_ctor_v(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)))), 0u);
    t4 = in_ecx;
    t5 = machine_edx;
    if ((XI_GLOBAL(uint32_t, 0x104807f6u)) != 0u)
    {
        eax = (t3 & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x104807f6u));
        ecx = t4;
        edx = t5;
        if ((XI_GLOBAL(uint32_t, 0x10487e48u)) == 0u)
        {
            t6 = (XI_GLOBAL(uint32_t, 0x104807f8u));
            t7 = (XI_GLOBAL(uint32_t, 0x104807f0u));
            t8 = (XI_GLOBAL(uint32_t, 0x1047faacu));
            XI_GLOBAL(uint32_t, 0x104855a4u) = (uint32_t)(t6);
;
            XI_GLOBAL(uint32_t, 0x10485fe0u) = (uint16_t)((uint16_t)t7);
;
            XI_GLOBAL(uint32_t, 0x10482f24u) = (uint16_t)((uint16_t)t8);
;
            xi_st32(pnx_sp0 + (-12), (uint32_t)(t6 * 0x3cu));
            *out_edx = (edx & 0xffff0000u) | t8;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            (XiDateTime_SetTickRealFrame(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), t6 * 0x3cu, eax, edx, &pnx_callee_edx), 0u);
            t9 = machine_edx;
            t10 = (uint16_t)(XI_GLOBAL(uint32_t, 0x10482f24u)) * 0xe10u;
            xi_st32(pnx_sp0 + (-12), (uint32_t)(t10));
            (Time_Normalize(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), t10, eax, edx, &pnx_callee_edx), 0u);
            t11 = xi_ld32(pnx_sp0 + (-8));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(t11));
            t12 = xi_ld32(pnx_sp0 + (-4));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t12));
            t13 = (uint16_t)(XI_GLOBAL(uint32_t, 0x104807f0u));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(t13));
            *out_edx = t11;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
            t14 = (XiEvent_get_actor_slot((XI_GLOBAL(uint32_t, 0x1065cb04u)), t13, &pnx_callee_eax), 0u);
            t15 = machine_edx;
            xi_st32(pnx_sp0 + (-20), (uint32_t)(t14));
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
            XiArea_SetWeather(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))), t14, xi_ld32(pnx_sp0 + (-16)), xi_ld32(pnx_sp0 + (-12)), eax, in_ebp, in_ebx, (XI_GLOBAL(uint32_t, 0x1065cb04u)), in_edi, edx, in_esi, in_ebp, in_ebx, in_edi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
            XI_GLOBAL(uint32_t, 0x104807f6u) = (uint8_t)(0u);
;
        }
    }
    return;
}
