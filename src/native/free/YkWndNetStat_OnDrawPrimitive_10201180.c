/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10201180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndNetStat_OnDrawPrimitive_10201180.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"

void YkWndNetStat_OnDrawPrimitive(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[140];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 100;
uint32_t eax;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x80808080u));
    if ((int32_t)xi_ld32(self + (16)) <= 0) goto L_1020122e;
    t1 = (uint32_t)(int16_t)arg2 + 4u;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t1));
    t2 = (uint32_t)(int16_t)arg1 + 4u;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t2));
    *out_eax = t2;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-72), xi_ld32(pnx_sp0 + (-28)));
    t3 = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(self + (36))), t2, t1, 0x80808080u, 0u, 0u, in_ebp, in_ebx, (uint32_t)(uintptr_t)(xi_ld32(self + (36))), in_edi, edx, esi, in_fswx, in_ebp, in_ebx, in_edi, edx, esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x3fcccccdu));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x3fcccccdu));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t1));
    t5 = (uint32_t)(int16_t)arg1 + 0x52u;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t5));
    t6 = xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (20)) * 4u + 0x18u));
    t7 = (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, t6), t5, t1, 0x3fcccccdu, 0x3fcccccdu, 0x80808080u, 0u, 0u, 0u, in_ebp, in_ebx, t6, in_edi, edx, esi, in_fswx, in_ebp, in_ebx, in_edi, edx, esi, 0x3fcccccdu, 0x3fcccccdu, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t8 = (*out_ecx);
    if (xi_ld32(self + (16)) == 0u) goto L_102012c3;
    eax = t7;
    ecx = t8;
    esi = xi_ld32(self + (16));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-20)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), 0x10352ff0u, esi, eax, in_ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x80804040u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg2 + 0x10u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg1 + 0x4eu));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-40)));
    draw_string_right(0u, XI_CAST(unsigned char *, arg1 + 0x4eu), arg1 + 0x4eu, arg2 + 0x10u, (uint32_t)(uintptr_t)(pnx_sp0 + (-12)), 0x80804040u, 0u, 0x3f800000u, 0x3f800000u, in_ebx, arg1 + 0x4eu, in_edi, edx, esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, in_ebp, in_ebx, in_edi, esi, arg1 + 0x4eu, arg2 + 0x10u, 0x80804040u, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    return;
L_1020122e: ;
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(int16_t)arg2));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(int16_t)arg1));
    *out_edx = (uint32_t)(int16_t)arg2;
    t10 = xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (20)) * 4u + 0x18u));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-28)));
    (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, t10), (uint32_t)(int16_t)arg1, (uint32_t)(int16_t)arg2, 0x80808080u, 0u, 0u, in_ebp, in_ebx, t10, in_edi, edx, esi, in_fswx, in_ebp, in_ebx, in_edi, edx, esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (xi_ld32(self + (0)) == 0u)
    {
        ecx = t11;
        edx = t12;
    }
    else
    {
        eax = xi_ld32(self + (0));
        ecx = t11;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x10352ff0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-20)));
        fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), 0x10352ff0u, eax, eax, in_ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0x60808080u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(arg2 + 0x10u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(arg1 + 0x6cu));
        *out_edx = arg1 + 0x6cu;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-40)));
        draw_string_right(0u, XI_CAST(unsigned char *, arg2 + 0x10u), arg1 + 0x6cu, arg2 + 0x10u, (uint32_t)(uintptr_t)(pnx_sp0 + (-12)), 0x60808080u, 0u, 0x3f800000u, 0x3f800000u, in_ebx, arg2 + 0x10u, in_edi, edx, esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, in_ebp, in_ebx, in_edi, esi, arg1 + 0x6cu, arg2 + 0x10u, 0x60808080u, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t13 = (*out_ecx);
        t14 = (*out_edx);
        ecx = t13;
        edx = t14;
    }
    if (xi_ld32(self + (4)) != 0u)
    {
        esi = xi_ld32(self + (4));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x10352ff0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-20)));
        t15 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), 0x10352ff0u, esi, eax, in_ebp, ecx, edx, esi, edx, esi, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t16 = (*out_edx);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0x60808080u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(arg2 + 0x10u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(arg1 + 0x55u));
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-40)));
        draw_string_right(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), arg1 + 0x55u, arg2 + 0x10u, (uint32_t)(uintptr_t)(pnx_sp0 + (-12)), 0x60808080u, 0u, 0x3f800000u, 0x3f800000u, in_ebx, (uint32_t)(uintptr_t)(pnx_sp0 + (-12)), in_edi, edx, esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, in_ebp, in_ebx, in_edi, esi, arg1 + 0x55u, arg2 + 0x10u, 0x60808080u, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    }
L_102012c3: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    return;
}
