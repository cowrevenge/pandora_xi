/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10069300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_do_script_value_to_int_e_10069300.h"
#include "CMoSchedularTask_Interpret_forward_helper_shared_step_100699a0.h"
#include "ScriptMacro_AssignTyped_10068590.h"
#include "script_value_get_int_raw_10069a20.h"
#include "script_value_to_float_100699d0.h"
#include "script_value_to_int_10069970.h"

uint32_t script_do_script_value_to_int_e(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    double d7;
    double d8;
    uint32_t eax;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x10069310u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10069310;
    case 0x10069317u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10069317;
    case 0x1006931cu: eax = (*out_eax); goto E_1006931c;
    case 0x10069326u: eax = (*out_eax); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10069326;
    case 0x1006933eu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006933e;
    case 0x10069364u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10069364;
    case 0x1006936bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006936b;
    case 0x1006937fu: eax = (*out_eax); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006937f;
    case 0x10069384u: eax = (*out_eax); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10069384;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)))));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) > 3u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
        loc_4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        goto L_1006937f;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    loc_4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    E_10069310: ;
    switch (eax)
    {
    case 0: goto L_10069317;
    case 2: goto L_1006933e;
    case 1: goto L_10069364;
    case 3: goto L_1006936b;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_10069317: ;
    E_10069317: ;
    *out_eax = eax;
    t10 = script_value_to_int(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), (pnx_sp0_src - 0xcu), pnx_st, pnx_top, pnx_fcw);
    eax = t10;
L_1006931c: ;
    E_1006931c: ;
    t11 = eax - arg_0x8;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t11));
    eax = 0u;
    loc_4 = t11;
    loc_8 = xi_ld32(pnx_sp0 + (-8));
L_10069326: ;
    E_10069326: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    ScriptMacro_AssignTyped(XI_CAST(unsigned char *, arg1), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), eax, (*out_eax), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (pnx_sp0_src - 0x14u), out_edx);
    t13 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edx = t13;
    return arg1;
L_1006933e: ;
    E_1006933e: ;
    *out_eax = eax;
    *out_edx = in_edx;
    t5 = script_value_to_float(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), pnx_st, pnx_top, pnx_fcw);
    t6 = (*out_edx);
    d7 = xi_fpop(pnx_st, pnx_top);
    d8 = xi_fr(pnx_fcw, d7 - (double)(int32_t)arg_0x8);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    arg_0x8 = xi_as_u32((float)((float)d8));
    ScriptMacro_AssignTyped(XI_CAST(unsigned char *, arg1), (uint32_t)(pnx_sp0_src + (uint32_t)(8)), 2u, (*out_eax), t6, (pnx_sp0_src - 0x14u), out_edx);
    t9 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t9;
    return arg1;
L_10069364: ;
    E_10069364: ;
    *out_eax = eax;
    t4 = CMoSchedularTask_Interpret_forward_helper_shared_step(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), (pnx_sp0_src - 0xcu), pnx_st, pnx_top, pnx_fcw);
    eax = t4;
    goto L_1006931c;
L_1006936b: ;
    E_1006936b: ;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t2 = (script_value_get_int_raw(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), &pnx_callee_eax), pnx_callee_eax); }
    t3 = t2 - arg_0x8;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t3));
    eax = 3u;
    loc_4 = t3;
    loc_8 = in_esi;
    goto L_10069326;
L_1006937f: ;
    E_1006937f: ;
    if (eax != 2u)
    {
        loc_8 = in_esi;
        goto L_10069326;
    }
    E_10069384: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    ScriptMacro_AssignTyped(XI_CAST(unsigned char *, arg1), (uint32_t)(pnx_sp0_src + (uint32_t)(8)), eax, (*out_eax), in_edx, (pnx_sp0_src - 0x14u), out_edx);
    t12 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t12;
    return arg1;
}
