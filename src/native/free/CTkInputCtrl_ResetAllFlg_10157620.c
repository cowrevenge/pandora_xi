/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10157620 */
#define XI_TYPED
#include "CTkInputCtrl_ResetAllFlg_10157620.h"
#include "CTkMenuMng_SetCurMCD_1015e850.h"

uintptr_t CTkInputCtrl_ResetAllFlg(struct o_10157620_0 *param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t t1;
    param_1->f_68 = (uint16_t)0u;
    t1 = ((XI_AT(-8) CTkMenuMng_SetCurMCD((struct o_1015e850_0 *)(&g_10621838), 0, reg_eax, in_edx, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    eax = t1;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_ResetAllFlg(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) CTkInputCtrl_ResetAllFlg((struct o_10157620_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
