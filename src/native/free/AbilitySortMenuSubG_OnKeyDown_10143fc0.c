/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10143fc0 */
#define XI_TYPED
#include "AbilitySortMenuSubG_OnKeyDown_10143fc0.h"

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
uintptr_t AbilitySortMenuSubG_OnKeyDown(struct o_10038e10_v600 *self, uint32_t in_edx, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    if (((uint32_t)((int16_t)((uint32_t)arg_0x4))) == 5u)
    {
        goto L_10143fd0;
    }
    eax = ((uint32_t)((int16_t)((uint32_t)arg_0x4))) - 5u;
    if (((uint32_t)eax) == 1u)
    {
        edx = in_edx;
        goto L_10144010;
    }
    eax = ((uint32_t)eax) - 1u;
    return (uint32_t)eax;
L_10143fd0:;
    if (((uint32_t)arg_0x8) != 0x14u)
    {
        eax = (uintptr_t)g_10578284;
        edx = (in_edx & 0xffff0000u) | ((uint32_t)arg_0x8);
        goto L_10143ff5;
    }
    eax = (uintptr_t)g_10578284;
    edx = (in_edx & 0xffff0000u) | ((uint32_t)arg_0x8);
    if (((struct o_10142310_v2 *)eax) != 0)
    {
        ((struct o_10142310_v2 *)eax)->f_14 = 0xffffffffu;
    }
    if (g_10578288 == 0)
    {
        edx = 0xffffffffu;
        goto L_10144010;
    }
    eax = (uintptr_t)g_10578288;
    edx = 0xffffffffu;
L_1014400d:;
    ((struct o_10143fc0_v13 *)eax)->f_14 = edx;
L_10144010:;
    t1 = self->f_8;
    arg_0x8 = 1u;
    arg_0x4 = t1;
    *out_edx = edx;
    return CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(0, (uintptr_t)(&g_10621838), arg_0x4, arg_0x8, t1, edx, &pnx_callee_eax, out_edx);
L_10143ff5:;
    if (((struct o_10142310_v2 *)eax) != 0)
    {
        ((struct o_10142310_v2 *)eax)->f_14 = (uint32_t)((uint32_t)((int16_t)edx));
    }
    if (g_10578288 == 0)
    {
        goto L_10144010;
    }
    eax = (uintptr_t)g_10578288;
    edx = (uint32_t)((int16_t)edx);
    goto L_1014400d;
}

#undef CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac

/* the judge's shim includes this file and calls it with 32-bit words */
#define AbilitySortMenuSubG_OnKeyDown(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) AbilitySortMenuSubG_OnKeyDown((struct o_10038e10_v600 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
