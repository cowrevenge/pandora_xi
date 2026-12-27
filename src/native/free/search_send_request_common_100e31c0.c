/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e31c0 */
#define XI_TYPED
#include "search_send_request_common_100e31c0.h"

/* not converted yet: search_send_request_common_inner_step */
#ifdef XI_JUDGE32
#include "search_send_request_common_inner_step_10106f40.h"
#ifdef XI_STACK
#define search_send_request_common_inner_step(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17) (search_send_request_common_inner_step)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#else
#define search_send_request_common_inner_step(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17) (search_send_request_common_inner_step)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#endif
#else
extern void search_send_request_common_inner_step(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define search_send_request_common_inner_step(sp, ...) (search_send_request_common_inner_step)(__VA_ARGS__)
#endif
void search_send_request_common(uint32_t param_1, uintptr_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uintptr_t param_6, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (uint32_t)param_2;
    if (((uint32_t)param_2) == 0x0)
    {
        param_2 = (uintptr_t)(&g_103d3c84);
    }
    (search_send_request_common_inner_step(-40, 0x0u, 0u, param_1, param_2, param_3, param_4, param_5, param_6, 0, (uintptr_t)c_100e3070, (uintptr_t)c_100e3130, in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
    return;
}

#undef search_send_request_common_inner_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define search_send_request_common(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) search_send_request_common((a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
