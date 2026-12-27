/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a8a40 */
#define XI_TYPED
#include "EquipSetMenuSubA_OnKeyDown_inner_step_101a8a40.h"

/* not converted yet: EquipSetMenuSubA_OnKeyDown_inner_step_shared_step */
#ifdef XI_JUDGE32
#include "EquipSetMenuSubA_OnKeyDown_inner_step_shared_step_101a8470.h"
#ifdef XI_STACK
#define EquipSetMenuSubA_OnKeyDown_inner_step_shared_step(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(EquipSetMenuSubA_OnKeyDown_inner_step_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define EquipSetMenuSubA_OnKeyDown_inner_step_shared_step(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(EquipSetMenuSubA_OnKeyDown_inner_step_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t EquipSetMenuSubA_OnKeyDown_inner_step_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define EquipSetMenuSubA_OnKeyDown_inner_step_shared_step(sp, ...) (EquipSetMenuSubA_OnKeyDown_inner_step_shared_step)(__VA_ARGS__)
#endif
uintptr_t EquipSetMenuSubA_OnKeyDown_inner_step(struct o_101a8a40_0 *self, uintptr_t arg, uint32_t eax, uint32_t ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    if (((uint8_t)arg) >= 0xC8u)
    {
        return 0u;
    }
    struct o_101a8a40_v1 *new_self = self->f_4;
    return EquipSetMenuSubA_OnKeyDown_inner_step_shared_step(-8, (uintptr_t)new_self, arg, 0u, 0u, 0u, 0u, &pnx_callee_ebx, &pnx_callee_edx, &pnx_callee_esi);
    return 0u;
}

#undef EquipSetMenuSubA_OnKeyDown_inner_step_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define EquipSetMenuSubA_OnKeyDown_inner_step(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a4) EquipSetMenuSubA_OnKeyDown_inner_step((struct o_101a8a40_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3))))
