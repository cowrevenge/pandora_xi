/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c2bf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_XiAtelMess_convert_text_by_language_100c2bf0.h"
#include "XiAtelMess_convert_text_by_language_step_char_is_double_byte_lead_1025bf70.h"
#include "XiAtelMess_fn_1025bfd0_1025bfd0.h"
#include "char_is_double_byte_lead_1011da80.h"
#include "fn_10312090_10312090.h"

uint32_t XiAtelMess_XiAtelMess_convert_text_by_language(struct XiAtelMess *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_1c;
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
    uint32_t t37;
    uint32_t t38;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
    t2 = arg_0xc;
    arg_0xc = (uint32_t)(0u);
    if ((uint8_t)t1 == 0u)
    {
        ecx = (uint32_t)(uintptr_t)(self);
        esi = arg2;
        edi = arg1;
        goto L_100c2cd8;
    }
    eax = (in_eax & 0xffffff00u) | t1;
    ebx = t2;
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    esi = arg2;
    edi = arg1;
L_100c2c12: ;
    if ((uint8_t)eax != 0x1eu) goto L_100c2c26;
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)eax));
    t3 = xi_ld8(XI_PTR(unsigned char *, esi) + (1));
    xi_st8(XI_PTR(unsigned char *, edi) + (1), (uint8_t)((uint8_t)t3));
    eax = (eax & 0xffffff00u) | t3;
    esi = esi + 2u;
    edi = edi + 2u;
L_100c2ccd: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        goto L_100c2c12;
    }
L_100c2cd8: ;
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0))));
    return edi;
L_100c2c26: ;
    if (ebx - 1u > 3u) goto L_100c2cb6;
    eax = ebx - 1u;
    t4 = xi_ld32(XI_PTR(unsigned char *, 0x100c2ce4u + eax * 4u));
    switch (t4 - XI_RD)
    {
    case 0x100c2c39u: goto L_100c2c39;
    case 0x100c2c53u: goto L_100c2c53;
    case 0x100c2c6bu: goto L_100c2c6b;
    case 0x100c2c83u: goto L_100c2c83;
    default: XI_TRAP(0x100c2c32u, "switch");
    }
    return 0;
L_100c2c39: ;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t27 = XiAtelMess_fn_1025bfd0(0u, edi, esi, 0u, edi, edx, esi, edi, esi, (pnx_sp0_src - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    *out_ecx = t28;
    *out_edx = t29;
    pnx_esp = pnx_sp0_src - 0x10u;
    t30 = (char_is_double_byte_lead(esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t31 = (*out_ecx);
    t32 = (*out_edx);
    eax = t30;
    ecx = t31;
    edx = t32;
    ebx = 0u;
    esi = esi + t30;
    edi = edi + t27;
    goto L_100c2ccd;
L_100c2c53: ;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t21 = XiAtelMess_fn_1025bfd0(0u, edi, esi, 0u, edi, edx, esi, edi, esi, (pnx_sp0_src - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    *out_ecx = t22;
    *out_edx = t23;
    pnx_esp = pnx_sp0_src - 0x10u;
    t24 = (char_is_double_byte_lead(esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    eax = t24;
    ecx = t25;
    edx = t26;
    esi = esi + t24;
    edi = edi + t21;
    goto L_100c2ccd;
L_100c2c6b: ;
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t15 = XiAtelMess_convert_text_by_language_step_char_is_double_byte_lead(edi, esi, 0u, edx, (pnx_sp0_src - 0x20u));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    *out_ecx = t16;
    *out_edx = t17;
    pnx_esp = pnx_sp0_src - 0x10u;
    t18 = (char_is_double_byte_lead(esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    eax = t18;
    ecx = t19;
    edx = t20;
    esi = esi + t18;
    edi = edi + t15;
    goto L_100c2ccd;
L_100c2c83: ;
    if (arg_0xc & 1u)
    {
        eax = (eax & 0xffffff00u) | arg_0xc;
        loc_14 = esi;
        loc_1c = edi;
        *out_eax = eax;
        *out_ecx = ecx;
        pnx_esp = pnx_sp0_src - 0x1cu;
        t8 = XiAtelMess_convert_text_by_language_step_char_is_double_byte_lead(loc_1c, loc_14, 0u, edx, (pnx_sp0_src - 0x20u));
        t9 = (*out_ecx);
        t10 = (*out_edx);
        eax = t8;
        ecx = t9;
        edx = t10;
    }
    else
    {
        loc_14 = esi;
        loc_1c = edi;
        *out_ecx = ecx;
        pnx_esp = pnx_sp0_src - 0x10u;
        t5 = XiAtelMess_fn_1025bfd0(0u, loc_1c, loc_14, 0u, edi, edx, esi, edi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        eax = t5;
        ecx = t6;
        edx = t7;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t11 = (char_is_double_byte_lead(esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    t14 = arg_0xc + 1u;
    arg_0xc = (uint32_t)(t14);
    ecx = t12;
    edx = t13;
    esi = esi + t11;
    edi = eax + edi;
    eax = t14;
    goto L_100c2ccd;
L_100c2cb6: ;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t33 = (char_is_double_byte_lead(esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t34 = (*out_ecx);
    t35 = (*out_edx);
    *out_ecx = t34;
    *out_edx = t35;
    pnx_esp = pnx_sp0_src - 0x10u;
    t36 = fn_10312090(edi, esi, t33, t33, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t37 = (*out_ecx);
    t38 = (*out_edx);
    eax = t36;
    ecx = t37;
    edx = t38;
    esi = esi + t33;
    edi = edi + t33;
    goto L_100c2ccd;
    return eax;
}
