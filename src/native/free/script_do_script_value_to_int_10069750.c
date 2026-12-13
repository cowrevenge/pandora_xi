/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10069750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_do_script_value_to_int_10069750.h"
#include "CMoSchedularTask_Interpret_forward_helper_shared_step_100699a0.h"
#include "ScriptMacro_AssignTyped_10068590.h"
#include "script_value_get_int_raw_10069a20.h"
#include "script_value_to_float_100699d0.h"
#include "script_value_to_int_10069970.h"

uint32_t script_do_script_value_to_int(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
double d10;
    double d14;
    double d5;
    double d9;
    uint32_t eax;
    uint32_t t1;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;
;
    switch (pnx_entry)
    {
    case 0x10069766u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10069766;
    case 0x1006976du: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1006976d;
    case 0x1006979du: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1006979d;
    case 0x100697c5u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100697c5;
    case 0x100697fdu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100697fd;
    case 0x1006980bu: eax = in_eax; in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1006980b;
    case 0x10069825u: eax = in_eax; in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10069825;
    case 0x1006982au: eax = in_eax; in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1006982a;
    default: break;
    }
E_10069750:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(xi_ld32(self + (0))));
    if (xi_ld32(self + (4)) > 3u)
    {
        eax = xi_ld32(self + (4));
        goto L_10069825;
    }
    eax = xi_ld32(self + (4));
E_10069766:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10069844u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x1006976du: goto L_1006976d;
    case 0x1006979du: goto L_1006979d;
    case 0x100697c5u: goto L_100697c5;
    case 0x100697fdu: goto L_100697fd;
    default: XI_TRAP(0x10069766u, "switch");
    }
    return 0;
L_1006976d: ;
E_1006976d:
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-12)));
    t12 = (uint32_t)(uintptr_t)(script_value_to_int((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, &pnx_callee_st, &pnx_callee_top, 0u));
    t13 = machine_edx;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    d14 = xi_fr(pnx_fcw, (double)(int32_t)t12 * (double)arg_0x8);
    arg_0x8 = (float)((float)d14);
    (ScriptMacro_AssignTyped(XI_CAST(unsigned char *, arg1), (uint32_t)(uintptr_t)(pnx_sp0 + (8)), 2u, eax, t13, &pnx_callee_edx), 0u);
    t15 = machine_edx;
    *out_esi = in_esi;
    *out_edx = t15;
    return arg1;
L_1006979d: ;
E_1006979d:
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t7 = (uint32_t)(uintptr_t)(script_value_to_float((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_st, &pnx_callee_top, 0u));
    t8 = machine_edx;
    d9 = xi_fpop(pnx_st, pnx_top);
    d10 = xi_fr(pnx_fcw, d9 * (double)arg_0x8);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    arg_0x8 = (float)((float)d10);
    (ScriptMacro_AssignTyped(XI_CAST(unsigned char *, arg1), (uint32_t)(uintptr_t)(pnx_sp0 + (8)), 2u, eax, t8, &pnx_callee_edx), 0u);
    t11 = machine_edx;
    *out_esi = in_esi;
    *out_edx = t11;
    return arg1;
L_100697c5: ;
E_100697c5:
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t3 = (uint32_t)(uintptr_t)(CMoSchedularTask_Interpret_forward_helper_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, &pnx_callee_st, &pnx_callee_top, 0u));
    t4 = machine_edx;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    d5 = xi_fr(pnx_fcw, (double)(int64_t)cow_i64(t3, 0u) * (double)arg_0x8);
    arg_0x8 = (float)((float)d5);
    (ScriptMacro_AssignTyped(XI_CAST(unsigned char *, arg1), (uint32_t)(uintptr_t)(pnx_sp0 + (8)), 2u, eax, t4, &pnx_callee_edx), 0u);
    t6 = machine_edx;
    *out_esi = in_esi;
    *out_edx = t6;
    return arg1;
L_100697fd: ;
E_100697fd:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t2 = (uint32_t)(uintptr_t)((script_value_get_int_raw((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax), 0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t2));
    eax = 3u;
L_1006980b: ;
E_1006980b:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    (ScriptMacro_AssignTyped(XI_CAST(unsigned char *, arg1), (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), eax, eax, (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), &pnx_callee_edx), 0u);
    t17 = machine_edx;
    *out_esi = in_esi;
    *out_edx = t17;
    return arg1;
L_10069825: ;
E_10069825:
    if (eax != 2u) goto L_1006980b;
E_1006982a:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    (ScriptMacro_AssignTyped(XI_CAST(unsigned char *, arg1), (uint32_t)(uintptr_t)(pnx_sp0 + (8)), eax, eax, in_edx, &pnx_callee_edx), 0u);
    t16 = machine_edx;
    *out_esi = in_esi;
    *out_edx = t16;
    return arg1;
    return eax;
}
