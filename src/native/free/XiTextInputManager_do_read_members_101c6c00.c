/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c6c00 */
#define XI_TYPED
#include "XiTextInputManager_do_read_members_101c6c00.h"
#include "XiTextInputManager_XiTextInputManager_is_context_active_101c68f0.h"
#include "XiTextInputManager_XiTextInputManager_read_members_101c68e0.h"

/* not converted yet: XiTextInputContext_getString */
#ifdef XI_JUDGE32
#include "XiTextInputContext_getString_101c5e50.h"
#ifdef XI_STACK
#define XiTextInputContext_getString(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(XiTextInputContext_getString)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define XiTextInputContext_getString(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(XiTextInputContext_getString)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t XiTextInputContext_getString(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiTextInputContext_getString(sp, ...) (XiTextInputContext_getString)(__VA_ARGS__)
#endif
void XiTextInputManager_do_read_members(uint32_t param_1, struct o_101c6c00_1 *in_ecx, struct x_XiTextInputManager *in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t uVar1;
    uVar1 = 0;
    *out_eax = XiTextInputManager_XiTextInputManager_read_members((struct o_101c68e0_0 *)in_ecx);
    *out_eax = XiTextInputContext_getString(-4, uVar1, (*out_edx), 0u, (*out_eax), (*out_edx), out_eax, out_edx);
    *out_eax = ((XI_AT(-8) XiTextInputManager_XiTextInputManager_is_context_active((struct o_101c68f0_0 *)in_esi, param_1)), 0u);
    return;
}

#undef XiTextInputContext_getString

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiTextInputManager_do_read_members(a0, a1, a2, a3, a4, a5) (XI_SP(a3) XiTextInputManager_do_read_members((a0), (struct o_101c6c00_1 *)(uintptr_t)(a1), (struct x_XiTextInputManager *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
