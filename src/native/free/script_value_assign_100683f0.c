/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100683f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_value_assign_100683f0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CMoSchedularTask_Interpret_forward_helper_shared_step_100699a0.h"
#include "ScriptMacro_AssignTyped_10068590.h"
#include "ScriptMacro_SetDwordValue_100684f0.h"
#include "operator_delete_10311bf0.h"
#include "script_value_assign_float_10068500.h"
#include "script_value_assign_int_10068510.h"
#include "script_value_assign_string_10068520.h"
#include "script_value_get_int_raw_10069a20.h"
#include "script_value_to_float_100699d0.h"
#include "script_value_to_int_10069970.h"
#include "script_value_to_string_10069a50.h"

uint32_t script_value_assign(unsigned char *self, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_esi = in_esi;
    unsigned af;
    unsigned cf;
    double d16;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) != 4u)
    {
        edx = in_edx;
    }
    else
    {
        xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)))));
        *out_edx = in_edx;
        operator_delete(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_ecx);
        t1 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(0u));
        edx = t1;
    }
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 4u)) > 4u) goto L_100684c6;
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 4u));
    esi = arg_0x4;
    switch (eax)
    {
    case 0: goto L_10068423;
    case 1: goto L_10068439;
    case 2: goto L_1006844f;
    case 3: goto L_10068468;
    case 4: goto L_1006847e;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_10068423: ;
    *out_eax = eax;
    *out_edx = edx;
    t19 = script_value_to_int(XI_CAST(unsigned char *, esi), (*out_edx), (pnx_sp0_src - 0xcu), pnx_st, pnx_top, pnx_fcw);
    t20 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t19));
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(t19)); *out_ecx = (uint32_t)(uintptr_t)(self); ScriptMacro_SetDwordValue((*out_eax), (pnx_sp0_src - 0x10u), out_ecx, out_edx); }
    return (uint32_t)(uintptr_t)(self);
L_10068439: ;
    *out_eax = eax;
    *out_edx = edx;
    t17 = CMoSchedularTask_Interpret_forward_helper_shared_step(XI_CAST(unsigned char *, esi), (*out_edx), (pnx_sp0_src - 0xcu), pnx_st, pnx_top, pnx_fcw);
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t17));
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(t17)); *out_ecx = (uint32_t)(uintptr_t)(self); script_value_assign_int((*out_eax), (pnx_sp0_src - 0x10u), out_ecx, out_edx); }
    return (uint32_t)(uintptr_t)(self);
L_1006844f: ;
    *out_eax = eax;
    *out_edx = edx;
    t13 = script_value_to_float(XI_CAST(unsigned char *, esi), pnx_st, pnx_top, pnx_fcw);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    d16 = xi_fpop(pnx_st, pnx_top);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t14));
    xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)d16));
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(cow_f2bits((double)(float)d16))); *out_ecx = (uint32_t)(uintptr_t)(self); script_value_assign_float((*out_eax), (pnx_sp0_src - 0x10u), out_ecx, out_edx); }
    return (uint32_t)(uintptr_t)(self);
L_10068468: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t11 = (script_value_get_int_raw(XI_CAST(uint32_t *, esi), &pnx_callee_eax), pnx_callee_eax); }
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t11));
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(t11)); *out_ecx = (uint32_t)(uintptr_t)(self); script_value_assign_string((*out_eax), (pnx_sp0_src - 0x10u), out_ecx, out_edx); }
    return (uint32_t)(uintptr_t)(self);
L_1006847e: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    *out_eax = eax;
    *out_edx = edx;
    t3 = script_value_to_string(XI_CAST(unsigned char *, esi), reg_ebp, (*out_edx), reg_esi, (pnx_sp0_src - 0x10u), out_ecx);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    edi = t3;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    xi_st32(pnx_sp0 + (-16), (uint32_t)(~ecx));
    *out_eax = eax;
    *out_edx = t5;
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); t6 = Allocator_Generic(~ecx, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_ecx, out_edx); }
    t7 = (*out_edx);
    arg_0x4 = t6;
    if (t6 == 0u)
    {
        eax = t6;
        edx = t7;
    }
    else
    {
        eax = t6;
        edx = t7;
        *out_eax = eax;
        t8 = script_value_to_string(XI_CAST(unsigned char *, esi), reg_ebp, (*out_edx), reg_esi, (pnx_sp0_src - 0xcu), out_ecx);
        t9 = (*out_ecx);
        eax = t8;
        ecx = t9;
        edx = arg_0x4;
L_100684ae: ;
        t10 = xi_ld8(XI_PTR(unsigned char *, eax));
        xi_st8(XI_PTR(unsigned char *, edx), (uint8_t)((uint8_t)t10));
        if ((uint8_t)t10 != 0u)
        {
            eax = eax + 1u;
            ecx = (ecx & 0xffffff00u) | t10;
            edx = edx + 1u;
            goto L_100684ae;
        }
        eax = eax + 1u;
        edx = edx + 1u;
    }
    xi_st32(pnx_sp0 + (-12), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    ScriptMacro_AssignTyped(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 4u, (*out_eax), (*out_edx), (pnx_sp0_src - 0x14u), out_edx);
L_100684c6: ;
    return (uint32_t)(uintptr_t)(self);
}
