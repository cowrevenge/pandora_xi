/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021d930 */
#define XI_TYPED
#include "MenuPanels_InitAndMarkReady_1021d930.h"

/* not converted yet: MenuPanels_do_ConstructWithBase */
#ifdef XI_JUDGE32
#include "MenuPanels_do_ConstructWithBase_1021d9b0.h"
#ifdef XI_STACK
#define MenuPanels_do_ConstructWithBase(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(MenuPanels_do_ConstructWithBase)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define MenuPanels_do_ConstructWithBase(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(MenuPanels_do_ConstructWithBase)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t MenuPanels_do_ConstructWithBase(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define MenuPanels_do_ConstructWithBase(sp, ...) (MenuPanels_do_ConstructWithBase)(__VA_ARGS__)
#endif
void MenuPanels_InitAndMarkReady(struct o_1000f790_v127 *param_1, struct o_100030c0_v5 **param_2, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (uintptr_t)param_2;
    *out_esi = (uint32_t)(*out_ecx);
    uint32_t uVar1;
    uVar1 = ((uint32_t)MenuPanels_do_ConstructWithBase(-8, 0x0u, 0u, (uintptr_t)param_1, (uintptr_t)param_2, in_edi, (uint32_t)(*out_edx), in_esi, in_edi, in_esi, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    if (((int)uVar1) < 0)
    {
        *out_eax = (uint32_t)(uVar1 & 0xffffff00);
        return;
    }
    param_1->f_4 = 1;
    *out_eax = 1;
    return;
}

#undef MenuPanels_do_ConstructWithBase

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_InitAndMarkReady(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) MenuPanels_InitAndMarkReady((struct o_1000f790_v127 *)(uintptr_t)(a0), (struct o_100030c0_v5 **)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
