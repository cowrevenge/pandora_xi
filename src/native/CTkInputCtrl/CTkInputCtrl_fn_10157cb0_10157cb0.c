/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10157cb0 */
#define XI_TYPED
#include "CTkInputCtrl_fn_10157cb0_10157cb0.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"
#include "TargetMenu_wraps_GetSelectedActer_102034c0.h"

void CTkInputCtrl_fn_10157cb0(struct o_10157cb0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t eax;
    uintptr_t ecx;
    struct o_10157cb0_v9 *t1;
    uint32_t t2;
    if (param_1->f_59 == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | param_1->f_59;
        goto L_10157cd3;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | param_1->f_59;
    if (g_106643a8 == 0)
    {
        goto L_10157ce0;
    }
    ecx = g_106643a8;
    *out_eax = (uint32_t)eax;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (TargetMenu_wraps_GetSelectedActer(0u, 0u, &pnx_callee_eax, out_ecx, out_edx), ((struct o_10157cb0_v9 *)pnx_callee_eax));
    }
    eax = (uintptr_t)t1;
    if (((struct o_10157cb0_v9 *)eax) == 0)
    {
        goto L_10157ce0;
    }
    eax = ((struct o_10157cb0_v9 *)eax)->f_70;
L_10157cd8:;
    if (eax == 0)
    {
        goto L_10157ce0;
    }
    {
        *out_eax = (uint32_t)eax + 0x74u;
        return;
    }
L_10157cd3:;
    *out_eax = (uint32_t)eax;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t2 = (CTkInputCtrl_fn_101598b0((struct o_100030c0_v5 *)param_1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    eax = t2;
    goto L_10157cd8;
L_10157ce0:;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_fn_10157cb0(a0, a1, a2, a3) CTkInputCtrl_fn_10157cb0((struct o_10157cb0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
