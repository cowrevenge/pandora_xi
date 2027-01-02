/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10158590 */
#define XI_TYPED
#include "CTkInputCtrl_CTkInputCtrl_ClearTargetIfHasActor_10158590.h"
#include "CKaTarget_ClearTarget_10159740.h"
#include "CKaTarget_GetTargetActor_101598a0.h"
#include "CTkInputCtrl_fn_10157780_10157780.h"
#include "CTkInputCtrl_fn_10157860_10157860.h"

uintptr_t CTkInputCtrl_CTkInputCtrl_ClearTargetIfHasActor(struct o_10158590_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t edx;
    struct o_10157b40_1 *t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    *out_edx = in_edx;
    t1 = ((struct o_10157b40_1 *)CKaTarget_GetTargetActor((struct o_1013fe70_v145 *)self, (*out_edx), out_edx));
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        edx = t2;
    }
    else
    {
        eax = (uintptr_t)t1;
        edx = t2;
        ((struct o_10157b40_1 *)eax)->f_88 = (uint32_t)((uint32_t)((struct o_10157b40_1 *)eax)->f_88 & 0xfffffffbu);
    }
    *out_eax = eax;
    *out_edx = edx;
    t3 = (uint32_t)CKaTarget_ClearTarget((struct o_10159740_0 *)self);
    t4 = (uint32_t)(*out_edx);
    eax = t3;
    edx = t4;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t5 = CTkInputCtrl_fn_10157780((struct o_10157780_0 *)self, 0, 0u);
    t6 = (uint32_t)(*out_edx);
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (CTkInputCtrl_fn_10157860((struct o_10157860_0 *)self, 0u, 0u, &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    }
    t7 = g_1057876c;
    ((struct o_10020ba0_v258 *)t7)->f_58 = (uint8_t)0u;
    return t7;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_CTkInputCtrl_ClearTargetIfHasActor(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)CTkInputCtrl_CTkInputCtrl_ClearTargetIfHasActor((struct o_10158590_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
