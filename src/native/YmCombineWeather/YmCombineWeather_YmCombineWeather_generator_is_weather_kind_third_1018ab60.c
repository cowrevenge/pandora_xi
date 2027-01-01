/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018ab60 */
#define XI_TYPED
#include "YmCombineWeather_YmCombineWeather_generator_is_weather_kind_third_1018ab60.h"
#include "YmCombineWeather_YmCombineWeather_release_resource_1018abb0.h"
#include "YmGenerater_IsNever_100539e0.h"
#include "YmGenerater_fn_100493c0_100493c0.h"

uint32_t YmCombineWeather_YmCombineWeather_generator_is_weather_kind_third(struct o_100446a0_v333 **arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t2;
    uint8_t *t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (arg1 == 0)
    {
        esi = 0u;
    }
    else
    {
        esi = (uintptr_t)(*arg1);
    }
    if ((((uint32_t)((struct o_1018ab60_v2 *)esi)->f_d8 >> 8u) & 8u) == 0u)
    {
        eax = ((struct o_1018ab60_v2 *)esi)->f_d8;
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_1018ab60_v2 *)esi)->f_d8;
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = YmGenerater_IsNever((struct o_100539e0_0 *)((struct o_1018ab60_v2 *)esi), (*out_edx), out_edx);
        t2 = (uint32_t)(*out_edx);
        if (((uint8_t)t1) != 0u)
        {
            eax = t1;
            edx = t2;
        }
        else
        {
            eax = t1;
            edx = t2;
            *out_eax = eax;
            *out_edx = (uint32_t)edx;
            {
                pnx_callee_eax = (*out_eax);
                t3 = (YmGenerater_fn_100493c0((struct o_100493c0_0 *)((struct o_1018ab60_v2 *)esi), &pnx_callee_eax, out_edx), ((uint8_t *)pnx_callee_eax));
            }
            t4 = (uint32_t)(*out_ecx);
            t5 = (uint32_t)(*out_edx);
            if (((*t3) & 4u) != 0u)
            {
                eax = (uintptr_t)t3;
                ecx = t4;
                edx = t5;
                goto L_1018aba0;
            }
            eax = (uintptr_t)t3;
            edx = t5;
            *out_eax = eax;
            *out_edx = (uint32_t)edx;
            {
                pnx_callee_eax = (*out_eax);
                t6 = (YmGenerater_fn_100493c0((struct o_100493c0_0 *)((struct o_1018ab60_v2 *)esi), &pnx_callee_eax, out_edx), pnx_callee_eax);
            }
            t7 = (uint32_t)(*out_ecx);
            t8 = (uint32_t)(*out_edx);
            if (((*((uint32_t *)t6)) & 0x4000000u) == 0u)
            {
                eax = t6;
                edx = t8;
                goto L_1018aba9;
            }
            eax = t6;
            ecx = t7;
            edx = t8;
        L_1018aba0:;
            *out_edx = (uint32_t)edx;
            {
                pnx_callee_eax = eax;
                t9 = ((XI_AT(-12) YmCombineWeather_YmCombineWeather_release_resource((struct o_1018abb0_0 *)((struct o_1018ab60_v2 *)esi), reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t10 = (*out_edx);
            eax = t9;
            edx = t10;
        }
    }
L_1018aba9:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCombineWeather_YmCombineWeather_generator_is_weather_kind_third(a0, a1, a2, a3, a4, a5) (XI_SP(a2) YmCombineWeather_YmCombineWeather_generator_is_weather_kind_third((struct o_100446a0_v333 **)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
