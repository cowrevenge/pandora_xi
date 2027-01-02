/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101df160 */
#define XI_TYPED
#include "KaMenuMagicSortSubA_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac_101df160.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

uintptr_t KaMenuMagicSortSubA_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac(struct o_1000f790_v123 *self, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t t1;
    uintptr_t t2;
    t1 = self->f_8;
    t2 = (XI_AT(-12) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t1, 1u, t1, (*out_edx), &pnx_callee_eax, out_edx));
    eax = t2;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMagicSortSubA_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) KaMenuMagicSortSubA_wraps_DestroyDrawMenu_P15CTkMenuCtrlDatac((struct o_1000f790_v123 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))))
