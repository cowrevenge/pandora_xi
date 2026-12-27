/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101442f0 */
#define XI_TYPED
#include "AbilitySortMenuSubF_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_a_101442f0.h"

/* not converted yet: CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac */
#ifdef XI_JUDGE32
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#define CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(a0, a1, a2, a3, a4, a6, a7) (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
extern void CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void AbilitySortMenuSubF_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_a(struct o_101442f0_0 *param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    param_1->f_14 = (uint8_t)((uintptr_t)param_1->f_16);
    param_1->f_15 = (uint8_t)((uintptr_t)param_1->f_17);
    (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), param_1->f_8, 1, in_eax, (*out_edx), &pnx_callee_eax, &pnx_callee_edx), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AbilitySortMenuSubF_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_a(a0, a1, a2, a3) AbilitySortMenuSubF_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_a((struct o_101442f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))
