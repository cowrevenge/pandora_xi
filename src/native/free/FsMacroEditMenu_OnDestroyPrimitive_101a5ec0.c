/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a5ec0 */
#define XI_TYPED
#include "FsMacroEditMenu_OnDestroyPrimitive_101a5ec0.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"

void FsMacroEditMenu_OnDestroyPrimitive(struct o_101a5ec0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t in0_eax = (uint32_t)(*out_eax);
    uint32_t in_eax = in0_eax;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    param_1->f_1c = (uint8_t)0u;
    {
        pnx_callee_eax = in_eax;
        *out_edx = in_edx;
        pnx_callee_esi = reg_esi;
        t1 = ((XI_AT(-4) TextInputFiles_CloseTextInput((struct o_101c68a0_0 *)g_10662da0, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    ((XI_AT(-8) XiTextInputManager_textInputManagerOn((struct o_101c6870_0 *)g_10662da0, 0, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroEditMenu_OnDestroyPrimitive(a0, a1, a2, a3, a4) (XI_SP(a1) FsMacroEditMenu_OnDestroyPrimitive((struct o_101a5ec0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
