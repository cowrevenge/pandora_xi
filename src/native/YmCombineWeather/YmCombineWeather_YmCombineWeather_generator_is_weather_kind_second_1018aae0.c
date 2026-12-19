/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018aae0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCombineWeather_YmCombineWeather_generator_is_weather_kind_second_1018aae0.h"
#include "YmGenerater_IsNever_100539e0.h"
#include "YmGenerater_create_elem_task_100531d0.h"
#include "YmGenerater_fn_100493c0_100493c0.h"

uint32_t YmCombineWeather_YmCombineWeather_generator_is_weather_kind_second(uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_fswx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (216));
    if (!(t1 >> 0xcu & 1u))
    {
        eax = t1;
        edx = in_edx;
    }
    else
    {
        eax = t1;
        if ((eax >> 8u & 8u) != 0u)
        {
            edx = in_edx;
        }
        else
        {
            *out_eax = eax;
            *out_edx = in_edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
            t2 = YmGenerater_IsNever(XI_CAST(unsigned char *, esi), edx, edx, (uint32_t *)(uintptr_t)(out_edx));
            t3 = (*out_edx);
            if ((uint8_t)t2 != 0u)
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
                xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                t4 = (YmGenerater_fn_100493c0(esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t5 = (*out_edx);
                if ((xi_ld8(XI_PTR(unsigned char *, t4) + (0)) & 4u) != 0u)
                {
                    eax = t4;
                    edx = t5;
                    goto L_1018ab2a;
                }
                eax = t4;
                edx = t5;
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                t6 = (YmGenerater_fn_100493c0(esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t7 = (*out_edx);
                if ((xi_ld32(XI_PTR(unsigned char *, t6) + (0)) & 0x4000000u) == 0u)
                {
                    eax = t6;
                    edx = t7;
                    goto L_1018ab31;
                }
                eax = t6;
                edx = t7;
L_1018ab2a: ;
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
                t8 = (YmGenerater_create_elem_task(0u, XI_CAST(unsigned char *, esi), in_df, eax, in_ebp, in_ebx, esi, in_edi, edx, esi, in_fswx, eax, in_edi, edx, esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t9 = (*out_edx);
                eax = t8;
                edx = t9;
            }
        }
    }
L_1018ab31: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
