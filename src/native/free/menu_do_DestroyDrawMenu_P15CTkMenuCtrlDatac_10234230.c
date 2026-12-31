/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10234230 */
#define XI_TYPED
#include "menu_do_DestroyDrawMenu_P15CTkMenuCtrlDatac_10234230.h"
#include "KaListBox_EnableDrawScroll_10221c60.h"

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
/* not converted yet: KaListBox_EnableDraw */
#ifdef XI_JUDGE32
#include "KaListBox_EnableDraw_10221c70.h"
#ifdef XI_STACK
#define KaListBox_EnableDraw(sp, a0, a1, a3, a4) (KaListBox_EnableDraw)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define KaListBox_EnableDraw(sp, a0, a1, a3, a4) (KaListBox_EnableDraw)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void KaListBox_EnableDraw(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define KaListBox_EnableDraw(sp, ...) (KaListBox_EnableDraw)(__VA_ARGS__)
#endif
void menu_do_DestroyDrawMenu_P15CTkMenuCtrlDatac(struct o_10221c90_0 *self, uint32_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    struct o_1022f3d0_v71 *ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    t1 = self->f_8;
    *out_edx = in_edx;
    t2 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(-12, (uintptr_t)(&g_10621838), t1, 0u, t1, (*out_edx), out_eax, out_edx);
    t3 = (*out_edx);
    if (((uint8_t)arg1) != 0u)
    {
        eax = ((uint32_t)t2 & 0xffffff00u) | ((uint8_t)arg1);
        edx = t3;
        if (g_10668ed4 != 0)
        {
            ecx = g_10668ed4;
            *out_eax = eax;
            t4 = (KaListBox_EnableDraw(-4, (uintptr_t)ecx, edx, out_eax, out_edx), (*out_eax));
            t5 = (*out_edx);
            ((XI_AT(-4) KaListBox_EnableDrawScroll((struct o_10221c60_0 *)g_10668ed4, eax, &pnx_callee_ecx, out_edx)), 0u);
        }
    }
    return;
}

#undef CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac
#undef KaListBox_EnableDraw

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_do_DestroyDrawMenu_P15CTkMenuCtrlDatac(a0, a1, a2, a3, a4, a5) (XI_SP(a3) menu_do_DestroyDrawMenu_P15CTkMenuCtrlDatac((struct o_10221c90_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
