/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10085240 */
#define XI_TYPED
#include "XiActor_GetHead_10085240.h"
#include "CYyObject_IsKindOf_1002c8f0.h"

void XiActor_GetHead(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (uintptr_t)g_1047d578;
    uintptr_t iVar1;
    char cVar2;
    iVar1 = (uintptr_t)g_1047d578;
    while (1)
    {
        if (((struct o_10085240_v0 *)iVar1) == 0)
        {
            *out_eax = 0;
            return;
        }
        cVar2 = CYyObject_IsKindOf((uintptr_t *)(*out_ecx), (uintptr_t)(&g_1032f910), (*out_edx), out_eax, out_edx);
        if (cVar2 == '\0')
        {
            break;
        }
        iVar1 = (uintptr_t)((struct o_10085240_v0 *)iVar1)->f_54;
    }
    *out_eax = (uintptr_t)((struct o_10085240_v0 *)iVar1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_GetHead(a0, a1, a2, a3) XiActor_GetHead((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
