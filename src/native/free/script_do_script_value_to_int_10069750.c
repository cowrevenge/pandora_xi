/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10069750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_do_script_value_to_int_10069750.h"
#include "CMoSchedularTask_Interpret_forward_helper_shared_step_100699a0.h"
#include "ScriptMacro_AssignTyped_10068590.h"
#include "script_value_get_int_raw_10069a20.h"
#include "script_value_to_float_100699d0.h"
#include "script_value_to_int_10069970.h"

uint32_t script_do_script_value_to_int(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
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
    switch (pnx_entry)
    {
    case 0x10069766u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10069766;
    case 0x1006976du: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1006976d;
    case 0x1006979du: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1006979d;
    case 0x100697c5u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100697c5;
    case 0x100697fdu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100697fd;
    case 0x1006980bu: eax = (*out_eax); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1006980b;
    case 0x10069825u: eax = (*out_eax); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10069825;
    case 0x1006982au: eax = (*out_eax); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1006982a;
    default: break;
    }

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)))));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) > 3u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
        goto L_10069825;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    E_10069766: ;
    switch (eax)
    {
    case 0: goto L_1006976d;
    case 2: goto L_1006979d;
    case 1: goto L_100697c5;
    case 3: goto L_100697fd;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_1006976d: ;
    E_1006976d: ;
    *out_eax = eax;
    *out_edx = in_edx;
    t12 = script_value_to_int(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), (pnx_sp0_src - 0x10u), pnx_st, pnx_top, pnx_fcw);
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    d14 = xi_fr(pnx_fcw, (double)(int32_t)t12 * (double)arg_0x8);
    arg_0x8 = xi_as_f32(xi_as_u32((float)((float)d14)));
    ScriptMacro_AssignTyped(XI_CAST(unsigned char *, arg1), (uint32_t)(pnx_sp0_src + (uint32_t)(8)), 2u, (*out_eax), t13, (pnx_sp0_src - 0x18u), out_edx);
    t15 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t15;
    return arg1;
L_1006979d: ;
    E_1006979d: ;
    *out_eax = eax;
    *out_edx = in_edx;
    t7 = script_value_to_float(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), pnx_st, pnx_top, pnx_fcw);
    t8 = (*out_edx);
    d9 = xi_fpop(pnx_st, pnx_top);
    d10 = xi_fr(pnx_fcw, d9 * (double)arg_0x8);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    arg_0x8 = xi_as_f32(xi_as_u32((float)((float)d10)));
    ScriptMacro_AssignTyped(XI_CAST(unsigned char *, arg1), (uint32_t)(pnx_sp0_src + (uint32_t)(8)), 2u, (*out_eax), t8, (pnx_sp0_src - 0x18u), out_edx);
    t11 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t11;
    return arg1;
L_100697c5: ;
    E_100697c5: ;
    *out_eax = eax;
    *out_edx = in_edx;
    t3 = CMoSchedularTask_Interpret_forward_helper_shared_step(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), (pnx_sp0_src - 0x10u), pnx_st, pnx_top, pnx_fcw);
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    d5 = xi_fr(pnx_fcw, (double)(int64_t)cow_i64(t3, 0u) * (double)arg_0x8);
    arg_0x8 = xi_as_f32(xi_as_u32((float)((float)d5)));
    ScriptMacro_AssignTyped(XI_CAST(unsigned char *, arg1), (uint32_t)(pnx_sp0_src + (uint32_t)(8)), 2u, (*out_eax), t4, (pnx_sp0_src - 0x18u), out_edx);
    t6 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t6;
    return arg1;
L_100697fd: ;
    E_100697fd: ;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t2 = (script_value_get_int_raw(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), &pnx_callee_eax), pnx_callee_eax); }
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t2));
    eax = 3u;
L_1006980b: ;
    E_1006980b: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    ScriptMacro_AssignTyped(XI_CAST(unsigned char *, arg1), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), eax, (*out_eax), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (pnx_sp0_src - 0x18u), out_edx);
    t17 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t17;
    return arg1;
L_10069825: ;
    E_10069825: ;
    if (eax != 2u) goto L_1006980b;
    E_1006982a: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    ScriptMacro_AssignTyped(XI_CAST(unsigned char *, arg1), (uint32_t)(pnx_sp0_src + (uint32_t)(8)), eax, (*out_eax), in_edx, (pnx_sp0_src - 0x18u), out_edx);
    t16 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t16;
    return arg1;
}
