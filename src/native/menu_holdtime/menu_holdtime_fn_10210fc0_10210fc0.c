/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10210fc0 */
#define XI_TYPED
#include "menu_holdtime_fn_10210fc0_10210fc0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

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
uintptr_t menu_holdtime_fn_10210fc0(uint32_t pnx_entry, struct o_10210fc0_1 *self, uint32_t in_eax, uintptr_t in_edx, uintptr_t in_esi, struct o_10210fc0_1 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax = in_eax;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10210fca;
        case 2:
            eax = in_eax;
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10210fdf;
        default:
            break;
    }
E_10210fc0:;
    if (self->f_14 == 0)
    {
        edx = in_edx;
    }
    else
    {
        eax = self->f_14;
    E_10210fca:;
        t1 = (uint32_t)arg_0x4;
        t2 = self->f_18;
        *out_edx = t2;
        XI_CALL_AT(-4, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)t2, (uintptr_t)t1);
        t3 = (uint32_t)(*out_edx);
        self->f_14 = 0u;
        edx = t3;
    }
E_10210fdf:;
    t4 = self->f_8;
    self->f_3a = (uint8_t)0u;
    *out_edx = edx;
    t5 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(-16, (uintptr_t)(&g_10621838), t4, 1u, t4, (*out_edx), &pnx_callee_eax, out_edx);
    t6 = (*out_edx);
    arg_0x4 = (uintptr_t)(&g_1036f618);
    *out_esi = in_esi;
    *out_edx = t6;
    return (XI_AT(0) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)t6, (uintptr_t)(&g_10621838), 0u, out_edx));
}

#undef CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_holdtime_fn_10210fc0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) menu_holdtime_fn_10210fc0(((a0) == 0x10210fcau ? 1u : (a0) == 0x10210fdfu ? 2u : 0u), (struct o_10210fc0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10210fc0_1 *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
