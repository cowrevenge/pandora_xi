/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102cf2c0 */
#define XI_TYPED
#include "atrac3_dec_get_bits_102cf2c0.h"

/* not converted yet: atrac3_dec_peek_bits */
#ifdef XI_JUDGE32
#include "atrac3_dec_peek_bits_102cf280.h"
#define atrac3_dec_peek_bits(a0, a1, a2, a3, a4, a5) (atrac3_dec_peek_bits)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void atrac3_dec_peek_bits(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void atrac3_dec_get_bits(struct o_1001b2b0_v6 *param_1, uint32_t param_2, uint32_t in_eax, uint32_t in_edi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uint32_t iVar1;
    iVar1 = (uint32_t)((uint32_t)((int32_t)param_1->f_40));
    (atrac3_dec_peek_bits((uint32_t)(*out_ecx), in_edi, in_eax, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    param_1->f_40 = (uint32_t)(iVar1 + param_2);
    return;
}

#undef atrac3_dec_peek_bits

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_dec_get_bits(a0, a1, a2, a3, a4, a5) atrac3_dec_get_bits((struct o_1001b2b0_v6 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
