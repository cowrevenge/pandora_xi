/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018aae0 */
#define XI_TYPED
#include "YmCombineWeather_YmCombineWeather_generator_is_weather_kind_second_1018aae0.h"
#include "YmGenerater_IsNever_100539e0.h"
#include "YmGenerater_create_elem_task_100531d0.h"
#include "YmGenerater_fn_100493c0_100493c0.h"

uint32_t YmCombineWeather_YmCombineWeather_generator_is_weather_kind_second(struct o_100536c0_v173 **arg1, uint32_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint8_t *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (arg1 == 0)
    {
        esi = 0u;
    }
    else
    {
        esi = (uintptr_t)(*arg1);
    }
    t1 = ((struct o_1018aae0_v5 *)esi)->f_d8;
    if (!(((uint32_t)t1 >> 0xcu) & 1u))
    {
        eax = t1;
        edx = in_edx;
    }
    else
    {
        eax = t1;
        if ((((uint32_t)eax >> 8u) & 8u) != 0u)
        {
            edx = in_edx;
        }
        else
        {
            *out_eax = eax;
            *out_edx = in_edx;
            t2 = YmGenerater_IsNever((struct o_10044ae0_v155 *)((struct o_1018aae0_v5 *)esi), (*out_edx), out_edx);
            t3 = (*out_edx);
            if (((uint8_t)t2) != 0u)
            {
                eax = t2;
                edx = t3;
            }
            else
            {
                eax = t2;
                edx = t3;
                *out_eax = eax;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t4 = (YmGenerater_fn_100493c0((uintptr_t)((struct o_1018aae0_v5 *)esi), &pnx_callee_eax, out_edx), ((uint8_t *)pnx_callee_eax));
                }
                t5 = (*out_edx);
                if (((*t4) & 4u) != 0u)
                {
                    eax = (uintptr_t)t4;
                    edx = t5;
                    goto L_1018ab2a;
                }
                eax = (uintptr_t)t4;
                edx = t5;
                *out_eax = eax;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t6 = (YmGenerater_fn_100493c0((uintptr_t)((struct o_1018aae0_v5 *)esi), &pnx_callee_eax, out_edx), pnx_callee_eax);
                }
                t7 = (*out_edx);
                if (((*((uint32_t *)t6)) & 0x4000000u) == 0u)
                {
                    eax = t6;
                    edx = t7;
                    goto L_1018ab31;
                }
                eax = t6;
                edx = t7;
            L_1018ab2a:;
                *out_eax = eax;
                *out_edx = edx;
                t8 = ((XI_AT(-8) YmGenerater_create_elem_task(0u, (struct o_100531d0_1 *)((struct o_1018aae0_v5 *)esi), in_df, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_edi, (struct o_100531d0_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                t9 = (*out_edx);
                eax = t8;
                edx = t9;
            }
        }
    }
L_1018ab31:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCombineWeather_YmCombineWeather_generator_is_weather_kind_second(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) YmCombineWeather_YmCombineWeather_generator_is_weather_kind_second((struct o_100536c0_v173 **)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
