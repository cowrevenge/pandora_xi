/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10245a90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "lobby_set_weather_and_time_10245a90.h"
#include "Time_FromHours_1018bf50.h"
#include "Time_Normalize_1018bc40.h"
#include "Time_SetNormalized_1018bbc0.h"
#include "XiArea_SetWeather_101874f0.h"
#include "XiDateTime_GetCurrentDateTime_1018c180.h"
#include "XiDateTime_SetCurrentDateTime_1018c1e0.h"
#include "XiDateTime_SetMinute_1018bf00.h"
#include "XiDateTime_ctor_v_1018bbb0.h"

void lobby_set_weather_and_time(uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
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
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    if ((XI_GLOBAL(uint32_t, 0x1065cb04u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1065cb04u));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-12)));
        (XiDateTime_ctor_v(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)))), 0u);
        t1 = in_ecx;
        t2 = machine_edx;
        xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
        *out_edx = t2;
        t3 = (XiDateTime_GetCurrentDateTime(XI_CAST(unsigned char *, t1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), 0u);
        t4 = machine_edx;
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (0))));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
        *out_edx = t4;
        t5 = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
        t6 = (Time_Normalize(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), t5, eax, 0u, &pnx_callee_edx), 0u);
        t7 = machine_edx;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
        t8 = (Time_FromHours(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), arg1), 0u);
        xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
        *out_edx = arg2;
        (XiDateTime_SetMinute(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), arg2), 0u);
        t9 = in_ecx;
        t10 = machine_edx;
        t11 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t11));
        *out_eax = t11;
        *out_edx = t10;
        t12 = (XiDateTime_SetCurrentDateTime(t11, eax, 0u, 0u), 0u);
        t13 = machine_edx;
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
        *out_edx = t13;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
        t14 = (XiDateTime_GetCurrentDateTime(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), 0u);
        t15 = machine_edx;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
        (Time_SetNormalized((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), 0u, 0u, &pnx_callee_eax), 0u);
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (0))));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x796e7573u));
        *out_esi = t14;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
        XiArea_SetWeather(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))), 0x796e7573u, xi_ld32(XI_PTR(unsigned char *, t14) + (0)), xi_ld32(pnx_sp0 + (-16)), eax, in_ebp, in_ebx, (XI_GLOBAL(uint32_t, 0x1065cb04u)), in_edi, in_edx, in_esi, in_ebp, in_ebx, in_edi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    }
    *out_esi = in_esi;
    return;
}
