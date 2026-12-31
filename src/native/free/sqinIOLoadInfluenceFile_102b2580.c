/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b2580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqinIOLoadInfluenceFile_102b2580.h"
#include "SqinSkinAppend_Append_1029a3a0.h"
#include "fn_10311f70_10311f70.h"
#include "mdlview_printf_to_output_10291220.h"
#include "sqSQOReadHeader_1029cb00.h"
#include "sq_debug_printf_102858b0.h"
#include "sqinIOReadInfluenceObject_102b2670.h"

uint32_t sqinIOLoadInfluenceFile(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
uint32_t eax = (*out_eax);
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
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x1036bf68u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg3));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x24u);
    t1 = (uint32_t)(uintptr_t)((mdlview_printf_to_output(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg3, 0x1036bf68u, in_af, in_cf, in_df, eax, in_edi, in_of, in_pf, in_sf, in_zf, in_edi, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi), 0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        ecx = t2;
        edx = t3;
        esi = t1;
        goto L_102b25bf;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x3f3u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103bf904u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t4 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103b9960u));
    *out_edx = t6;
    pnx_esp = pnx_sp0_src - 0xcu;
    t7 = sq_debug_printf(0x103b9960u, (pnx_sp0_src - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
L_102b25bf: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(esi));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t9 = sqSQOReadHeader(XI_CAST(unsigned char *, ecx), esi, (uint32_t)(pnx_sp0_src + (uint32_t)(12)), eax, edx, esi, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if ((uint8_t)t9 != 0u)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        goto L_102b25fc;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x3f7u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103bf904u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t12 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103b994cu));
    *out_ecx = t13;
    *out_edx = t14;
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_eax = sq_debug_printf(0x103b994cu, (pnx_sp0_src - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
    *out_edi = arg3;
    t17 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, 0u, t16, (pnx_sp0_src - 0x24u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    *out_edx = t18;
    return t17;
L_102b25fc: ;
    if (arg3 != 0x150002u) goto L_102b2632;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
    *out_ecx = arg2;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t19 = sqinIOReadInfluenceObject(0u, XI_CAST(unsigned char *, (*out_ecx)), arg2, esi, in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, edx, esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, esi, (pnx_sp0_src - 0x14u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if (t19 == 0u)
    {
        ecx = t20;
        edx = t21;
        goto L_102b2658;
    }
    eax = t19;
    ecx = t20;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    *out_ecx = ecx;
    *out_edx = arg1;
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_eax = (SqinSkinAppend_Append(arg1, eax, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(esi));
    *out_edi = arg3;
    pnx_esp = pnx_sp0_src - 0x8u;
    t24 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, 0u, t23, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t25 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    *out_edx = t25;
    return t24;
L_102b2632: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x400u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103bf904u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103b379cu));
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x0u;
    *out_eax = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t26 = (*out_ecx);
    t27 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x103bfc1cu));
    *out_ecx = t26;
    *out_edx = t27;
    pnx_esp = pnx_sp0_src - 0xcu;
    *out_eax = sq_debug_printf(0x103bfc1cu, (pnx_sp0_src - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    ecx = t28;
    edx = t29;
L_102b2658: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(esi));
    *out_edi = arg3;
    pnx_esp = pnx_sp0_src - 0x14u;
    t30 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, 0u, edx, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t31 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    *out_edx = t31;
    return t30;
}
