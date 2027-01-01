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
void MenuPanels_InitAndMarkReady(struct o_1021d930_0 *param_1, struct o_1021d3d0_0 *param_2, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t t1;
    *out_eax = (uintptr_t)param_2;
    {
        pnx_callee_eax = (uintptr_t)((struct o_1021d3d0_0 *)(*out_eax));
        t1 = MenuPanels_do_ConstructWithBase(-12, 0x0u, (uintptr_t)param_1, (uintptr_t)param_2, reg_ebx, reg_edi, in_edx, (*out_esi), reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    eax = t1;
    if (((int32_t)eax) >= 0)
    {
        goto L_1021d947;
    }
    *out_esi = in_esi;
    {
        *out_eax = (uint32_t)eax & 0xffffff00u;
        return;
    }
L_1021d947:;
    param_1->f_4 = 1u;
    *out_esi = in_esi;
    {
        *out_eax = 1u;
        return;
    }
}

#undef MenuPanels_do_ConstructWithBase

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_InitAndMarkReady(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) MenuPanels_InitAndMarkReady((struct o_1021d930_0 *)(uintptr_t)(a0), (struct o_1021d3d0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
