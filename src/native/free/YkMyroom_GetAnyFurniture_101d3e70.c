/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d3e70 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkMyroom_GetAnyFurniture_101d3e70.h"
#include "PlantMenu_GetWord58_101cd990.h"

uintptr_t YkMyroom_GetAnyFurniture(struct o_101d3e70_0 *self, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    esi = 0u;
    edi = (uintptr_t)(&self->a_4c[0]);
L_101d3e77:;
    eax = 0u;
    edx = (uintptr_t)((struct o_101d3e70_v0 *)edi);
L_101d3e7b:;
    if ((*((uint32_t *)edx)) != 0u)
    {
        goto L_101d3e9b;
    }
    if (((int32_t)(eax + 1u)) < 81)
    {
        eax = eax + 1u;
        edx = (uintptr_t)(((uint32_t *)edx) + (1));
        goto L_101d3e7b;
    }
    eax = eax + 1u;
    if (((int32_t)(esi + 1u)) < 2)
    {
        esi = esi + 1u;
        edi = (uintptr_t)((((struct o_101d3e70_v0 *)edi) + (1)));
        goto L_101d3e77;
    }
    return eax & 0xffff0000u;
L_101d3e9b:;
    *out_edx = eax + (esi * 0x51u);
    {
        pnx_callee_eax = eax + (esi * 0x48u);
        return (PlantMenu_GetWord58((struct o_101190f0_0 *)XI_NARROW((intptr_t)(int32_t)(*(uint32_t *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0x4c, 0x98) + ((int32_t)((eax * 4u) + (esi * 0x144u))) * XI_BY(1, 5))))), &pnx_callee_eax), pnx_callee_eax);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_GetAnyFurniture(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YkMyroom_GetAnyFurniture((struct o_101d3e70_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
