/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10234080 */
#define XI_TYPED
#include "KaListBoxSubA_do_ClearHelpMes_wrapper_10234080.h"
#include "CTkTitle_ClearTitleString_10150d40.h"

/* not converted yet: CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac */
#ifdef XI_JUDGE32
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#define CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(a0, a1, a2, a3, a4, a6, a7) (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
extern void CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: KaHelpMes_ClearHelpMes_wrapper */
#ifdef XI_JUDGE32
#include "KaHelpMes_ClearHelpMes_wrapper_102169c0.h"
#define KaHelpMes_ClearHelpMes_wrapper(a0, a2) (KaHelpMes_ClearHelpMes_wrapper)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2))
#else
extern void KaHelpMes_ClearHelpMes_wrapper(uintptr_t, uintptr_t *);
#endif
void KaListBoxSubA_do_ClearHelpMes_wrapper(struct o_100030c0_v5 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (g_10664530 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)g_10664530;
        *out_eax = in_eax;
        *out_edx = in_edx;
        t1 = (KaHelpMes_ClearHelpMes_wrapper((uintptr_t)((struct o_10216630_v0 *)ecx), out_eax), (*out_eax));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    if (g_1057847c != 0)
    {
        ecx = g_1057847c;
        *out_edx = edx;
        (CTkTitle_ClearTitleString(ecx, 2u, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
        t3 = (*out_edx);
        edx = t3;
    }
    t4 = self->f_8;
    (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), t4, 1u, t4, (*out_edx), out_eax, out_edx), (*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBoxSubA_do_ClearHelpMes_wrapper(a0, a1, a2, a3, a4, a5) KaListBoxSubA_do_ClearHelpMes_wrapper((struct o_100030c0_v5 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
