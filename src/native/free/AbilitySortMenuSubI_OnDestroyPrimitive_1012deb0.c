/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012deb0 */
#define XI_TYPED
#include "AbilitySortMenuSubI_OnDestroyPrimitive_1012deb0.h"
#include "AbilitySortMenuSubI_OnDestroyPrimitive_get_global_helper_10080d00.h"
#include "cmdf_COM_STATUSOFF_10080d10.h"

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
uint32_t AbilitySortMenuSubI_OnDestroyPrimitive(uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (((struct o_1012cae0_v14 *)g_10664520)->f_8 == 0)
    {
        eax = g_10664520;
        ecx = 0u;
        edx = in_edx;
    }
    else
    {
        eax = g_10664520;
        ((struct o_1012cae0_v14 *)eax)->f_3a = (uint8_t)0u;
        ((struct o_1012cae0_v14 *)eax)->f_14 = 0u;
        t1 = ((struct o_1012cae0_v14 *)eax)->f_8;
        *out_edx = in_edx;
        t2 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(-12, (uintptr_t)(&g_10621838), t1, 1u, t1, (*out_edx), &pnx_callee_eax, out_edx);
        t3 = (uint32_t)(*out_ecx);
        t4 = (*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    t5 = (AbilitySortMenuSubI_OnDestroyPrimitive_get_global_helper(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t6 = (uint32_t)(*out_ecx);
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = (cmdf_COM_STATUSOFF(t5 & 0xffdfu), t5 & 0xffdfu);
    t9 = (*out_edx);
    *out_edx = t9;
    return t8;
}

#undef CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac

/* the judge's shim includes this file and calls it with 32-bit words */
#define AbilitySortMenuSubI_OnDestroyPrimitive(a0, a1, a2, a3) (XI_SP(a1) AbilitySortMenuSubI_OnDestroyPrimitive((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
