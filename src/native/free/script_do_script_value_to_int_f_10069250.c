/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10069250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_do_script_value_to_int_f_10069250.h"
#include "CMoSchedularTask_Interpret_forward_helper_shared_step_100699a0.h"
#include "ScriptMacro_AssignTyped_10068590.h"
#include "script_value_get_int_raw_10069a20.h"
#include "script_value_to_float_100699d0.h"
#include "script_value_to_int_10069970.h"

uint32_t script_do_script_value_to_int_f(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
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
    ;
;
    switch (pnx_entry)
    {
    case 0x10069260u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10069260;
    case 0x10069267u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10069267;
    case 0x1006926cu: eax = in_eax; goto E_1006926c;
    case 0x10069276u: eax = in_eax; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10069276;
    case 0x1006928eu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1006928e;
    case 0x100692b4u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100692b4;
    case 0x100692bbu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100692bb;
    case 0x100692cfu: eax = in_eax; in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100692cf;
    case 0x100692d4u: eax = in_eax; in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100692d4;
    default: break;
    }
E_10069250:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(xi_ld32(self + (0))));
    if (xi_ld32(self + (4)) > 3u)
    {
        eax = xi_ld32(self + (4));
        loc_4 = xi_ld32(self + (0));
        goto L_100692cf;
    }
    eax = xi_ld32(self + (4));
    loc_4 = xi_ld32(self + (0));
E_10069260:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100692ecu + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10069267u: goto L_10069267;
    case 0x1006928eu: goto L_1006928e;
    case 0x100692b4u: goto L_100692b4;
    case 0x100692bbu: goto L_100692bb;
    default: XI_TRAP(0x10069260u, "switch");
    }
    return 0;
L_10069267: ;
E_10069267:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (-20), xi_ld32(pnx_sp0 + (-8)));
    t10 = (uint32_t)(uintptr_t)(script_value_to_int((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, &pnx_callee_st, &pnx_callee_top, 0u));
    eax = t10;
L_1006926c: ;
E_1006926c:
    t11 = eax + arg_0x8;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t11));
    eax = 0u;
    loc_4 = t11;
    loc_8 = xi_ld32(pnx_sp0 + (-8));
L_10069276: ;
E_10069276:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    (ScriptMacro_AssignTyped(XI_CAST(unsigned char *, arg1), (uint32_t)(uintptr_t)(pnx_sp0 + (-4)), eax, eax, (uint32_t)(uintptr_t)(pnx_sp0 + (-4)), &pnx_callee_edx), 0u);
    t13 = machine_edx;
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edx = t13;
    return arg1;
L_1006928e: ;
E_1006928e:
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t5 = (uint32_t)(uintptr_t)(script_value_to_float((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_st, &pnx_callee_top, 0u));
    t6 = machine_edx;
    d7 = xi_fpop(pnx_st, pnx_top);
    d8 = xi_fr(pnx_fcw, d7 + (double)(int32_t)arg_0x8);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    arg_0x8 = xi_as_u32((float)((float)d8));
    (ScriptMacro_AssignTyped(XI_CAST(unsigned char *, arg1), (uint32_t)(uintptr_t)(pnx_sp0 + (8)), 2u, eax, t6, &pnx_callee_edx), 0u);
    t9 = machine_edx;
    *out_esi = in_esi;
    *out_edx = t9;
    return arg1;
L_100692b4: ;
E_100692b4:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t4 = (uint32_t)(uintptr_t)(CMoSchedularTask_Interpret_forward_helper_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, &pnx_callee_st, &pnx_callee_top, 0u));
    eax = t4;
    goto L_1006926c;
L_100692bb: ;
E_100692bb:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t2 = (uint32_t)(uintptr_t)((script_value_get_int_raw((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax), 0u));
    t3 = t2 + arg_0x8;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t3));
    eax = 3u;
    loc_4 = t3;
    loc_8 = in_esi;
    goto L_10069276;
L_100692cf: ;
E_100692cf:
    if (eax != 2u)
    {
        loc_8 = in_esi;
        goto L_10069276;
    }
E_100692d4:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    (ScriptMacro_AssignTyped(XI_CAST(unsigned char *, arg1), (uint32_t)(uintptr_t)(pnx_sp0 + (8)), eax, eax, in_edx, &pnx_callee_edx), 0u);
    t12 = machine_edx;
    *out_esi = in_esi;
    *out_edx = t12;
    return arg1;
    return eax;
}
