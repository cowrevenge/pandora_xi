/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015ea80 */
#define XI_TYPED
#include "NpcChoiceListMenu_deleting_dtor_1015ea80.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: NpcChoiceListMenu_dtor */
#ifdef XI_JUDGE32
#include "NpcChoiceListMenu_dtor_1014dde0.h"
#define NpcChoiceListMenu_dtor(a0, a1, a3) (NpcChoiceListMenu_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3))
#else
extern void NpcChoiceListMenu_dtor(uintptr_t, uintptr_t, uintptr_t *);
#endif
void NpcChoiceListMenu_deleting_dtor(struct o_1015ea80_0 *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (NpcChoiceListMenu_dtor((uintptr_t)param_1, (*out_edx), out_edx), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = operator_delete(in_esi, out_eax, &pnx_callee_ecx);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NpcChoiceListMenu_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) NpcChoiceListMenu_deleting_dtor((struct o_1015ea80_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
