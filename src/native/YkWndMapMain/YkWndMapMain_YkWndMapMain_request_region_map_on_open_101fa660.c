/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fa660 */
#define XI_TYPED
#include "YkWndMapMain_YkWndMapMain_request_region_map_on_open_101fa660.h"

/* not converted yet: map_request_conquest_and_status */
#ifdef XI_JUDGE32
#include "map_request_conquest_and_status_101fa680.h"
#ifdef XI_STACK
#define map_request_conquest_and_status(sp, a0) (map_request_conquest_and_status)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)))
#else
#define map_request_conquest_and_status(sp, a0) (map_request_conquest_and_status)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00))
#endif
#else
extern void map_request_conquest_and_status(uintptr_t);
#define map_request_conquest_and_status(sp, ...) (map_request_conquest_and_status)(__VA_ARGS__)
#endif
void YkWndMapMain_YkWndMapMain_request_region_map_on_open(void *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_ecx = g_104dfd98;
    (map_request_conquest_and_status(-16, 0), 0u);
    return;
}

#undef map_request_conquest_and_status

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_YkWndMapMain_request_region_map_on_open(a0, a1, a2, a3, a4) (XI_SP(a2) YkWndMapMain_YkWndMapMain_request_region_map_on_open((void *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
