/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10201180.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndNetStat_OnDrawPrimitive_10201180.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"

void YkWndNetStat_OnDrawPrimitive(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x44u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t esi = in_esi;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x48u);
    t3 = YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(self + (36))), 0u, t2, t1, 0x80808080u, 0u, in_ebx, in_edi, edx, esi, in_fswx, in_ebp, in_ebx, in_edi, esi, (pnx_sp0_src - 0x34u), 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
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
    t7 = YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, t6), 0x3fcccccdu, 0x80808080u, 0u, 0u, t5, t1, 0x3fcccccdu, 0u, in_ebx, in_edi, edx, esi, in_fswx, in_ebp, in_ebx, in_edi, esi, (pnx_sp0_src - 0x40u), 0x3fcccccdu, 0x3fcccccdu, 0u, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t8 = (*out_ecx);
    if (xi_ld32(self + (16)) == 0u) goto L_102012c3;
    eax = t7;
    ecx = t8;
    esi = xi_ld32(self + (16));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
    pnx_esp = pnx_sp0_src - 0x1cu;
    fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), 0x10352ff0u, in_ebp, edx, esi, esi, (pnx_sp0_src - 0x2cu), out_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x80804040u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg2 + 0x10u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg1 + 0x4eu));
    pnx_esp = pnx_sp0_src - 0x14u;
    draw_string_right(0u, XI_CAST(unsigned char *, arg1 + 0x4eu), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), 0x80804040u, 0u, 0x3f800000u, 0x3f800000u, in_ebx, in_edi, esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, esi, (pnx_sp0_src - 0x48u), arg1 + 0x4eu, arg2 + 0x10u, 0x80804040u, 0x3f800000u, 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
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
    pnx_esp = pnx_sp0_src - 0x28u;
    YmMenuShape_Draw(0u, XI_CAST(unsigned char *, t10), 0u, (uint32_t)(int16_t)arg1, (uint32_t)(int16_t)arg2, 0x80808080u, 0u, in_ebx, in_edi, edx, esi, in_fswx, in_ebp, in_ebx, in_edi, esi, (pnx_sp0_src - 0x34u), 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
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
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
        pnx_esp = pnx_sp0_src - 0x1cu;
        fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), 0x10352ff0u, in_ebp, edx, esi, esi, (pnx_sp0_src - 0x2cu), out_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0x60808080u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(arg2 + 0x10u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(arg1 + 0x6cu));
        *out_edx = arg1 + 0x6cu;
        pnx_esp = pnx_sp0_src - 0x14u;
        draw_string_right(0u, XI_CAST(unsigned char *, arg2 + 0x10u), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), 0x60808080u, 0u, 0x3f800000u, 0x3f800000u, in_ebx, in_edi, esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, esi, (pnx_sp0_src - 0x48u), arg1 + 0x6cu, arg2 + 0x10u, 0x60808080u, 0x3f800000u, 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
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
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x28u;
        t15 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), 0x10352ff0u, in_ebp, edx, esi, esi, (pnx_sp0_src - 0x2cu), out_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t16 = (*out_edx);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0x60808080u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(arg2 + 0x10u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(arg1 + 0x55u));
        pnx_esp = pnx_sp0_src - 0x14u;
        draw_string_right(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-12))), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), 0x60808080u, 0u, 0x3f800000u, 0x3f800000u, in_ebx, in_edi, esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, esi, (pnx_sp0_src - 0x48u), arg1 + 0x55u, arg2 + 0x10u, 0x60808080u, 0x3f800000u, 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    }
L_102012c3: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    return;
}
