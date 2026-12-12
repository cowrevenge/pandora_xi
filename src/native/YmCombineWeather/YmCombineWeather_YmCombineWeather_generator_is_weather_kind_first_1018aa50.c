/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018aa50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCombineWeather_YmCombineWeather_generator_is_weather_kind_first_1018aa50.h"
#include "YmGenerater_IsNever_100539e0.h"
#include "YmGenerater_fn_100493c0_100493c0.h"

uint32_t YmCombineWeather_YmCombineWeather_generator_is_weather_kind_first(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg1 == 0u)
    {
        esi = 0u;
    }
    else
    {
        esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    }
    if (!(xi_ld32(XI_PTR(unsigned char *, esi) + (216)) >> 0xcu & 1u))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (216)) >> 0xcu;
        edx = in_edx;
    }
    else
    {
        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))) + (444)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))) + (444));
            edx = in_edx;
            goto L_1018aaa2;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))) + (444));
        *out_eax = eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = YmGenerater_IsNever(XI_CAST(unsigned char *, esi), edx, edx, &pnx_callee_edx);
        t2 = machine_edx;
        if ((uint8_t)t1 != 0u)
        {
            eax = t1;
            edx = t2;
            goto L_1018aa93;
        }
        eax = t1;
        edx = t2;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t3 = (YmGenerater_fn_100493c0(esi, eax, edx, &pnx_callee_eax), 0u);
        t4 = machine_edx;
        if ((xi_ld8(XI_PTR(unsigned char *, t3) + (0)) & 4u) != 0u)
        {
            eax = t3;
            edx = t4;
            goto L_1018aab0;
        }
        eax = t3;
        edx = t4;
L_1018aa93: ;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t5 = (YmGenerater_fn_100493c0(esi, eax, edx, &pnx_callee_eax), 0u);
        t6 = machine_edx;
        if ((xi_ld32(XI_PTR(unsigned char *, t5) + (0)) & 0x4000000u) != 0u)
        {
            eax = t5;
            edx = t6;
            goto L_1018aab0;
        }
        eax = t5;
        edx = t6;
L_1018aaa2: ;
        *out_eax = eax;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t7 = ((uint32_t (*)(void))(uintptr_t)0x100531d0u)();
        xi_st32(XI_PTR(unsigned char *, esi) + (100), (uint32_t)(arg2));
        eax = t7;
        edx = arg2;
    }
L_1018aab0: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
