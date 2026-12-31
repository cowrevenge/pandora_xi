/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10230150 */
#define XI_TYPED
#include "menu_bit_math_routine_10230150.h"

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
/* not converted yet: KaListBox_OnKeyDown */
#ifdef XI_JUDGE32
#include "KaListBox_OnKeyDown_10222150.h"
#ifdef XI_STACK
#define KaListBox_OnKeyDown(sp, a0, a1, a2, a3, a5, a6, a7) (KaListBox_OnKeyDown)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define KaListBox_OnKeyDown(sp, a0, a1, a2, a3, a5, a6, a7) (KaListBox_OnKeyDown)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void KaListBox_OnKeyDown(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define KaListBox_OnKeyDown(sp, ...) (KaListBox_OnKeyDown)(__VA_ARGS__)
#endif
void menu_bit_math_routine(struct o_10230150_0 *self, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    if (((uint32_t)((int16_t)arg_0x4)) == 5u)
    {
        goto L_10230189;
    }
    eax = ((uint32_t)((int16_t)arg_0x4)) - 5u;
    edx = arg_0x4;
    if (((uint32_t)eax) == 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_10230170;
    }
    t1 = arg_0x8;
    arg_0x4 = edx;
    arg_0x8 = t1;
    *out_edx = edx;
    KaListBox_OnKeyDown(0, (uintptr_t)self, arg_0x4, arg_0x8, edx, &pnx_callee_eax, &pnx_callee_ecx, out_edx);
    return;
    return;
L_10230170:;
    t2 = self->f_8;
    arg_0x8 = 1u;
    arg_0x4 = t2;
    *out_edx = edx;
    CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(0, (uintptr_t)(&g_10621838), arg_0x4, arg_0x8, eax, edx, &pnx_callee_eax, out_edx);
    return;
    return;
L_10230189:;
    if (((int32_t)(((uint32_t)((int16_t)arg_0x8)) & 0x80000001u)) >= 0)
    {
        edx = ((uint32_t)((int16_t)arg_0x8)) & 0x80000001u;
    }
    else
    {
        edx = ((uint32_t)((int16_t)arg_0x8)) & 0x80000001u;
        edx = ((((uint32_t)edx) - 1u) | 0xfffffffeu) + 1u;
    }
    self->f_6e = (uint8_t)((uint8_t)((uint32_t)edx));
    return;
}

#undef CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac
#undef KaListBox_OnKeyDown

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_bit_math_routine(a0, a1, a2, a3, a4) (XI_SP(a1) menu_bit_math_routine((struct o_10230150_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
