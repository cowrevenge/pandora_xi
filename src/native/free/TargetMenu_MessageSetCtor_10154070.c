/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10154070 */
#define XI_TYPED
#include "TargetMenu_MessageSetCtor_10154070.h"
#include "MenuPanels_Clear_1022ed00.h"

/* not converted yet: DmsgText_Clear */
#ifdef XI_JUDGE32
#include "DmsgText_Clear_10257b80.h"
#define DmsgText_Clear(a0) (DmsgText_Clear)((uint32_t *)(uintptr_t)(a0))
#else
extern void DmsgText_Clear(uintptr_t);
#endif
void TargetMenu_MessageSetCtor(struct o_10154070_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    param_1->f_4 = 0;
    *out_eax = (MenuPanels_Clear((struct o_10211e30_0 *)(&param_1->f_8), &pnx_callee_eax, &pnx_callee_ecx), 0u);
    *out_eax = (DmsgText_Clear((uintptr_t)(&param_1->f_64)), 0u);
    param_1->f_78 = 0;
    param_1->f_7c = 0;
    param_1->f_80 = 0;
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef DmsgText_Clear

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_MessageSetCtor(a0, a1, a2, a3, a4) TargetMenu_MessageSetCtor((struct o_10154070_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
