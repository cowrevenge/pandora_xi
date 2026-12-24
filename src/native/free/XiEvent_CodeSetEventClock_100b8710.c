/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b8710.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeSetEventClock_100b8710.h"
#include "Time_FromHours_1018bf50.h"
#include "Time_Normalize_1018bc40.h"
#include "XiDateTime_DisableGameTimer_1018c4f0.h"
#include "XiDateTime_GetCurrentDateTime_1018c180.h"
#include "XiDateTime_SetCurrentDateTime_1018c1e0.h"
#include "XiDateTime_SetMinute_1018bf00.h"
#include "XiDateTime_ctor_v_1018bbb0.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_set_area_weather_100940b0.h"

void XiEvent_CodeSetEventClock(unsigned char *self, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x1cu);
    t1 = (XiDateTime_ctor_v(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)))), 0u);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(3u));
    *out_edx = t4;
    t5 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t3 == 0xffu)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        ebp = t5;
    }
    else
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        ebp = t5;
        edi = t3;
        XI_GLOBAL(uint8_t, 0x104886dau) = (uint8_t)(1u);
;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x14u;
        (XiDateTime_DisableGameTimer(), 0u);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
        *out_edx = t9;
        t10 = (XiDateTime_GetCurrentDateTime(XI_CAST(unsigned char *, t8), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (uint32_t)(pnx_sp0_src + (uint32_t)(-4))), 0u);
        t11 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-24), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (0))));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, t10) + (0));
        *out_edx = t11;
        t12 = xi_ld32(XI_PTR(unsigned char *, t10) + (0));
        t13 = (Time_Normalize(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), t12, eax, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t14 = (*out_edx);
        xi_st32(pnx_sp0 + (-24), (uint32_t)(edi));
        *out_edx = t14;
        t15 = (Time_FromHours(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), edi, (pnx_esp - 0x8u)), 0u);
        t16 = (*out_edx);
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        *out_edx = t16;
        t17 = (XiDateTime_SetMinute(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-8))), 0u, (pnx_esp - 0x8u)), 0u);
        t18 = (*out_edx);
        t19 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t19));
        *out_ecx = t19;
        *out_edx = t18;
        t20 = (XiDateTime_SetCurrentDateTime(t19, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t21 = (*out_ecx);
        t22 = (*out_edx);
        eax = t20;
        ecx = t21;
        edx = t22;
    }
    if (ebp != 0xffu)
    {
        xi_st32(pnx_sp0 + (-24), (uint32_t)(ebp));
        XI_GLOBAL(uint8_t, 0x104886dbu) = (uint8_t)(1u);
;
        *out_esi = (uint32_t)(uintptr_t)(self);
        pnx_esp = pnx_sp0_src - 0x14u;
        (XiEvent_set_area_weather(XI_CAST(unsigned char *, ecx), ebp, ebp, 0u, edi, edx, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 5u)));
    *out_esi = in_esi;
    return;
}
