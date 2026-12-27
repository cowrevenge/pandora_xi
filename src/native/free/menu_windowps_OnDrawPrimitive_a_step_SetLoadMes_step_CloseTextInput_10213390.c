/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10213390 */
#define XI_TYPED
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_CloseTextInput_10213390.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"

/* not converted yet: XiTextInputContext_do_quest_number_format_reset */
#ifdef XI_JUDGE32
#include "XiTextInputContext_do_quest_number_format_reset_102133c0.h"
#ifdef XI_STACK
#define XiTextInputContext_do_quest_number_format_reset(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) (XiTextInputContext_do_quest_number_format_reset)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#else
#define XiTextInputContext_do_quest_number_format_reset(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) (XiTextInputContext_do_quest_number_format_reset)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#endif
#else
extern void XiTextInputContext_do_quest_number_format_reset(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiTextInputContext_do_quest_number_format_reset(sp, ...) (XiTextInputContext_do_quest_number_format_reset)(__VA_ARGS__)
#endif
void menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_CloseTextInput(struct o_10213390_0 *param_1, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (*out_ecx);
    *out_eax = (XiTextInputContext_do_quest_number_format_reset(-4, 0x0u, 0u, (uintptr_t)param_1, in_ebp, in_ebx, in_edi, in_esi, in_ebp, in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
    *out_eax = ((XI_AT(-4) TextInputFiles_CloseTextInput((struct o_101c68a0_0 *)(*out_ecx), out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    param_1->f_10c = (uintptr_t)param_1->f_108;
    *out_eax = ((XI_AT(-8) XiTextInputManager_textInputManagerOn((*out_ecx), (struct o_101c6870_1 *)param_1->f_108->f_24, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    return;
}

#undef XiTextInputContext_do_quest_number_format_reset

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_CloseTextInput(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_CloseTextInput((struct o_10213390_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
