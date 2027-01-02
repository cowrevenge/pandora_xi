/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10215f90 */
#define XI_TYPED
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_gcConfFlagGet_inner_step_10215f90.h"

uint32_t menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_gcConfFlagGet_inner_step(struct o_10215f90_0 *param_1, uintptr_t in_eax, uintptr_t in_esi)
{
    uintptr_t eax;
    uint32_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (param_1->f_158 == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | param_1->f_158;
        goto L_1021603f;
    }
    if (param_1->f_154 != 0)
    {
        eax = (uintptr_t)(&param_1->a_10[(int32_t)((uint32_t)param_1->f_154)].f_0->p_10);
        edx = param_1->f_154;
        goto L_10215fbd;
    }
    eax = (uintptr_t)(&param_1->a_10[(int32_t)((uint32_t)param_1->f_154)].f_0->p_10);
    edx = param_1->f_154;
    param_1->f_17a = (uint16_t)((uint16_t)edx);
    return (uint32_t)eax;
L_10215fbd:;
    t1 = ((uint32_t)eax & 0xffff0000u) | param_1->f_16c;
    if (((int32_t)(((uint16_t)t1) + ((uint32_t)((int16_t)((((uint32_t)edx & 0xffff0000u) | ((struct o_10214470_v13 *)eax)->f_2) + (((uint32_t)in_esi & 0xffff0000u) | ((struct o_10214470_v13 *)eax)->f_a)))))) < ((int16_t)(param_1->f_17e + param_1->f_186)))
    {
        edx = ((uint32_t)edx & 0xffff0000u) | ((struct o_10214470_v13 *)eax)->f_2;
        esi = ((uint32_t)in_esi & 0xffff0000u) | ((struct o_10214470_v13 *)eax)->f_a;
        eax = t1;
        goto L_10216012;
    }
    edx = ((uint32_t)edx & 0xffff0000u) | ((struct o_10214470_v13 *)eax)->f_2;
    esi = ((uint32_t)in_esi & 0xffff0000u) | ((struct o_10214470_v13 *)eax)->f_a;
    eax = t1;
    edi = (uint32_t)((int16_t)(param_1->f_17e + param_1->f_186));
    t2 = param_1->f_17a;
    param_1->f_17a = (uint16_t)((uint16_t)(t2 + ((uint16_t)(((((edi & 0xffff0000u) | ((uint16_t)(param_1->f_17e + param_1->f_186))) - ((uint32_t)eax)) - ((uint32_t)edx)) - esi))));
    return (uint32_t)eax;
L_10216012:;
    t3 = (((uint32_t)eax) & 0xffff0000u) | param_1->f_15a;
    if (((int16_t)((uint32_t)edx)) >= ((int32_t)(((uint16_t)t3) + ((uint32_t)((int16_t)param_1->f_17e)))))
    {
        eax = t3;
    }
    else
    {
        eax = t3;
        esi = (esi & 0xffff0000u) | param_1->f_17e;
        t4 = param_1->f_17a;
        param_1->f_17a = (uint16_t)((uint16_t)(t4 + ((uint16_t)((((uint32_t)eax) + esi) - ((uint32_t)edx)))));
        eax = (((uint32_t)eax) + esi) - ((uint32_t)edx);
    }
L_1021603f:;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_gcConfFlagGet_inner_step(a0, a1, a2) menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_gcConfFlagGet_inner_step((struct o_10215f90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
