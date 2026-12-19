/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10065aa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_dump_defines_10065aa0.h"
#include "fn_10312031_10312031.h"
#include "fn_10313cef_10313cef.h"
#include "script_define_get_float_10064400.h"
#include "script_define_get_int_100643f0.h"
#include "script_define_list_pop_1006bb40.h"
#include "script_dump_defines_reset_member_helper_1006bb10.h"

void script_dump_defines(unsigned char *self, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[628];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 588;
uint32_t al_m20c;
    uint32_t al_m210;
    uint32_t al_m214;
    uint32_t al_m218;
    uint32_t al_m21c;
    double d14;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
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
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp1 = pnx_sp0 + (-8);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-528), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-532), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-536), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-564), xi_ld32(pnx_sp0 + (-536)));
    t1 = (uint32_t)(uintptr_t)((script_dump_defines_reset_member_helper((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10cu)), 0u));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)((script_define_list_pop((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10cu), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (uint32_t)(uintptr_t)((script_define_list_pop((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10cu), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t5 == 0u)
    {
        ecx = t6;
        edx = t7;
        ebp = 0u;
        goto L_10065b4e;
    }
    eax = t5;
    edx = t7;
    ebp = 0u;
L_10065ad0: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (16)) > 4u) goto L_10065bae;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
    t8 = xi_ld32(XI_PTR(unsigned char *, 0x10065bb8u + ecx * 4u));
    switch (t8 - XI_RD)
    {
    case 0x10065ae3u: goto L_10065ae3;
    case 0x10065af7u: goto L_10065af7;
    case 0x10065b0fu: goto L_10065b0f;
    case 0x10065b72u: goto L_10065b72;
    case 0x10065b97u: goto L_10065b97;
    default: XI_TRAP(0x10065adcu, "switch");
    }
    return;
L_10065ae3: ;
    xi_st32(pnx_sp0 + (-540), (uint32_t)(0x10353becu));
    xi_st32(pnx_sp0 + (-544), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (536), xi_ld32(pnx_sp0 + (-524)));
    t29 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520))), 0x10353becu, in_edi, eax, ebp, ecx, edx, in_esi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t30 = (*out_ecx);
    t31 = (*out_edx);
    eax = t29;
    ecx = t30;
    edx = t31;
L_10065b2d: ;
    if (xi_ld8(pnx_sp0 + (-520)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-520));
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-520));
        xi_st32(pnx_sp0 + (-540), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520))));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (524), xi_ld32(pnx_sp0 + (-532)));
        t32 = fn_10313cef(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520)), (*out_eax), 0u, ecx, in_edi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520)), in_esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t33 = (*out_edx);
        eax = t32;
        edx = t33;
        ebp = ebp + 1u;
    }
L_10065b43: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (532), xi_ld32(pnx_sp0 + (-536)));
    t34 = (uint32_t)(uintptr_t)((script_define_list_pop((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x10cu), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t35 = (*out_ecx);
    t36 = (*out_edx);
    if (t34 != 0u)
    {
        eax = t34;
        edx = t36;
        goto L_10065ad0;
    }
    ecx = t35;
    edx = t36;
L_10065b4e: ;
    xi_st32(pnx_sp0 + (-540), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0x10353bc8u));
    xi_st32(pnx_sp0 + (-548), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (536), xi_ld32(pnx_sp0 + (-528)));
    t37 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520))), 0x10353bc8u, ebp, eax, ebp, ecx, edx, in_esi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t38 = (*out_edx);
    xi_st32(pnx_sp0 + (-552), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520))));
    xi_st32(pnx_sp0 + (528), xi_ld32(pnx_sp0 + (-544)));
    t39 = fn_10313cef(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520)), (*out_eax), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520)), in_edi, t38, in_esi, t38, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t40 = (*out_edx);
    *out_edx = t40;
    return;
L_10065af7: ;
    t25 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
    xi_st32(pnx_sp0 + (-540), (uint32_t)(t25));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0x10353be0u));
    xi_st32(pnx_sp0 + (-548), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520))));
    *out_eax = eax;
    *out_ecx = t25;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520));
    xi_st32(pnx_sp0 + (544), xi_ld32(pnx_sp0 + (-528)));
    t26 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520))), 0x10353be0u, t25, eax, ebp, ecx, edx, in_esi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    eax = t26;
    ecx = t27;
    edx = t28;
    goto L_10065b2d;
L_10065b0f: ;
    *out_eax = eax;
    *out_edx = edx;
    t18 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
    xi_st32(pnx_sp0 + (528), xi_ld32(pnx_sp0 + (-536)));
    t19 = (script_define_get_int(XI_CAST(uint32_t *, eax), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    xi_st32(pnx_sp0 + (-540), (uint32_t)(t19));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(t18));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(0x10353bd4u));
    xi_st32(pnx_sp0 + (-552), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520))));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520));
    ecx = t20;
    edx = t21;
    al_m214 = t19;
    al_m218 = t18;
    al_m21c = 0x10353bd4u;
L_10065b25: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (536), xi_ld32(pnx_sp0 + (-532)));
    t22 = pnx_gcall(0x10312031u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520))), (uint32_t)(uintptr_t)(al_m21c), (uint32_t)(uintptr_t)(al_m218), (uint32_t)(uintptr_t)(al_m214), (uint32_t)(uintptr_t)(in_edi));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    eax = t22;
    ecx = t23;
    edx = t24;
    goto L_10065b2d;
L_10065b72: ;
    *out_eax = eax;
    *out_edx = edx;
    t11 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
    xi_st32(pnx_sp0 + (532), xi_ld32(pnx_sp0 + (-536)));
    t12 = script_define_get_float(XI_CAST(unsigned char *, eax), pnx_st, pnx_top, 0u);
    t13 = (*out_edx);
    d14 = xi_fpop(pnx_st, pnx_top);
    xi_stf64(pnx_sp0 + (-544), (double)(d14));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-552), (uint32_t)(0x10353bbcu));
    xi_st32(pnx_sp0 + (-556), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520));
    *out_edx = t13;
    t15 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520))), 0x10353bbcu, t11, eax, ebp, ecx, edx, in_esi, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
    goto L_10065b2d;
L_10065b97: ;
    t9 = xi_ld32(XI_PTR(unsigned char *, eax) + (24));
    xi_st32(pnx_sp0 + (-540), (uint32_t)(t9));
    t10 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(0x10353bb0u));
    xi_st32(pnx_sp0 + (-552), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520))));
    eax = t10;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520));
    edx = t9;
    al_m214 = t9;
    al_m218 = t10;
    al_m21c = 0x10353bb0u;
    goto L_10065b25;
L_10065bae: ;
    xi_st8(pnx_sp0 + (-520), (uint8_t)(0u));
    loc_4 = in_ebp;
    al_m20c = in_esi;
    al_m210 = in_edi;
    goto L_10065b43;
}
