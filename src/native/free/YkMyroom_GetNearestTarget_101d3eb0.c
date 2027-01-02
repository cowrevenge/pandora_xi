/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d3eb0 */
#define XI_TYPED
#include "YkMyroom_GetNearestTarget_101d3eb0.h"

uintptr_t YkMyroom_GetNearestTarget(struct o_101d3eb0_0 *self)
{
    uintptr_t eax;
    struct o_10005a40_v6148 *ecx;
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    esi = (uintptr_t)(&self->a_4c[0]);
    edi = 0u;
L_101d3ebd:;
    eax = (uintptr_t)((struct o_101d3eb0_v0 *)esi);
    edx = 0u;
L_101d3ec1:;
    if ((*((struct o_10005a40_v6148 **)eax)) == 0)
    {
        goto L_101d3ecc;
    }
    ecx = *((struct o_10005a40_v6148 **)eax);
    if (ecx->f_4 == 2u)
    {
        goto L_101d3ee6;
    }
L_101d3ecc:;
    if (((int32_t)(edx + 1u)) < 81)
    {
        eax = eax + 4u;
        edx = edx + 1u;
        goto L_101d3ec1;
    }
    eax = eax + 4u;
    if (((int32_t)(edi + 1u)) < 2)
    {
        esi = (uintptr_t)((((struct o_101d3eb0_v0 *)esi) + (1)));
        edi = edi + 1u;
        goto L_101d3ebd;
    }
    return (uint32_t)eax & 0xffffff00u;
L_101d3ee6:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_GetNearestTarget(a0) ((uint32_t)(uintptr_t)YkMyroom_GetNearestTarget((struct o_101d3eb0_0 *)(uintptr_t)(a0)))
