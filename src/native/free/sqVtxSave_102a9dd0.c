/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a9dd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqVtxSave_102a9dd0.h"
#include "sqIOWrite_10292200.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqVtxSave(uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_8;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    if (arg_0x8 == 0u)
    {
        eax = in_eax;
        goto L_102a9e24;
    }
    edi = arg_0x8;
    if (arg_0x4 == 0u)
    {
        eax = in_eax;
        goto L_102a9e24;
    }
    esi = arg_0x4;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    t1 = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x24u);
    t2 = sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), 4u, 1u, edi, in_df, in_ebp, in_ebx, edi, edx, esi, in_ebx, edi, esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 == 1u) goto L_102a9e2c;
    eax = t2;
    ecx = t3;
    edx = t4;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x232u));
L_102a9e08: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x103be750u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t22 = sq_debug_printf(0x103b379cu, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x103be960u));
    pnx_esp = pnx_sp0_src - 0x14u;
    t25 = sq_debug_printf(0x103be960u, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    eax = t25;
L_102a9e24: ;
    return eax & 0xffffff00u;
L_102a9e2c: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    arg_0x8 = (uint32_t)(0u);
    eax = 0u;
    loc_8 = 0u;
L_102a9e3a: ;
    t5 = xi_ld32(XI_PTR(unsigned char *, eax * 4u + esi + 0x18u));
    t6 = xi_ld32(XI_PTR(unsigned char *, eax * 4u + esi + 0x18u));
    arg_0x4 = (uint32_t)(t5);
    if (t6 == 0u)
    {
        ecx = t5;
    }
    else
    {
        ecx = t5;
        xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 + 1u));
        loc_8 = loc_8 + 1u;
    }
    arg_0x8 = (uint32_t)(eax + 1u);
    if ((int32_t)(eax + 1u) < 12)
    {
        eax = eax + 1u;
        goto L_102a9e3a;
    }
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_ecx = ecx;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    pnx_esp = pnx_sp0_src - 0x18u;
    t7 = sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 4u, 1u, edi, in_df, in_ebp, in_ebx, edi, edx, esi, in_ebx, edi, esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (t7 == 1u)
    {
        edx = t9;
        goto L_102a9e72;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x239u));
    goto L_102a9e08;
L_102a9e72: ;
    arg_0x8 = (uint32_t)(0u);
    eax = 0u;
L_102a9e78: ;
    t10 = xi_ld32(XI_PTR(unsigned char *, eax * 4u + esi + 0x18u));
    t11 = xi_ld32(XI_PTR(unsigned char *, eax * 4u + esi + 0x18u));
    arg_0x4 = (uint32_t)(t10);
    if (t11 == 0u) goto L_102a9ee0;
    ecx = t10;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t12 = sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(8)), 4u, 1u, edi, in_df, in_ebp, in_ebx, edi, edx, esi, in_ebx, edi, esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (t12 != 1u)
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        goto L_102a9ef2;
    }
    eax = t12;
    edx = t14;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t15 = sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 4u, eax, edi, in_df, in_ebp, in_ebx, edi, edx, esi, in_ebx, edi, esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if (t15 != 1u)
    {
        eax = t15;
        ecx = t16;
        edx = t17;
        goto L_102a9efc;
    }
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
    t18 = arg_0x4 * xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t18));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(4u));
    t19 = xi_ld32(XI_PTR(unsigned char *, esi + arg_0x8 * 4u + 0x54u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t19));
    *out_ecx = t18;
    pnx_esp = pnx_sp0_src - 0x10u;
    t20 = sqIOWrite(0u, XI_CAST(unsigned char *, (*out_ecx)), t19, 4u, t18, edi, in_df, in_ebp, in_ebx, edi, edx, esi, in_ebx, edi, esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t21 = (*out_ecx);
    if (t20 != arg_0x4 * xi_ld32(pnx_sp0 + (-4)))
    {
        eax = t20;
        ecx = t21;
        edx = arg_0x4 * xi_ld32(pnx_sp0 + (-4));
        goto L_102a9f06;
    }
    edx = arg_0x4 * xi_ld32(pnx_sp0 + (-4));
    eax = arg_0x8;
L_102a9ee0: ;
    arg_0x8 = (uint32_t)(eax + 1u);
    if ((int32_t)(eax + 1u) < 12)
    {
        eax = eax + 1u;
        goto L_102a9e78;
    }
    eax = eax + 1u;
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
L_102a9ef2: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x23fu));
    goto L_102a9e08;
L_102a9efc: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x240u));
    goto L_102a9e08;
L_102a9f06: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x241u));
    goto L_102a9e08;
    return eax;
}
