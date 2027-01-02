/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021de90 */
#define XI_TYPED
#include "MenuPanels_ConstructWithBase_1021de90.h"
#include "CBaseVideoRenderer_ctor_1025fd70.h"

void MenuPanels_ConstructWithBase(struct o_1021de90_0 *param_1, uint32_t param_2, struct o_10004ed0_0 *param_3, uintptr_t in_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_2;
    *out_ecx = 0u;
    (XI_AT(-28) CBaseVideoRenderer_ctor((struct o_1025fd70_0 *)param_1, in_edi, (struct o_100d54c0_v501 *)(&g_10385eb0), 0u, (uint32_t)(*out_eax), 0u, 0, out_edx, &pnx_callee_esi));
    param_1->f_0 = (struct o_1025e480_t32 *)c_1033be90;
    param_1->f_c = (uintptr_t)(&g_1033be54);
    param_1->f_10 = (uintptr_t)c_1033be40;
    param_1->f_e0 = (uintptr_t)c_1033be1c;
    param_1->f_e4 = (uintptr_t)c_1033be08;
    param_1->f_170 = 0;
    param_1->f_174 = 0;
    param_1->f_178 = 0;
    param_1->f_17c = 0;
    param_1->f_180 = 0;
    g_10666e80.f_0_4 = 0;
    param_3->f_0 = 0;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_ConstructWithBase(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) MenuPanels_ConstructWithBase((struct o_1021de90_0 *)(uintptr_t)(a0), (a1), (struct o_10004ed0_0 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
