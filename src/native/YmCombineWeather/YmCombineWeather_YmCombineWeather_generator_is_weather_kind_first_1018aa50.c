/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018aa50 */
#define XI_TYPED
#include "YmCombineWeather_YmCombineWeather_generator_is_weather_kind_first_1018aa50.h"
#include "YmGenerater_IsNever_100539e0.h"
#include "YmGenerater_fn_100493c0_100493c0.h"

/* not converted yet: YmGenerater_create_elem_task */
#ifdef XI_JUDGE32
#include "YmGenerater_create_elem_task_100531d0.h"
#ifdef XI_STACK
#define YmGenerater_create_elem_task(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18) (YmGenerater_create_elem_task)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#else
#define YmGenerater_create_elem_task(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18) (YmGenerater_create_elem_task)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#endif
#else
extern void YmGenerater_create_elem_task(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmGenerater_create_elem_task(sp, ...) (YmGenerater_create_elem_task)(__VA_ARGS__)
#endif
uint32_t YmCombineWeather_YmCombineWeather_generator_is_weather_kind_first(struct o_100013c0_t3 *arg1, uintptr_t arg2, uint32_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_edx)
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
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if (arg1 == 0)
    {
        esi = 0u;
    }
    else
    {
        esi = arg1->f_0;
    }
    if (!(((uint32_t)((struct o_1018aa50_v5 *)esi)->f_d8 >> 0xcu) & 1u))
    {
        eax = (uint32_t)((struct o_1018aa50_v5 *)esi)->f_d8 >> 0xcu;
        edx = in_edx;
    }
    else
    {
        if (((struct o_10046380_v14 *)g_1065cb04)->f_1bc == 0)
        {
            eax = ((struct o_10046380_v14 *)g_1065cb04)->f_1bc;
            edx = in_edx;
            goto L_1018aaa2;
        }
        eax = ((struct o_10046380_v14 *)g_1065cb04)->f_1bc;
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = (uint32_t)YmGenerater_IsNever((struct o_100539e0_0 *)((struct o_1018aa50_v5 *)esi), (*out_edx), out_edx);
        t2 = (*out_edx);
        if (((uint8_t)t1) != 0u)
        {
            eax = t1;
            edx = t2;
            goto L_1018aa93;
        }
        eax = t1;
        edx = t2;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t3 = (YmGenerater_fn_100493c0((struct o_100493c0_0 *)((struct o_1018aa50_v5 *)esi), &pnx_callee_eax, out_edx), pnx_callee_eax);
        }
        t4 = (*out_edx);
        if (((*((uint8_t *)t3)) & 4u) != 0u)
        {
            eax = t3;
            edx = t4;
            goto L_1018aab0;
        }
        eax = t3;
        edx = t4;
    L_1018aa93:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t5 = (YmGenerater_fn_100493c0((struct o_100493c0_0 *)((struct o_1018aa50_v5 *)esi), &pnx_callee_eax, out_edx), pnx_callee_eax);
        }
        t6 = (*out_edx);
        if (((*((uint32_t *)t5)) & 0x4000000u) != 0u)
        {
            eax = t5;
            edx = t6;
            goto L_1018aab0;
        }
        eax = t5;
        edx = t6;
    L_1018aaa2:;
        *out_eax = eax;
        t7 = (YmGenerater_create_elem_task(-8, 0x0u, (uintptr_t)((struct o_1018aa50_v5 *)esi), in_df, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
        ((struct o_1018aa50_v5 *)esi)->f_64 = arg2;
        eax = t7;
        edx = arg2;
    }
L_1018aab0:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

#undef YmGenerater_create_elem_task

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCombineWeather_YmCombineWeather_generator_is_weather_kind_first(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a8) YmCombineWeather_YmCombineWeather_generator_is_weather_kind_first((struct o_100013c0_t3 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
