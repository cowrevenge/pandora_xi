/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d3c40 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkMyroom_CloseFurniture_101d3c40.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkFurniture_Close_101ce0f0.h"
#include "YkFurniture_HasPlant_101ce170.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

void YkMyroom_CloseFurniture(struct o_101d3c40_0 *self, uint32_t arg4, uint32_t arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x4c, 0x98) + ((uint8_t)arg1) * XI_BY(4, 8) + ((int32_t)(arg2 == 9u)) * XI_BY(324, 616))) == 0)
    {
        goto L_101d3caf;
    }
    ecx = *(uintptr_t *)((unsigned char *)self + XI_BY(0x4c, 0x98) + ((uint8_t)arg1) * XI_BY(4, 8) + ((int32_t)(arg2 == 9u)) * XI_BY(324, 616));
    *out_edx = (uint8_t)arg1;
    t1 = (XI_AT(-8) YkFurniture_HasPlant(0u, (struct o_101ce170_1 *)ecx, ((uint8_t)arg1) + ((arg2 == 9u) * 0x51u), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, (struct o_101ce170_1 *)in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t3;
        goto L_101d3ca8;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((uint8_t)arg4) == 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)arg4);
        goto L_101d3ca8;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)arg4);
    *out_eax = eax;
    *out_edx = edx;
    t4 = StringPageDestroyAll(0, 0x35u, 0u, 0xcu, 0x35u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t5 = (*out_edx);
    t6 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x4c, 0x98) + ((uint8_t)arg1) * XI_BY(4, 8) + ((int32_t)(arg2 == 9u)) * XI_BY(324, 616));
    (XI_AT(-36) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)g_10664520, 0u, 0u, 1u, 0u, (uintptr_t)c_101d3b90, t6, t4, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ebx, out_edx));
    return;
L_101d3ca8:;
    (YkFurniture_Close((struct o_101ce0f0_0 *)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x4c, 0x98) + ((uint8_t)arg1) * XI_BY(4, 8) + ((int32_t)(arg2 == 9u)) * XI_BY(324, 616))), edx, out_edx), 0u);
L_101d3caf:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_CloseFurniture(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) YkMyroom_CloseFurniture((struct o_101d3c40_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
