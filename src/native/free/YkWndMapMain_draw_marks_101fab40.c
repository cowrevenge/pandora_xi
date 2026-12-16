/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fab40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_draw_marks_101fab40.h"
#include "ConquestPointsMenuSubE_OnDrawPrimitive_shared_step_101efc00.h"
#include "YkWndMap3_OnDrawPrimitive_101fac60.h"
#include "YkWndMapMain_draw_marks_get_global_helper_101f72b0.h"
#include "YkWndMapMain_draw_marks_inner_step_101f7320.h"
#include "YkWndMapMain_draw_marks_inner_step_a_101f7300.h"
#include "YkWndMapMain_draw_marks_inner_step_b_101f72e0.h"
#include "YkWndMapMain_draw_marks_inner_step_c_101f72c0.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "draw_string_101c9780.h"
#include "fn_10312031_10312031.h"
#include "get_font_by_index_101c8c30.h"

void YkWndMapMain_draw_marks(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[156];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 116;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-88), xi_ld32(pnx_sp0 + (-52)));
    t1 = (YkWndMapMain_draw_marks_get_global_helper(in_eax, &pnx_callee_eax), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        ebx = in_ebx;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-56)));
        t4 = YkWndMapMain_draw_marks_inner_step(in_ecx, arg1);
        t5 = in_ecx;
        t6 = machine_edx;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t4));
        xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)(double)(int32_t)t4));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-60)));
        t7 = YkWndMapMain_draw_marks_inner_step_a(XI_CAST(uint32_t *, in_ecx), arg1);
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t7));
        xi_stf32(pnx_sp0 + (-64), (float)((float)(double)(float)(double)(int32_t)t7));
        xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
        xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
        t8 = xi_ld32(self + (252));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t8));
        *out_edx = t8;
        xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-64)));
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x101f7570u)(t8, (uint32_t)(uintptr_t)(pnx_sp0 + (-40)), (uint32_t)(uintptr_t)(pnx_sp0 + (4)));
        t9 = machine_edx;
        xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
        xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
        *out_edx = t9;
        xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-56)));
    t10 = (uint32_t)(uintptr_t)((ConquestPointsMenuSubE_OnDrawPrimitive_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), edx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx), 0u));
        t11 = in_ecx;
        t12 = machine_edx;
        xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1));
        *out_ecx = t11;
        *out_edx = t12;
        t13 = YkWndMapMain_draw_marks_inner_step_b(arg1);
        t14 = in_ecx;
        t15 = machine_edx;
        if (t13 >= 3u)
        {
            ecx = t14;
            edx = t15;
            ebx = t13;
            esi = 0x1033a7bcu;
        }
        else
        {
            ecx = t14;
            edx = t15;
            ebx = t13;
            esi = 0x1033a7bcu + ebx * 8u;
        }
        xi_st32(pnx_sp0 + (-60), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-56)));
        t16 = (get_font_by_index(2u, &pnx_callee_eax), 0u);
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0x48u));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-68), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
        t17 = (uint32_t)(int16_t)arg1 - 6u;
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t17));
        t18 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-40)) - 6u;
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t18));
        *out_edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, 0x10382178u + xi_ld32(XI_PTR(unsigned char *, esi) + (4)) * 2u));
        t19 = xi_ld16(XI_PTR(unsigned char *, 0x10382178u + xi_ld32(XI_PTR(unsigned char *, esi) + (4)) * 2u));
        (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t16) + (0)) + (uint32_t)(int16_t)t19 * 4u))), t18, t17, xi_ld32(XI_PTR(unsigned char *, esi) + (0)), 0x48u, 0u, in_ebp, ebx, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t16) + (0)) + (uint32_t)(int16_t)t19 * 4u))), in_edi, edx, esi, in_fswx, in_ebp, ebx, in_edi, edx, esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t20 = machine_edx;
        xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0x1038507cu));
        xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
        *out_ebx = ebx;
        xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-48)));
        fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), 0x1038507cu, arg1, eax, in_ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
        xi_st32(pnx_sp0 + (-72), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(arg1 - 2u));
        t21 = xi_ld32(pnx_sp0 + (-40)) + 0xau;
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t21));
        *out_eax = arg1 - 2u;
        *out_ecx = t21;
        t22 = (draw_string(t21, arg1 - 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), 0x80808080u, ecx, edx), 0u);
        t23 = in_ecx;
        if (ebx == 0u)
        {
            ebx = xi_ld32(pnx_sp0 + (-56));
        }
        else
        {
            eax = t22;
            ecx = t23;
            ebx = xi_ld32(pnx_sp0 + (-56));
            xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-56), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            t24 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-56)));
            t25 = YkWndMapMain_draw_marks_inner_step_c(in_ecx, arg1);
            t26 = machine_edx;
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t25));
            t27 = (uint32_t)(int16_t)arg1 + 0xau;
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t27));
            t28 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-40)) - 0xdu;
            xi_st32(pnx_sp0 + (-68), (uint32_t)(t28));
            xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-52)));
            (YkWndMap3_OnDrawPrimitive(t28, t27, t25, xi_ld32(pnx_sp0 + (-56)), 0u, edx, esi, 0u, t25, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
        }
    }
    *out_ebx = ebx;
    return;
}
