/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d3ef0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkMyroom_YkMyroom_find_furniture_by_actor_101d3ef0.h"
#include "YkFurniture_YkFurniture_get_third_actor_model_101cd9a0.h"

struct x_YkFurniture *YkMyroom_YkMyroom_find_furniture_by_actor(struct o_101d3e70_0 *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t2;
    if (arg1 == 0)
    {
        goto L_101d3f30;
    }
    eax = arg1;
    edx = in_edx;
    ebx = 0u;
    ebp = (uintptr_t)(&self->a_4c[0]);
L_101d3f06:;
    esi = 0u;
    edi = (uintptr_t)((struct o_101d3e70_v0 *)ebp);
L_101d3f0a:;
    if ((*((uint32_t *)edi)) == 0u)
    {
        goto L_101d3f1b;
    }
    ecx = *((uint32_t *)edi);
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t1 = (YkFurniture_YkFurniture_get_third_actor_model((struct o_101190f0_0 *)ecx, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (arg1 == t1)
    {
        goto L_101d3f3a;
    }
    eax = t1;
    edx = t2;
L_101d3f1b:;
    if (((int32_t)(esi + 1u)) < 81)
    {
        esi = esi + 1u;
        edi = (uintptr_t)(((uint32_t *)edi) + (1));
        goto L_101d3f0a;
    }
    if (((int32_t)(ebx + 1u)) < 2)
    {
        ebx = ebx + 1u;
        ebp = (uintptr_t)((((struct o_101d3e70_v0 *)ebp) + (1)));
        goto L_101d3f06;
    }
L_101d3f30:;
    return 0;
L_101d3f3a:;
    return (struct x_YkFurniture *)XI_NARROW(*(uint32_t *)&(*(uint8_t *)((unsigned char *)self + XI_BY(0x4c, 0x98) + ((int32_t)((ebx * 0x144u) + (esi * 4u))) * XI_BY(1, 5))));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_YkMyroom_find_furniture_by_actor(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)YkMyroom_YkMyroom_find_furniture_by_actor((struct o_101d3e70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
