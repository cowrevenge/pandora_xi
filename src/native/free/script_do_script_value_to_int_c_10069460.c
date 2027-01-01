/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10069460.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_do_script_value_to_int_c_10069460.h"
#include "CMoSchedularTask_Interpret_forward_helper_shared_step_100699a0.h"
#include "ScriptMacro_AssignTyped_10068590.h"
#include "script_value_get_int_raw_10069a20.h"
#include "script_value_to_float_100699d0.h"
#include "script_value_to_int_10069970.h"

uint32_t script_do_script_value_to_int_c(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    switch (pnx_entry)
    {
    case 0x10069470u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10069470;
    case 0x10069477u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10069477;
    case 0x10069481u: eax = (*out_eax); goto E_10069481;
    case 0x10069487u: eax = (*out_eax); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10069487;
    case 0x1006949fu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006949f;
    case 0x100694c5u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100694c5;
    case 0x100694d2u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100694d2;
    case 0x100694e2u: eax = (*out_eax); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100694e2;
    case 0x100694e7u: eax = (*out_eax); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100694e7;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)))));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) > 3u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
        loc_4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        goto L_100694e2;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    loc_4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    E_10069470: ;
    switch (eax)
    {
    case 0: goto L_10069477;
    case 2: goto L_1006949f;
    case 1: goto L_100694c5;
    case 3: goto L_100694d2;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_10069477: ;
    E_10069477: ;
    *out_eax = eax;
    t11 = script_value_to_int(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), (pnx_sp0_src - 0xcu), pnx_st, pnx_top, pnx_fcw);
    t12 = xi_divs(t11, arg_0x8);
    t13 = xi_mods(t11, arg_0x8);
    eax = t12;
L_10069481: ;
    E_10069481: ;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(eax));
    loc_4 = eax;
    eax = 0u;
    loc_8 = xi_ld32(pnx_sp0 + (-8));
L_10069487: ;
    E_10069487: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    ScriptMacro_AssignTyped(XI_CAST(unsigned char *, arg1), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), eax, (*out_eax), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (pnx_sp0_src - 0x14u), out_edx);
    t15 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edx = t15;
    return arg1;
L_1006949f: ;
    E_1006949f: ;
    *out_eax = eax;
    *out_edx = in_edx;
    t6 = script_value_to_float(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), pnx_st, pnx_top, pnx_fcw);
    t7 = (*out_edx);
    d8 = xi_fpop(pnx_st, pnx_top);
    d9 = xi_fr(pnx_fcw, d8 / (double)(int32_t)arg_0x8);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    arg_0x8 = xi_as_u32((float)((float)d9));
    ScriptMacro_AssignTyped(XI_CAST(unsigned char *, arg1), (uint32_t)(pnx_sp0_src + (uint32_t)(8)), 2u, (*out_eax), t7, (pnx_sp0_src - 0x14u), out_edx);
    t10 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t10;
    return arg1;
L_100694c5: ;
    E_100694c5: ;
    *out_eax = eax;
    t3 = CMoSchedularTask_Interpret_forward_helper_shared_step(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), (pnx_sp0_src - 0xcu), pnx_st, pnx_top, pnx_fcw);
    t4 = xi_divu(t3, arg_0x8);
    t5 = xi_modu(t3, arg_0x8);
    eax = t4;
    goto L_10069481;
L_100694d2: ;
    E_100694d2: ;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t2 = (script_value_get_int_raw(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), &pnx_callee_eax), pnx_callee_eax); }
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t2));
    eax = 3u;
    loc_4 = t2;
    loc_8 = in_esi;
    goto L_10069487;
L_100694e2: ;
    E_100694e2: ;
    if (eax != 2u)
    {
        loc_8 = in_esi;
        goto L_10069487;
    }
    E_100694e7: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(8))));
    ScriptMacro_AssignTyped(XI_CAST(unsigned char *, arg1), (uint32_t)(pnx_sp0_src + (uint32_t)(8)), eax, (*out_eax), in_edx, (pnx_sp0_src - 0x14u), out_edx);
    t14 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t14;
    return arg1;
}
