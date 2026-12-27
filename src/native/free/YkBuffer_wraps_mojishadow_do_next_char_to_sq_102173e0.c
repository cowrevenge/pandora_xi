/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102173e0 */
#define XI_TYPED
#include "YkBuffer_wraps_mojishadow_do_next_char_to_sq_102173e0.h"

/* not converted yet: mojishadow_do_next_char_to_sq */
#ifdef XI_JUDGE32
#include "mojishadow_do_next_char_to_sq_10216d30.h"
#define mojishadow_do_next_char_to_sq(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23, a24, a25) ((uintptr_t)(uint32_t)(mojishadow_do_next_char_to_sq)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25)))
#else
extern uintptr_t mojishadow_do_next_char_to_sq(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void YkBuffer_wraps_mojishadow_do_next_char_to_sq(uint32_t param_1, uintptr_t param_2, struct o_100a2c30_v21 *param_3, struct o_1002d980_2 *in_ebp, struct o_100a2c30_v21 *in_ebx, uintptr_t in_edi, struct o_102173e0_6 *in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (uintptr_t)param_3;
    *out_edx = param_2;
    ((uint32_t)mojishadow_do_next_char_to_sq(0x0u, 0u, (*out_ecx), param_1, param_2, 0, 0, 0, (uintptr_t)param_3, (uintptr_t)in_ebx, in_edi, (*out_edx), (uintptr_t)in_esi, in_zf, (uintptr_t)in_ebp, (uintptr_t)in_ebx, in_edi, (uintptr_t)in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkBuffer_wraps_mojishadow_do_next_char_to_sq(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) YkBuffer_wraps_mojishadow_do_next_char_to_sq((a0), (uintptr_t)(uintptr_t)(a1), (struct o_100a2c30_v21 *)(uintptr_t)(a2), (struct o_1002d980_2 *)(uintptr_t)(a3), (struct o_100a2c30_v21 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_102173e0_6 *)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))
