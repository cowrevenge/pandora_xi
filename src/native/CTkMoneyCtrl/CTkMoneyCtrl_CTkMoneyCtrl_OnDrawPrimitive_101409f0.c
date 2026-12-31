/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101409f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMoneyCtrl_CTkMoneyCtrl_OnDrawPrimitive_101409f0.h"
#include "draw_string_101c9780.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"
#include "format_number_with_separators_101c9440.h"

uint32_t CTkMoneyCtrl_CTkMoneyCtrl_OnDrawPrimitive(struct CTkMoneyCtrl *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x68u;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
    unsigned of;
    unsigned pf;
    int64_t q7;
    unsigned sf;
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
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    if ((int32_t)(uintptr_t)(self->field_0x28) >= (int32_t)(uintptr_t)(self->field_0x20))
    {
        eax = (self->field_0x28);
        ecx = (self->field_0x20);
        xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x6cu);
        t4 = format_number_with_separators(eax, 1u, 1u, in_df, in_ebp, edi, 0u, (pnx_sp0_src - 0x34u), (uint32_t *)(uintptr_t)(out_ecx));
        t5 = (*out_edx);
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t4));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0x1034f7e0u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
        pnx_esp = pnx_sp0_src - 0x1cu;
        fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), 0x1034f7e0u, in_ebp, edx, in_esi, in_esi, (pnx_sp0_src - 0x40u), out_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    }
    else
    {
        eax = (self->field_0x28);
        ecx = (self->field_0x20);
        xi_st32(pnx_sp0 + (-48), (uint32_t)(eax + ecx));
        *out_ecx = eax + ecx;
        *out_edx = in_edx;
        pnx_esp = pnx_sp0_src - 0x28u;
        t1 = format_number_with_separators(eax + ecx, 1u, 1u, in_df, in_ebp, edi, 0u, (pnx_sp0_src - 0x34u), (uint32_t *)(uintptr_t)(out_ecx));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t1));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0x1034f7e0u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
        pnx_esp = pnx_sp0_src - 0x1cu;
        fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), 0x1034f7e0u, in_ebp, edx, in_esi, in_esi, (pnx_sp0_src - 0x40u), out_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        xi_st8(pnx_sp0 + (-24), (uint8_t)(0x30u));
    }
    t6 = (self->field_0x20);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
    if (t6 == 0u)
    {
        ecx = t6;
        edx = t6;
        ebx = 0u;
        goto L_10140a5f;
    }
    ecx = t6;
    edx = t6;
    ebx = 0u;
L_10140a49: ;
    q7 = (int64_t)cow_muls(0x66666667u, edx);
    t8 = (uint32_t)((int32_t)cow_qhi(q7) >> 2u);
    if (t8 + (t8 >> 0x1fu) != 0u)
    {
        edx = t8 + (t8 >> 0x1fu);
        ebx = ebx + 1u;
        goto L_10140a49;
    }
    edx = t8 + (t8 >> 0x1fu);
    ebx = ebx + 1u;
