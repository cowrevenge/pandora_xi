/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c3e40 */
#define XI_TYPED
#include "XiModelActor_XiModelActor_CreateGetIndex_100c3e40.h"
#include "XiModelActor_XiModelActor_Create_100c3e00.h"

void XiModelActor_XiModelActor_CreateGetIndex(struct o_100c3e00_1 *param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    struct o_100c3e00_4 *t1;
    *out_eax = (uintptr_t)param_1;
    t1 = (XI_AT(-8) XiModelActor_XiModelActor_Create(0u, param_1, (*out_edx), reg_esi, (struct o_100c3e00_4 *)reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    eax = (uintptr_t)t1;
    if (((struct o_100c3e00_4 *)eax) == 0)
    {
        goto L_100c3e5d;
    }
    if (((struct o_100c3e00_4 *)eax)->f_70 == 0)
    {
        eax = ((struct o_100c3e00_4 *)eax)->f_70;
        goto L_100c3e5d;
    }
    eax = ((struct o_100c3e00_4 *)eax)->f_70;
    {
        *out_eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_1008e130_0 *)eax)->f_74_2;
        return;
    }
L_100c3e5d:;
    {
        *out_eax = (uint32_t)eax & 0xffff0000u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiModelActor_XiModelActor_CreateGetIndex(a0, a1, a2, a3, a4, a5) (XI_SP(a2) XiModelActor_XiModelActor_CreateGetIndex((struct o_100c3e00_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
