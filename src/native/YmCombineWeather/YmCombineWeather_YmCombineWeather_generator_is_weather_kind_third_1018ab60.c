/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018ab60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCombineWeather_YmCombineWeather_generator_is_weather_kind_third_1018ab60.h"
#include "YmCombineWeather_YmCombineWeather_release_resource_1018abb0.h"
#include "YmGenerater_IsNever_100539e0.h"
#include "YmGenerater_fn_100493c0_100493c0.h"

uint32_t YmCombineWeather_YmCombineWeather_generator_is_weather_kind_third(uint32_t arg1, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg1 == 0u)
    {
        esi = 0u;
    }
    else
    {
        esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    }
    if ((xi_ld32(XI_PTR(unsigned char *, esi) + (216)) >> 8u & 8u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (216));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (216));
        *out_eax = eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = YmGenerater_IsNever(XI_CAST(unsigned char *, esi), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
        t2 = (*out_edx);
        if ((uint8_t)t1 != 0u)
        {
            eax = t1;
            edx = t2;
        }
        else
        {
            eax = t1;
            edx = t2;
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t3 = (YmGenerater_fn_100493c0(esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t4 = (*out_ecx);
            t5 = (*out_edx);
            if ((xi_ld8(XI_PTR(unsigned char *, t3) + (0)) & 4u) != 0u)
            {
                eax = t3;
                ecx = t4;
                edx = t5;
                goto L_1018aba0;
            }
            eax = t3;
            edx = t5;
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t6 = (YmGenerater_fn_100493c0(esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t7 = (*out_ecx);
            t8 = (*out_edx);
            if ((xi_ld32(XI_PTR(unsigned char *, t6) + (0)) & 0x4000000u) == 0u)
            {
                eax = t6;
                edx = t8;
                goto L_1018aba9;
            }
            eax = t6;
            ecx = t7;
            edx = t8;
L_1018aba0: ;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t9 = (YmCombineWeather_YmCombineWeather_release_resource(XI_CAST(uint32_t *, esi), eax, 0u, 0u, (*out_ecx), 0u, esi, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t10 = (*out_edx);
            eax = t9;
            edx = t10;
        }
    }
L_1018aba9: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
