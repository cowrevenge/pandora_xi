/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fd1d0 */
#define XI_TYPED
#include "BlueMagicSetListMenu_OnDestroyPrimitive_101fd1d0.h"

/* not converted yet: BlueMagicSetListMenu_close_list */
#ifdef XI_JUDGE32
#include "BlueMagicSetListMenu_close_list_101ebfd0.h"
#ifdef XI_STACK
#define BlueMagicSetListMenu_close_list(sp, a0, a2, a3) (BlueMagicSetListMenu_close_list)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
#define BlueMagicSetListMenu_close_list(sp, a0, a2, a3) (BlueMagicSetListMenu_close_list)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void BlueMagicSetListMenu_close_list(uintptr_t, uintptr_t *, uintptr_t *);
#define BlueMagicSetListMenu_close_list(sp, ...) (BlueMagicSetListMenu_close_list)(__VA_ARGS__)
#endif
/* not converted yet: BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac */
#ifdef XI_JUDGE32
#include "BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_101ec2d0.h"
#ifdef XI_STACK
#define BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac(sp, a0, a2) (BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2))
#else
#define BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac(sp, a0, a2) (BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2))
#endif
#else
extern void BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac(uintptr_t, uintptr_t *);
#define BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac(sp, ...) (BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac)(__VA_ARGS__)
#endif
void BlueMagicSetListMenu_OnDestroyPrimitive(uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    t1 = (BlueMagicSetListMenu_close_list(-4, g_1066369c, &pnx_callee_eax, out_edx), pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac(0, t1, out_edx);
    return;
}

#undef BlueMagicSetListMenu_close_list
#undef BlueMagicSetListMenu_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac

/* the judge's shim includes this file and calls it with 32-bit words */
#define BlueMagicSetListMenu_OnDestroyPrimitive(a0, a1, a2) (XI_SP(a1) BlueMagicSetListMenu_OnDestroyPrimitive((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
