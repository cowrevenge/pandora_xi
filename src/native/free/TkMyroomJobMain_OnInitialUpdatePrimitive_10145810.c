/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10145810 */
#define XI_TYPED
#include "TkMyroomJobMain_OnInitialUpdatePrimitive_10145810.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "gcMyroomDancerGet_100f0fa0.h"

uintptr_t TkMyroomJobMain_OnInitialUpdatePrimitive(struct o_1012e6d0_v172 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10145810_v2 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (gcMyroomDancerGet(out_eax), ((struct o_10145810_v2 *)(*out_eax)));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        edx = t3;
        goto L_10145823;
    }
    eax = (uintptr_t)t1;
    ecx = t2;
    edx = t3;
    if (((struct o_10145810_v2 *)eax)->f_40 != 0u)
    {
        goto L_1014582f;
    }
L_10145823:;
    *out_eax = eax;
    *out_edx = edx;
    t4 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->a_0[0].f_8_4, 5u, 2u, 0u, edx, 0u, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
L_1014582f:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TkMyroomJobMain_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) TkMyroomJobMain_OnInitialUpdatePrimitive((struct o_1012e6d0_v172 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
