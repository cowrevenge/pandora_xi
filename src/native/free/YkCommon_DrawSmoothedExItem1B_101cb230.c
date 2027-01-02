/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cb230 */
#define XI_TYPED
#include "YkCommon_DrawSmoothedExItem1B_101cb230.h"
#include "YkDrawBar2_101caf00.h"
#include "get_font_by_index_101c8c30.h"

void YkCommon_DrawSmoothedExItem1B(uintptr_t a0, uintptr_t a1, uintptr_t a2, struct x_menu_conf1 *a3, uint32_t a4, uintptr_t a5, uintptr_t a6, uintptr_t a7)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    struct o_101cb230_v3 **p = (get_font_by_index(1u, &pnx_callee_eax), ((struct o_101cb230_v3 **)pnx_callee_eax));
    struct o_101cb230_v3 *obj = *p;
    uintptr_t f9c = obj->f_9c;
    struct o_10008020_16 *f188 = obj->f_188;
    (XI_AT(-48) YkDrawBar2(f9c, a2, a4, a5, a6, a7, a0, a1, f188, a7, 0u, 0u, (uintptr_t)a3, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkCommon_DrawSmoothedExItem1B(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a8) YkCommon_DrawSmoothedExItem1B((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct x_menu_conf1 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7)))
