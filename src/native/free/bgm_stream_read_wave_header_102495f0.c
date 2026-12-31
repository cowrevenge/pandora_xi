/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102495f0 */
#define XI_TYPED
#include "bgm_stream_read_wave_header_102495f0.h"
#include "fn_1031201e_1031201e.h"

uint32_t bgm_stream_read_wave_header(uint32_t param_1, uint32_t param_2, uint32_t eax, uint32_t ebp, uint32_t in_eax, uint32_t in_ebp, uint32_t arg_0x18, uint32_t arg_0x1c, uintptr_t arg_0x20, uint32_t arg_0x24, uint32_t arg_0x34, uintptr_t *out_ebp)
{
    XI_ENTER
#ifdef XI_STACK
#define a_1c (*(struct o_10001e70_v183 *)(uintptr_t)(xi_my + (28)))
#else
    struct o_10001e70_v183 a_1c;
    *(uint32_t *)((unsigned char *)&a_1c + 0) = arg_0x1c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    (void)param_1;
    arg_0x1c = in_ebp;
    arg_0x20 = (uintptr_t)(&g_1034f2d0);
    arg_0x24 = eax;
    uint32_t result = ((XI_AT(-40) fn_1031201e(0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)), (uint32_t)pnx_callee_eax);
    *out_ebp = result;
    arg_0x34 = in_ebp;
    if (result != 0u)
    {
        struct o_10001e70_v183 *esp_at_tail = &a_1c;
        XI_CALL_AT(-24, (uintptr_t)c_10249615, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
        return in_eax;
    }
    *out_ebp = arg_0x18;
    return 0u;
    return 0u;
}

#undef a_1c

/* the judge's shim includes this file and calls it with 32-bit words */
#define bgm_stream_read_wave_header(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a6) bgm_stream_read_wave_header((a0), (a1), (a2), (a3), (a4), (a5), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12)))
