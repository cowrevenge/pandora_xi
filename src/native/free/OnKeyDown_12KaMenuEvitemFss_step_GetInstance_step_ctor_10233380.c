/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10233380 */
#define XI_TYPED
#include "OnKeyDown_12KaMenuEvitemFss_step_GetInstance_step_ctor_10233380.h"
#include "DmsgText_do_char_is_double_byte_lead_1025c190.h"
#include "KaBuffData_ctor_1018d2b0.h"
#include "OnKeyDown_wraps_do_WrapLine_101172a0.h"
#include "XiString_c_str_1018d470.h"
#include "XiString_dtor_1018d250.h"

void OnKeyDown_12KaMenuEvitemFss_step_GetInstance_step_ctor(struct o_10154550_r *arg4, struct o_100224d0_v747 *arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10018370_0 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10018370_0 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = in_esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    l_10.f_0 = in_esi;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        ((XI_AT(-20) KaBuffData_ctor((uintptr_t)(&l_c), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    l_14.f_0 = (uintptr_t)arg4;
    l_18.f_0 = (uintptr_t)(&l_c);
    *out_eax = arg2;
    *out_edx = (uintptr_t)(&l_c);
    (XI_AT(-28) DmsgText_do_char_is_double_byte_lead((struct o_10003710_t3 *)(&l_c), (uintptr_t)arg4, (*out_edx), out_ecx, out_edx));
    t1 = 0u;
    t2 = (*out_edx);
    l_14.f_0 = 0u;
    t3 = (0x12du - (arg3 * 6u)) - arg2;
    l_18.f_0 = t3;
    *out_edx = t2;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (XiString_c_str((struct o_1018d470_0 *)(&l_c), &pnx_callee_eax), pnx_callee_eax);
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    l_1c.f_0 = t4;
    *out_edx = t6;
    t7 = ((XI_AT(-32) OnKeyDown_wraps_do_WrapLine(t4, l_18.f_0, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t8 = (*out_edx);
    arg1->f_0 = (uint16_t)((uint16_t)t3);
    arg1->f_2 = (uint16_t)((uint16_t)t7);
    {
        pnx_callee_esi = reg_esi;
        (XI_AT(-20) XiString_dtor((uintptr_t)(&l_c), (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnKeyDown_12KaMenuEvitemFss_step_GetInstance_step_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) OnKeyDown_12KaMenuEvitemFss_step_GetInstance_step_ctor((struct o_10154550_r *)(uintptr_t)(a0), (struct o_100224d0_v747 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