L_10140a5f: ;
    if ((int32_t)ecx >= 1000)
    {
        ebx = ebx + 1u;
    }
    if ((int32_t)ecx >= 1000000)
    {
        ebx = ebx + 1u;
    }
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t9 = ~ecx - 1u;
    if ((int32_t)(t9 - ebx - 3u) < 0)
    {
        eax = xi_ld32(pnx_sp0 + (-28));
    }
    else
    {
        ecx = 0xfffffffdu - ebx;
        edi = t9 - ebx - 3u;
        t10 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t10));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x10370084u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-28));
        *out_edx = t10;
        pnx_esp = pnx_sp0_src - 0x28u;
        t11 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0x10370084u, in_ebp, edx, in_esi, in_esi, (pnx_sp0_src - 0x34u), out_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t12 = (*out_edx);
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0x80808080u));
        t13 = edi + (uint32_t)(pnx_sp0_src + (uint32_t)(-23));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t13));
        t14 = (t12 & 0xffff0000u) | (uint16_t)((self->field_0x16) + 0x16u);
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t14));
        t15 = (t11 & 0xffff0000u) | (uint16_t)((self->field_0x14) + 0x7fu);
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t15));
        xi_st8(XI_PTR(unsigned char *, edi + (uint32_t)(pnx_sp0_src + (uint32_t)(-24))), (uint8_t)(0u));
        *out_eax = t15;
        *out_edx = t14;
        pnx_esp = pnx_sp0_src - 0x1cu;
        t16 = draw_string_right(0u, XI_CAST(unsigned char *, t13), 0x3f800000u, t13, t13, 0x80808080u, 1u, 0x3f800000u, 0x3f800000u, ebx, edi, in_esi, in_fswx, of, pf, sf, zf, in_ebp, ebx, edi, in_esi, (pnx_sp0_src - 0x50u), t15, t14, 0x80808080u, 0x3f800000u, 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t17 = (*out_edx);
        xi_st32(pnx_sp0 + (-80), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(0x80a06040u));
        xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
        t18 = (t17 & 0xffff0000u) | (uint16_t)((self->field_0x16) + 0x16u);
        xi_st32(pnx_sp0 + (-100), (uint32_t)(t18));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(t16));
        *out_edx = t18;
        pnx_esp = pnx_sp0_src - 0x30u;
        t19 = draw_string_right(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0x80a06040u, 1u, 0x3f800000u, 0x3f800000u, ebx, edi, in_esi, in_fswx, of, pf, sf, zf, in_ebp, ebx, edi, in_esi, (pnx_sp0_src - 0x6cu), t16, t18, 0x80a06040u, 0x3f800000u, 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t20 = (*out_edx);
        eax = t19;
        edx = t20;
    }
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    t21 = (edx & 0xffff0000u) | (uint16_t)((self->field_0x16) + 0x16u);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t21));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = t21;
    pnx_esp = pnx_sp0_src - 0x4cu;
    t22 = draw_string_right(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-24))), 0x3f800000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), 0x80808080u, 1u, 0x3f800000u, 0x3f800000u, ebx, edi, in_esi, in_fswx, of, pf, sf, zf, in_ebp, ebx, edi, in_esi, (pnx_sp0_src - 0x44u), eax, t21, 0x80808080u, 0x3f800000u, 0x3f800000u, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x1034ffb8u));
    t25 = (t22 & 0xffff0000u) | (uint16_t)((self->field_0x16) + 0x24u);
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t25));
    t26 = (t23 & 0xffff0000u) | (uint16_t)((self->field_0x14) + 0x80u);
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t26));
    *out_eax = t25;
    *out_ecx = t26;
    pnx_esp = pnx_sp0_src - 0x24u;
    t27 = (draw_string(t26, t25, 0x1034ffb8u, 0x80808080u, 0u, ebx, edi, 0u, 0u, of, pf, sf, zf, (pnx_esp - 0x28u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t28 = (*out_ecx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
    t29 = ((uint32_t)(uintptr_t)self->field_0x24);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t29));
    *out_ecx = t28;
    *out_edx = t29;
    pnx_esp = pnx_sp0_src - 0x2cu;
    t30 = format_number_with_separators(t29, 1u, 1u, in_df, 0u, edi, 0u, (pnx_sp0_src - 0x38u), (uint32_t *)(uintptr_t)(out_ecx));
    t31 = (*out_ecx);
    t32 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t30));
    t33 = (t30 & 0xffff0000u) | (uint16_t)((self->field_0x16) + 0x24u);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t33));
    t34 = (t31 & 0xffff0000u) | (uint16_t)((self->field_0x14) + 0x88u);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t34));
    *out_eax = t33;
    *out_edx = t32;
    pnx_esp = pnx_sp0_src - 0x20u;
    t35 = pnx_gcall_at(pnx_esp, 0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(t34), (uint32_t)(uintptr_t)(t33), (uint32_t)(uintptr_t)(t30), 0x80808080u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))));
    t36 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_edx = t36;
    return t35;
}
