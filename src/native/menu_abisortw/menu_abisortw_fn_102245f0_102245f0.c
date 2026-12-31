/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102245f0 */
#define XI_TYPED
#include "menu_abisortw_fn_102245f0_102245f0.h"
#include "CTkInputCtrl_ResetCallBack_101594f0.h"
#include "menu_abisortw_fn_10222b90_10222b90.h"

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
uintptr_t menu_abisortw_fn_102245f0(uint32_t pnx_entry, struct o_102245f0_1 *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10224629;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_10224635;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_1022463a;
        default:
            break;
    }
E_102245f0:;
    t1 = self->f_8;
    *out_edx = in_edx;
    CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(-16, (uintptr_t)(&g_10621838), t1, 1u, t1, (*out_edx), out_eax, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    t4 = ((uint32_t)t2 & 0xffffff00u) | self->f_d2;
    t5 = ((uint32_t)t3 & 0xffffff00u) | self->f_d1;
    *out_eax = arg1;
    *out_edx = t5;
    t6 = (XI_AT(-20) menu_abisortw_fn_10222b90(arg1, t5, t4, 0u, 0u, 0u, edx, 0u, 0u, out_eax, out_edx));
    t7 = (*out_edx);
    if (g_1057876c == 0)
    {
        eax = t6;
    }
    else
    {
        eax = t6;
        ecx = g_1057876c;
        edx = t7;
    E_10224629:;
        if (((struct o_101ed810_v401 *)ecx)->f_c4 == (uintptr_t)c_10224ef0)
        {
        E_10224635:;
            *out_eax = eax;
            t8 = (XI_AT(-4) CTkInputCtrl_ResetCallBack((struct o_101594f0_0 *)((struct o_1015f3e0_v723 *)ecx), edx, out_eax, out_edx));
            eax = t8;
        }
    }
E_1022463a:;
    *out_esi = in_esi;
    return eax;
}

#undef CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_abisortw_fn_102245f0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) menu_abisortw_fn_102245f0(((a0) == 0x10224629u ? 1u : (a0) == 0x10224635u ? 2u : (a0) == 0x1022463au ? 3u : 0u), (struct o_102245f0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
