/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015ea80 */
#define XI_TYPED
#include "NpcChoiceListMenu_deleting_dtor_1015ea80.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: NpcChoiceListMenu_dtor */
#ifdef XI_JUDGE32
#include "NpcChoiceListMenu_dtor_1014dde0.h"
#ifdef XI_STACK
#define NpcChoiceListMenu_dtor(sp, a0, a1, a3) (NpcChoiceListMenu_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3))
#else
#define NpcChoiceListMenu_dtor(sp, a0, a1, a3) (NpcChoiceListMenu_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void NpcChoiceListMenu_dtor(uintptr_t, uintptr_t, uintptr_t *);
#define NpcChoiceListMenu_dtor(sp, ...) (NpcChoiceListMenu_dtor)(__VA_ARGS__)
#endif
void NpcChoiceListMenu_deleting_dtor(struct o_1015ea80_0 *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (NpcChoiceListMenu_dtor(-8, (uintptr_t)param_1, (*out_edx), out_edx), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = (XI_AT(-12) operator_delete(in_esi, out_eax, &pnx_callee_ecx));
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef NpcChoiceListMenu_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define NpcChoiceListMenu_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) NpcChoiceListMenu_deleting_dtor((struct o_1015ea80_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
