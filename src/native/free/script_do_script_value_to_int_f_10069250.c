/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10069250 */
#define XI_TYPED
#include "script_do_script_value_to_int_f_10069250.h"
#include "CMoSchedularTask_Interpret_forward_helper_shared_step_100699a0.h"
#include "ScriptMacro_AssignTyped_10068590.h"
#include "script_value_get_int_raw_10069a20.h"
#include "script_value_to_float_100699d0.h"
#include "script_value_to_int_10069970.h"

uintptr_t script_do_script_value_to_int_f(uint32_t pnx_entry, struct o_100683d0_0 *self, struct o_100556e0_1 *arg1, uintptr_t in_edx, uint32_t in_esi, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_8 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10004ed0_0 l_4;
    struct x_XiDateTime arg_at_8;
    arg_at_8.tick_count = arg_0x8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d7;
    double d8;
    uintptr_t eax;
    uintptr_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_100683d0_0 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10069260;
        case 2:
            eax = (*out_eax);
            self = ((struct o_100683d0_0 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_10069267;
        case 3:
            eax = (*out_eax);
            goto E_1006926c;
        case 4:
            eax = (*out_eax);
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10069276;
        case 5:
            eax = (*out_eax);
            self = ((struct o_100683d0_0 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_1006928e;
        case 6:
            eax = (*out_eax);
            self = ((struct o_100683d0_0 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100692b4;
        case 7:
            eax = (*out_eax);
            self = ((struct o_100683d0_0 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100692bb;
        case 8:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100692cf;
        case 9:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_esi = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100692d4;
        default:
            break;
    }
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = in_esi;
    l_4.f_0 = self->f_0;
    if ((uint32_t)self->f_4 > 3u)
    {
        eax = self->f_4;
        loc_4 = self->f_0;
        goto L_100692cf;
    }
    eax = self->f_4;
    loc_4 = self->f_0;
E_10069260:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_10069267;
        case 2:
            goto L_1006928e;
        case 1:
            goto L_100692b4;
        case 3:
            goto L_100692bb;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10069267:;
E_10069267:;
    *out_eax = eax;
    t10 = script_value_to_int((struct o_10069970_0 *)self, (*out_edx), pnx_st, pnx_top, pnx_fcw);
    eax = t10;
L_1006926c:;
E_1006926c:;
    t11 = (uint32_t)eax + arg_0x8;
    l_4.f_0 = t11;
    eax = 0u;
    loc_4 = t11;
    loc_8 = l_8.f_0;
L_10069276:;
E_10069276:;
    l_c.f_0 = eax;
    l_10.f_0 = (uintptr_t)(&l_4);
    (XI_AT(-20) ScriptMacro_AssignTyped((struct o_100683d0_0 *)arg1, (uintptr_t *)(&l_4), eax, (*out_eax), (uintptr_t)(&l_4), out_edx));
    t13 = (*out_edx);
    *out_esi = l_8.f_0;
    *out_edx = t13;
    return (uintptr_t)arg1;
L_1006928e:;
E_1006928e:;
    *out_eax = eax;
    *out_edx = (uint32_t)in_edx;
    t5 = script_value_to_float((struct o_10069970_0 *)self, pnx_st, pnx_top, pnx_fcw);
    t6 = (*out_edx);
    d7 = xi_fpop(pnx_st, pnx_top);
    d8 = xi_fr(pnx_fcw, d7 + ((double)((int32_t)arg_0x8)));
    l_c.f_0 = 2u;
    l_10.f_0 = (uintptr_t)(&arg_at_8);
    arg_0x8 = xi_as_u32((float)((float)d8));
    (XI_AT(-20) ScriptMacro_AssignTyped((struct o_100683d0_0 *)arg1, (uintptr_t *)(&arg_at_8), 2u, (*out_eax), t6, out_edx));
    t9 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t9;
    return (uintptr_t)arg1;
L_100692b4:;
E_100692b4:;
    *out_eax = eax;
    t4 = CMoSchedularTask_Interpret_forward_helper_shared_step((struct o_10069970_0 *)self, (*out_edx), pnx_st, pnx_top, pnx_fcw);
    eax = t4;
    goto L_1006926c;
L_100692bb:;
E_100692bb:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (script_value_get_int_raw((struct o_10069a20_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (uint32_t)t2 + arg_0x8;
    l_4.f_0 = t3;
    eax = 3u;
    loc_4 = t3;
    loc_8 = in_esi;
    goto L_10069276;
L_100692cf:;
E_100692cf:;
    if (eax != 2u)
    {
        loc_8 = in_esi;
        goto L_10069276;
    }
E_100692d4:;
    l_c.f_0 = eax;
    l_10.f_0 = (uintptr_t)(&arg_at_8);
    (XI_AT(-20) ScriptMacro_AssignTyped((struct o_100683d0_0 *)arg1, (uintptr_t *)(&arg_at_8), eax, (*out_eax), in_edx, out_edx));
    t12 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t12;
    return (uintptr_t)arg1;
}

#undef arg_at_8
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_do_script_value_to_int_f(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a5) script_do_script_value_to_int_f(((a0) == 0x10069260u ? 1u : (a0) == 0x10069267u ? 2u : (a0) == 0x1006926cu ? 3u : (a0) == 0x10069276u ? 4u : (a0) == 0x1006928eu ? 5u : (a0) == 0x100692b4u ? 6u : (a0) == 0x100692bbu ? 7u : (a0) == 0x100692cfu ? 8u : (a0) == 0x100692d4u ? 9u : 0u), (struct o_100683d0_0 *)(uintptr_t)(a1), (struct o_100556e0_1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
