/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a8c20 */
#define XI_TYPED
#include "SetWalkOffCallBack_100a8c20.h"
#include "XiActorHandle_GetActor_10081550.h"

uintptr_t SetWalkOffCallBack(uint32_t pnx_entry, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edx = in_edx;
    struct o_100a8c20_t3 **t1;
    uintptr_t t2;
    struct o_100a8c20_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_100a8c20_t3 **)(*out_eax));
            edx = (uint32_t)(*out_edx);
            goto E_100a8c2e;
        case 2:
            eax = (uintptr_t)((struct o_100a8c20_t3 **)(*out_eax));
            edx = (uint32_t)(*out_edx);
            goto E_100a8c3a;
        default:
            break;
    }
E_100a8c20:;
    *out_edx = in_edx;
    t1 = ((struct o_100a8c20_t3 **)(XI_AT(-4) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), edx, 0u, out_eax, out_edx)));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = (uintptr_t)t1;
        edx = t2;
    }
    else
    {
        eax = (uintptr_t)t1;
    E_100a8c2e:;
        *out_eax = (uintptr_t)((struct o_100a8c20_t3 **)eax);
        *out_edx = (uintptr_t)(*((struct o_100a8c20_t3 **)eax));
        t3 = *((struct o_100a8c20_t3 **)eax);
        t4 = XI_CALL_AT(0, (uintptr_t)t3->f_33c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_100a8c20_t3 **)eax), (uintptr_t)0u);
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
E_100a8c3a:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SetWalkOffCallBack(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) SetWalkOffCallBack(((a0) == 0x100a8c2eu ? 1u : (a0) == 0x100a8c3au ? 2u : 0u), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
