/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100842d0 */
#define XI_TYPED
#include "XiActor_DisableUserControlCamera_100842d0.h"
#include "XiActorHandle_GetActor_10081550.h"

uintptr_t XiActor_DisableUserControlCamera(uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax = 0u;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_100575a0_v1090 *t3;
    *out_edx = in_edx;
    t1 = (XI_AT(-4) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), edx, 0u, &pnx_callee_eax, out_edx));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
    }
    else
    {
        eax = t1;
        edx = t2;
        if (((struct o_10487f80 *)&g_10487f58.a_4[9])->f_0_1 == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10487f80 *)&g_10487f58.a_4[9])->f_0_1;
        }
        else
        {
            t3 = ((struct o_100575a0_v1090 *)(XI_AT(-4) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), edx, 0u, &pnx_callee_eax, out_edx)));
            t3->f_b2 = (uint8_t)(t3->f_b2 & 0xfbu);
            eax = (uintptr_t)t3;
        }
    }
    g_10351220 = (uint8_t)0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_DisableUserControlCamera(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) XiActor_DisableUserControlCamera((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))))
