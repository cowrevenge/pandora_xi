/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b79c0 */
#define XI_TYPED
#include "XiEvent_CodeHideHud_100b79c0.h"
#include "CTkSpoolMsgBase_PresetEventMessageMode_10136870.h"
#include "XiEvent_getwork_100af4b0.h"

void XiEvent_CodeHideHud(struct o_100afcf0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = 0u;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_10014ad0_v54 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_10014ad0_v54 *t9;
    *out_eax = (uintptr_t)(*((struct o_10014ad0_v56 **)&g_104e1958.a_0[0].p_7f8));
    *out_edx = in_edx;
    t1 = (uintptr_t)(*((struct o_10014ad0_v56 **)&g_104e1958.a_0[0].p_7f8));
    t2 = (*((struct o_10014ad0_v56 **)&g_104e1958.a_0[0].p_7f8))->f_30;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self;
        t3 = ((XI_AT(-16) XiEvent_getwork(3u, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t4 = (*out_edx);
    *out_edx = t4;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self;
        t5 = ((XI_AT(-20) XiEvent_getwork(1u, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = CTkSpoolMsgBase_PresetEventMessageMode((struct o_10136870_0 *)t2, 1u, t5, t3);
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = ((struct o_10014ad0_v56 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_7fc)))->f_30;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self;
        t10 = ((XI_AT(-16) XiEvent_getwork(3u, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t11 = (*out_edx);
    *out_edx = t11;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)self;
        t12 = ((XI_AT(-20) XiEvent_getwork(1u, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t13 = (*out_edx);
    CTkSpoolMsgBase_PresetEventMessageMode((struct o_10136870_0 *)t9, 1u, t12, t10);
    *((uint8_t *)((unsigned char *)&g_10487f58.a_4[27] + 1)) = (uint8_t)1u;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 5u));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeHideHud(a0, a1, a2, a3, a4) (XI_SP(a2) XiEvent_CodeHideHud((struct o_100afcf0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
