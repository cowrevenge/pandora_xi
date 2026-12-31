/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101442d0 */
#define XI_TYPED
#include "AbilitySortMenuSubF_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_b_101442d0.h"

/* not converted yet: CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac */
#ifdef XI_JUDGE32
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#ifdef XI_STACK
#define CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(sp, ...) (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac)(__VA_ARGS__)
#endif
void AbilitySortMenuSubF_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_b(struct o_101442d0_0 *self, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t t1;
    uintptr_t t2;
    t1 = self->f_15;
    self->f_16 = (uint8_t)self->f_14;
    t2 = self->f_8;
    self->f_17 = (uint8_t)((uint8_t)t1);
    CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(-12, (uintptr_t)(&g_10621838), t2, 1u, t2, (*out_edx), &pnx_callee_eax, out_edx);
    return;
}

#undef CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac

/* the judge's shim includes this file and calls it with 32-bit words */
#define AbilitySortMenuSubF_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_b(a0, a1, a2) (XI_SP(a1) AbilitySortMenuSubF_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_b((struct o_101442d0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
