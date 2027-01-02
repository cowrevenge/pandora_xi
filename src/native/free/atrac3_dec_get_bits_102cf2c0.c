/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102cf2c0 */
#define XI_TYPED
#include "atrac3_dec_get_bits_102cf2c0.h"
#include "atrac3_dec_peek_bits_102cf280.h"

uint32_t atrac3_dec_get_bits(struct o_102cf2c0_0 *param_1, uint32_t param_2, uintptr_t in_eax, uint32_t in_edi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = 0u;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uint32_t edi;
    uint32_t t1;
    struct o_10001520_v178 *t2;
    uint32_t t3;
    t1 = param_1->f_40;
    t2 = param_1->f_3c;
    reg_eax = 0x10u - param_2;
    t3 = (atrac3_dec_peek_bits((struct o_102ca960_2 *)t2, t1, 0x10u - param_2, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    eax = t3;
    edi = t1;
    param_1->f_40 = (uint32_t)(param_2 + edi);
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_dec_get_bits(a0, a1, a2, a3, a4, a5) atrac3_dec_get_bits((struct o_102cf2c0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
