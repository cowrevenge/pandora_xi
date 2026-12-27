/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10134d00 */
#define XI_TYPED
#include "AbilitySortMenuSubC_OnKeyDown_10134d00.h"

/* not converted yet: AbilitySortMenuSubC_OnKeyDown_inner_step */
#ifdef XI_JUDGE32
#include "AbilitySortMenuSubC_OnKeyDown_inner_step_10134990.h"
#define AbilitySortMenuSubC_OnKeyDown_inner_step(a0, a1, a3, a4, a5) (AbilitySortMenuSubC_OnKeyDown_inner_step)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void AbilitySortMenuSubC_OnKeyDown_inner_step(uint32_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac */
#ifdef XI_JUDGE32
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#define CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(a0, a1, a2, a3, a4, a6, a7) (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
extern void CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void AbilitySortMenuSubC_OnKeyDown(struct o_100030c0_v5 *self, uint32_t arg1, uintptr_t arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_10134d24;
    }
    if (((uint32_t)((int16_t)arg1)) != 6u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 6u;
        edx = in_edx;
        goto L_10134d40;
    }
    t1 = self->f_8;
    *out_edx = in_edx;
    t2 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), t1, 1u, t1, (*out_edx), out_eax, out_edx), (*out_eax));
    t3 = (*out_edx);
    *out_edx = t3;
    return;
L_10134d24:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 5u;
    t4 = (AbilitySortMenuSubC_OnKeyDown_inner_step(0x0u, arg2, arg2, &pnx_callee_ecx, out_edx), 0u);
    t5 = self->f_8;
    *out_edx = t5;
    t6 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), t5, 1u, t4, (*out_edx), out_eax, out_edx), (*out_eax));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
L_10134d40:;
    *out_edx = edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define AbilitySortMenuSubC_OnKeyDown(a0, a1, a2, a3, a4, a5, a6) AbilitySortMenuSubC_OnKeyDown((struct o_100030c0_v5 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
