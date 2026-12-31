/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dfc40 */
#define XI_TYPED
#include "KaMenuMagicSortSubB_OnKeyDown_101dfc40.h"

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
uint32_t KaMenuMagicSortSubB_OnKeyDown(struct o_101a64b0_0 *self, uint32_t in_eax, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax = in_eax;
    uintptr_t t1;
    uintptr_t t2;
    if (((uint32_t)arg_0x4) != 5u)
    {
        goto L_101dfc79;
    }
    if (((int16_t)((uint32_t)arg_0x8)) < 15)
    {
        eax = (uint32_t)((int16_t)((uint32_t)arg_0x8));
    }
    else
    {
        eax = (uint32_t)((int16_t)((uint32_t)arg_0x8));
        eax = eax + 1u;
    }
    t1 = *(&g_10662e98.f_610);
    arg_0x8 = 1u;
    ((struct o_101dfa50_v68 *)t1)->f_14 = eax;
    t2 = self->a_0[0].f_8;
    arg_0x4 = t2;
    *out_edx = t1;
    CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(0, (uintptr_t)(&g_10621838), arg_0x4, arg_0x8, t2, t1, &pnx_callee_eax, out_edx);
    return pnx_callee_eax;
L_101dfc79:;
    return eax;
}

#undef CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMagicSortSubB_OnKeyDown(a0, a1, a2, a3, a4, a5) (XI_SP(a2) KaMenuMagicSortSubB_OnKeyDown((struct o_101a64b0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
