/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fbd00 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndMapList_OnDestroyPrimitive_101fbd00.h"
#include "YkWndMapList_DisableEdit_101fbe40.h"

uintptr_t YkWndMapList_OnDestroyPrimitive(struct o_101fbd00_0 *self, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = 0u;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x38, 0x70))) == 0)
    {
        edx = in_edx;
    }
    else
    {
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x38, 0x70));
        ((XI_AT(-8) YkWndMapList_DisableEdit(0u, (struct o_101fbe40_1 *)self, 0u, eax, in_edx, in_esi, (struct o_101fbe40_1 *)in_esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t1 = (*out_edx);
        edx = t1;
    }
    t2 = g_10663888;
    ((struct o_1007d2c0_v32 *)t2)->a_0[1].f_0_4 = 0u;
    ((struct o_1007d2c0_v32 *)t2)->a_0[0].f_7a_2 = (uint16_t)0u;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapList_OnDestroyPrimitive(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) YkWndMapList_OnDestroyPrimitive((struct o_101fbd00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
