/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10135c00 */
#define XI_TYPED
#include "FFwFontSubA_OnKeyDown_inner_step_10135c00.h"

/* not converted yet: CTkEquip_do_moveCursor */
#ifdef XI_JUDGE32
#include "CTkEquip_do_moveCursor_10131840.h"
#ifdef XI_STACK
#define CTkEquip_do_moveCursor(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(CTkEquip_do_moveCursor)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define CTkEquip_do_moveCursor(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(CTkEquip_do_moveCursor)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t CTkEquip_do_moveCursor(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkEquip_do_moveCursor(sp, ...) (CTkEquip_do_moveCursor)(__VA_ARGS__)
#endif
uintptr_t FFwFontSubA_OnKeyDown_inner_step(struct o_10135c00_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    if (param_1->a_0[0].f_1c_4 == 2)
    {
        return CTkEquip_do_moveCursor(0, 0x0u, (uintptr_t)((struct o_101322b0_21 *)(*out_ecx)), (uintptr_t)((struct o_101322b0_21 *)(*out_ecx)), (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, out_edx);
        return 1;
    }
    if ((param_1->a_0[0].f_1c_4 == 1) && (param_1->f_20 == 0))
    {
        return CTkEquip_do_moveCursor(0, 0x0u, (uintptr_t)((struct o_101322b0_21 *)(*out_ecx)), (uintptr_t)((struct o_101322b0_21 *)(*out_ecx)), (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, out_edx);
        return 1;
    }
    return 0;
    return 0;
    return 0u;
}

#undef CTkEquip_do_moveCursor

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFwFontSubA_OnKeyDown_inner_step(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) FFwFontSubA_OnKeyDown_inner_step((struct o_10135c00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
