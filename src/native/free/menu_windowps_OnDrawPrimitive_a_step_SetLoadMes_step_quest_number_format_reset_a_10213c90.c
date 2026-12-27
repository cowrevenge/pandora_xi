/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10213c90 */
#define XI_TYPED
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_quest_number_format_reset_a_10213c90.h"
#include "pol_viewer_api_slot_698_wrapper_wrapper_10216050.h"
#include "quest_number_format_reset_10212100.h"

/* not converted yet: menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step_a */
#ifdef XI_JUDGE32
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step_a_10214040.h"
#define menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step_a(a0, a1, a2, a3) (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step_a)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step_a(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: KaHelpMes_ClearHelpMes_wrapper */
#ifdef XI_JUDGE32
#include "KaHelpMes_ClearHelpMes_wrapper_102169c0.h"
#ifdef XI_STACK
#define KaHelpMes_ClearHelpMes_wrapper(sp, a0, a2) (KaHelpMes_ClearHelpMes_wrapper)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2))
#else
#define KaHelpMes_ClearHelpMes_wrapper(sp, a0, a2) (KaHelpMes_ClearHelpMes_wrapper)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2))
#endif
#else
extern void KaHelpMes_ClearHelpMes_wrapper(uintptr_t, uintptr_t *);
#define KaHelpMes_ClearHelpMes_wrapper(sp, ...) (KaHelpMes_ClearHelpMes_wrapper)(__VA_ARGS__)
#endif
uint32_t menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_quest_number_format_reset_a(struct o_10213c90_0 *self, uint32_t in_ebx, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    t1 = self->f_140;
    *out_edx = in_edx;
    t2 = ((XI_AT(-12) pol_viewer_api_slot_698_wrapper_wrapper(t1, 1u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    t3 = (*out_edx);
    if (((int32_t)t2) <= 0)
    {
        eax = t2;
        edx = t3;
        ebx = (uint32_t)t2;
    }
    else
    {
        eax = t2;
        ebx = (uint32_t)t2;
        edx = (uintptr_t)(&self->f_10);
        edi = 0x1fu;
    L_10213cb1:;
        if ((*((struct o_10213c90_v15 **)edx)) != 0)
        {
            ecx = (uintptr_t)(*((struct o_10213c90_v15 **)edx));
            *out_edx = (uintptr_t)((struct o_10213c90_v15 **)edx);
            t4 = (quest_number_format_reset((struct o_10212100_0 *)((struct o_10213c90_v15 *)ecx)), 0u);
            t5 = (*out_edx);
            eax = t4;
            edx = t5;
        }
        if (edi != 1u)
        {
            edx = (uint32_t)edx + 4u;
            edi = edi - 1u;
            goto L_10213cb1;
        }
        edx = (uint32_t)edx + 4u;
        *out_ebx = ebx;
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        t6 = (uint32_t)((uint32_t)(menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step_a((uintptr_t)self, eax, &pnx_callee_ecx, out_edx), 0u));
        t7 = (uint32_t)(*out_edx);
        eax = t6;
        edx = t7;
    }
    if (g_10664530 != 0)
    {
        ecx = (uintptr_t)g_10664530;
        (KaHelpMes_ClearHelpMes_wrapper(-16, (uintptr_t)((struct o_10213c90_v32 *)ecx), out_eax), (*out_eax));
    }
    *out_ebx = in_ebx;
    return ebx;
    return (uint32_t)eax;
}

#undef menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step_a
#undef KaHelpMes_ClearHelpMes_wrapper

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_quest_number_format_reset_a(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_quest_number_format_reset_a((struct o_10213c90_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
