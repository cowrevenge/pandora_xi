/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102706b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "mdlDestroy_102706b0.h"
#include "sqMemFree_10276110.h"

void mdlDestroy(uintptr_t param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    if ((*(struct o_10270790_v5 **)((unsigned char *)g_1099aed0 + XI_BY(0xa4, 0xc4) + ((int32_t)((uint32_t)param_1)) * XI_BY(172, 212))) == 0)
    {
        esi = (uintptr_t)(((unsigned char *)g_1099aed0 + ((int32_t)((uint32_t)param_1)) * XI_BY(172, 212)));
    }
    else
    {
        eax = (uintptr_t)(*(struct o_10270790_v5 **)((unsigned char *)g_1099aed0 + XI_BY(0xa4, 0xc4) + ((int32_t)((uint32_t)param_1)) * XI_BY(172, 212)));
        edx = g_1099aed0;
        esi = (uintptr_t)(((unsigned char *)g_1099aed0 + ((int32_t)((uint32_t)param_1)) * XI_BY(172, 212)));
        (XI_AT(-20) sqMemFree(eax, (uintptr_t)(&g_103b17c0), 0xe83u, 0u, &pnx_callee_eax, out_ecx, out_edx));
        *(struct o_10270790_v5 **)((unsigned char *)esi + XI_BY(0xa4, 0xc4)) = 0;
    }
    ((struct o_102706b0_v9 *)esi)->a_0[0].f_8c = 0u;
    reg_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define mdlDestroy(a0, a1, a2, a3, a4) (XI_SP(a2) mdlDestroy((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
