/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a8cc0 */
#define XI_TYPED
#include "XiControlActor_IsFirstPersonView_100a8cc0.h"
#include "XiActorHandle_GetActor_10081550.h"

uintptr_t XiControlActor_IsFirstPersonView(uintptr_t arg1, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    ((struct o_10487f80 *)&g_10487f58.a_4[9])->f_0_1 = (uint8_t)((uint8_t)arg1);
    t1 = (XI_AT(-8) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), 0u, 0u, &pnx_callee_eax, &pnx_callee_edx));
    t2 = (*out_ecx);
    if (t1 == 0)
    {
        eax = t1;
    }
    else
    {
        eax = t1;
        ecx = t2;
        if (((struct o_10487f80 *)&g_10487f58.a_4[9])->f_0_1 == 0u)
        {
            ((struct o_100575a0_v1090 *)eax)->f_b2 = (uint8_t)(((struct o_100575a0_v1090 *)eax)->f_b2 & 0xfbu);
        }
    }
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg1);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_IsFirstPersonView(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) XiControlActor_IsFirstPersonView((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))))
