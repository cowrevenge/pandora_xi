/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10157cb0 */
#define XI_TYPED
#include "CTkInputCtrl_fn_10157cb0_10157cb0.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"

/* not converted yet: TargetMenu_wraps_GetSelectedActer */
#ifdef XI_JUDGE32
#include "TargetMenu_wraps_GetSelectedActer_102034c0.h"
#define TargetMenu_wraps_GetSelectedActer(a0, a1, a2, a3, a4) (TargetMenu_wraps_GetSelectedActer)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void TargetMenu_wraps_GetSelectedActer(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void CTkInputCtrl_fn_10157cb0(struct o_10157cb0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t iVar1;
    if (((int8_t)param_1->f_59) == '\0')
    {
        iVar1 = (CTkInputCtrl_fn_101598b0(((struct o_100030c0_v14 *)(*out_ecx)), out_eax), (uint32_t)(*out_eax));
    }
    else
    {
        if (((struct o_106643a8 *)&g_10662e98.a_1510[0])->f_0 == 0)
        {
            *out_eax = 0;
            return;
        }
        iVar1 = (uintptr_t)(TargetMenu_wraps_GetSelectedActer(0u, 0u, out_eax, &pnx_callee_ecx, out_edx), ((struct o_10157cb0_v5 *)(*out_eax)));
        if (((struct o_10157cb0_v5 *)iVar1) == 0)
        {
            *out_eax = 0;
            return;
        }
        iVar1 = (int32_t)((struct o_10157cb0_v5 *)iVar1)->f_70;
    }
    if (iVar1 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)((uint32_t)iVar1 + 0x74);
    return;
}

#undef TargetMenu_wraps_GetSelectedActer

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_fn_10157cb0(a0, a1, a2, a3) CTkInputCtrl_fn_10157cb0((struct o_10157cb0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
