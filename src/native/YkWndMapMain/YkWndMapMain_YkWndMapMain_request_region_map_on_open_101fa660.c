/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fa660 */
#define XI_TYPED
#include "YkWndMapMain_YkWndMapMain_request_region_map_on_open_101fa660.h"
#include "map_request_conquest_and_status_101fa680.h"

uint32_t YkWndMapMain_YkWndMapMain_request_region_map_on_open(struct o_101fa660_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
#endif
    uintptr_t reg_eax = in_eax;
    uint32_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    t1 = param_1->f_fc;
    t2 = ((struct o_10014220_v6 *)g_104dfd98)->f_3c350_4;
    reg_eax = t1;
    *out_edx = t2;
    {
        l_c.f_0 = t2;
        l_8.f_0 = t1;
        t3 = map_request_conquest_and_status(0u);
    }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    *out_edx = edx;
    return eax;
}

#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_YkWndMapMain_request_region_map_on_open(a0, a1, a2, a3, a4) (XI_SP(a2) YkWndMapMain_YkWndMapMain_request_region_map_on_open((struct o_101fa660_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
