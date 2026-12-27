/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021de90 */
#define XI_TYPED
#include "MenuPanels_ConstructWithBase_1021de90.h"

/* not converted yet: CBaseVideoRenderer_ctor */
#ifdef XI_JUDGE32
#include "CBaseVideoRenderer_ctor_1025fd70.h"
#define CBaseVideoRenderer_ctor(a0, a1, a2, a3, a4, a5, a6, a8, a9) ((uintptr_t)(uint32_t)(CBaseVideoRenderer_ctor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
extern uintptr_t CBaseVideoRenderer_ctor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void MenuPanels_ConstructWithBase(struct o_1021de90_0 *param_1, uint32_t param_2, uint32_t *param_3, uintptr_t in_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_2;
    *out_ecx = 0u;
    CBaseVideoRenderer_ctor((uintptr_t)param_1, (uintptr_t)(&g_10385eb0), 0u, (uint32_t)(*out_eax), in_edi, 0u, 0u, out_edx, &pnx_callee_esi);
    param_1->f_0 = (struct o_n4939 *)c_1033be90;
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
    *param_3 = 0;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_ConstructWithBase(a0, a1, a2, a3, a4, a5, a6, a7) MenuPanels_ConstructWithBase((struct o_1021de90_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
