/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a8a60 */
#define XI_TYPED
#include "EquipSetMenuSubA_OnKeyDown_shared_step_101a8a60.h"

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
uintptr_t EquipSetMenuSubA_OnKeyDown_shared_step(struct o_101a7df0_23 *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    if (((uint8_t)arg1) < 0xc8u)
    {
        goto L_101a8a6d;
    }
    return 0u;
L_101a8a6d:;
    *out_edx = in_edx;
    t1 = EquipSetMenuSubA_OnKeyDown_inner_step_shared_step(-8, (uintptr_t)self->f_4, arg1, 0u, 0u, edx, 0u, &pnx_callee_ebx, out_edx, &pnx_callee_esi);
    t2 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        edx = t2;
        goto L_101a8a7d;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax;
L_101a8a7d:;
    *out_edx = edx;
    return (uint32_t)eax + 0x10u;
    return eax;
}

#undef EquipSetMenuSubA_OnKeyDown_inner_step_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define EquipSetMenuSubA_OnKeyDown_shared_step(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) EquipSetMenuSubA_OnKeyDown_shared_step((struct o_101a7df0_23 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
