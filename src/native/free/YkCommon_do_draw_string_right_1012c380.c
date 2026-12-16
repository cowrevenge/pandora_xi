/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012c380.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkCommon_do_draw_string_right_1012c380.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "get_font_by_index_101c8c30.h"

void YkCommon_do_draw_string_right(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    unsigned char pnx_frame[140];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 100;
double d1;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    d1 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (28)) * (double)(XI_GLOBAL(uint32_t, 0x1032a3c8u)));
    xi_fpush(pnx_st, pnx_top, d1);
    xi_st32(pnx_sp0 + (-72), xi_ld32(pnx_sp0 + (-24)));
    t2 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t3 = in_ecx;
    t4 = machine_edx;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-16)));
    t5 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), 0x10352ff0u, t2, eax, in_ebp, ecx, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg2 + 7u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg1 + 0x6au));
    *out_edx = arg1 + 0x6au;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-36)));
    t6 = draw_string_right(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), arg1 + 0x6au, arg2 + 7u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), 0x80808080u, 1u, 0x3f800000u, 0x3f800000u, in_ebx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), in_edi, edx, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, in_ebp, in_ebx, in_edi, in_esi, arg1 + 0x6au, arg2 + 7u, 0x80808080u, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t7 = in_ecx;
    t8 = machine_edx;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    *out_edx = t8;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-64)));
    t9 = (get_font_by_index(0u, &pnx_callee_eax), 0u);
    t10 = machine_edx;
    if (t9 == 0u)
    {
        eax = t9;
        edx = t10;
    }
    else
    {
        eax = t9;
        edx = t10;
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (20)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (20));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0x80808080u));
            t11 = (uint32_t)(int16_t)(arg2 + 7u);
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t11));
            t12 = (uint32_t)(int16_t)(arg1 + 0x70u);
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t12));
            *out_eax = t12;
            *out_edx = t11;
            xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-24)));
            t13 = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, ecx), t12, t11, 0x80808080u, 0u, 0u, in_ebp, in_ebx, ecx, in_edi, edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, edx, in_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
            t14 = machine_edx;
            eax = t13;
            edx = t14;
        }
    }
    *out_edx = edx;
    return;
}
