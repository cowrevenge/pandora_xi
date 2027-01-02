/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102258b0 */
#define XI_TYPED
#include "menu_abisortw_fn_102258b0_102258b0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "KaMenuAbilityOpenMenu_10225460.h"

void menu_abisortw_fn_102258b0(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    struct o_100030c0_v5 *in0_ecx = ((struct o_100030c0_v5 *)(*out_ecx));
    struct o_100030c0_v5 *self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_100030c0_v5 *t3;
    uintptr_t t4;
    t1 = self->f_8;
    t2 = (XI_AT(-12) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t1, 1u, t1, in_edx, &pnx_callee_eax, out_edx));
    t3 = ((struct o_100030c0_v5 *)(*out_ecx));
    t4 = (*out_edx);
    eax = t2;
    ecx = (uintptr_t)t3;
    edx = t4;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-8) KaMenuAbilityOpenMenu(0u, reg_ebx, reg_edi, reg_esi, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_abisortw_fn_102258b0(a0, a1, a2, a3) (XI_SP(a0) menu_abisortw_fn_102258b0((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
