/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c6870 */
#define XI_TYPED
#include "XiTextInputManager_textInputManagerOn_101c6870.h"
#include "XiTextInputContext_XiTextInputContext_store_members_for_XiTextInputManager_textInputManagerOn_101c60a0.h"

/* not converted yet: XiTextInputManager__setTextInput */
#ifdef XI_JUDGE32
#include "XiTextInputManager__setTextInput_101c69c0.h"
#ifdef XI_STACK
#define XiTextInputManager__setTextInput(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) (XiTextInputManager__setTextInput)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
#define XiTextInputManager__setTextInput(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) (XiTextInputManager__setTextInput)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#endif
#else
extern void XiTextInputManager__setTextInput(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiTextInputManager__setTextInput(sp, ...) (XiTextInputManager__setTextInput)(__VA_ARGS__)
#endif
void XiTextInputManager_textInputManagerOn(uintptr_t param_1, struct o_101c6870_1 *param_2, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_edx = (uintptr_t)((struct o_101c6870_6 *)(*out_ecx));
    *out_ecx = (uintptr_t)param_2;
    ((struct o_101c6870_0 *)param_1)->f_4 = (struct o_10023290_v29 *)param_2;
    ((struct o_101c6870_0 *)param_1)->f_8 = (uint8_t)1;
    if (param_2 != 0)
    {
        *out_eax = (XiTextInputContext_XiTextInputContext_store_members_for_XiTextInputManager_textInputManagerOn((struct o_101c60a0_0 *)((struct o_101c6870_1 *)(*out_ecx)), (uintptr_t)((struct o_101c6870_6 *)(*out_edx))), 0u);
        param_1 = (uintptr_t)((struct o_101c6870_6 *)(*out_edx));
    }
    *out_eax = (XiTextInputManager__setTextInput(-8, 0x0u, (uintptr_t)((struct o_101c6870_1 *)(*out_ecx)), (uintptr_t)((struct o_101c6870_6 *)param_1)->f_4, in_edi, in_esi, in_edi, out_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
    *out_eax = 1;
    return;
}

#undef XiTextInputManager__setTextInput

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiTextInputManager_textInputManagerOn(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) XiTextInputManager_textInputManagerOn((uintptr_t)(uintptr_t)(a0), (struct o_101c6870_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
