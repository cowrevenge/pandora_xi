/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c68a0 */
#define XI_TYPED
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputContext_fn_101c60c0_101c60c0.h"

void TextInputFiles_CloseTextInput(struct o_101c68a0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    *out_esi = (uintptr_t)((struct o_101c68a0_3 *)(*out_ecx));
    if (((int8_t)param_1->f_8) != '\0')
    {
        param_1->f_8 = (uint8_t)0;
        if (((int32_t)param_1->f_4) != 0)
        {
            *out_eax = ((XI_AT(-4) XiTextInputContext_fn_101c60c0((struct o_101c60c0_0 *)((struct o_101c68a0_3 *)(*out_ecx)), (*out_eax), &pnx_callee_edx)), 0u);
        }
        XI_CALL_AT(0, (uintptr_t)(*param_1->f_c)->f_28, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 8u, (uintptr_t)2u, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)120u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)10u);
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_CloseTextInput(a0, a1, a2, a3, a4, a5) (XI_SP(a1) TextInputFiles_CloseTextInput((struct o_101c68a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
