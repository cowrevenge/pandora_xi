/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ab4b0 */
#define XI_TYPED
#include "MacroBookOptionsMenu_deleting_dtor_101ab4b0.h"
#include "CTkObject_dtor_10126330.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: MacroBookOptionsMenu_OnDestroyPrimitive */
#ifdef XI_JUDGE32
#include "MacroBookOptionsMenu_OnDestroyPrimitive_101a65e0.h"
#ifdef XI_STACK
#define MacroBookOptionsMenu_OnDestroyPrimitive(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(MacroBookOptionsMenu_OnDestroyPrimitive)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define MacroBookOptionsMenu_OnDestroyPrimitive(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(MacroBookOptionsMenu_OnDestroyPrimitive)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t MacroBookOptionsMenu_OnDestroyPrimitive(uintptr_t, uintptr_t, uintptr_t *);
#define MacroBookOptionsMenu_OnDestroyPrimitive(sp, ...) (MacroBookOptionsMenu_OnDestroyPrimitive)(__VA_ARGS__)
#endif
void MacroBookOptionsMenu_deleting_dtor(struct o_101ab4b0_0 *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    param_1->a_0[0].f_0 = (uintptr_t)c_10337828;
    *out_eax = MacroBookOptionsMenu_OnDestroyPrimitive(-4, (uintptr_t)param_1, (*out_edx), out_edx);
    param_1->a_0[0].f_0 = (uintptr_t)c_10333360;
    *out_eax = (CTkObject_dtor(), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = (XI_AT(-8) operator_delete(in_esi, out_eax, &pnx_callee_ecx));
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef MacroBookOptionsMenu_OnDestroyPrimitive

/* the judge's shim includes this file and calls it with 32-bit words */
#define MacroBookOptionsMenu_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) MacroBookOptionsMenu_deleting_dtor((struct o_101ab4b0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
