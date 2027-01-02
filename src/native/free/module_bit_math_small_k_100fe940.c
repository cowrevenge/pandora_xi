/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fe940 */
#define XI_TYPED
#include "module_bit_math_small_k_100fe940.h"
#include "game_test_member_indirect_100fe8d0.h"

uint32_t module_bit_math_small_k(uint32_t arg1, uint32_t arg2, uintptr_t arg3, uint32_t in_ebx, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    *out_edx = in_edx;
    {
        pnx_callee_eax = arg2;
        t1 = (game_test_member_indirect(arg1, arg2, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_100fe971;
    }
    eax = t1;
    eax = eax & 0xffffff00u;
    ecx = 0u;
    ebx = in_ebx;
L_100fe95f:;
    if ((*(uint8_t *)(arg3 + ecx + 10)) == 0u)
    {
        ebx = (ebx & 0xffffff00u) | (*(uint8_t *)(arg3 + ecx + 10));
    }
    else
    {
        ebx = (ebx & 0xffffff00u) | (*(uint8_t *)(arg3 + ecx + 10));
        eax = (eax & 0xffffff00u) | ((uint8_t)(((uint8_t)eax) + 1u));
    }
    if (((int32_t)((uint32_t)ecx + 1u)) < 8)
    {
        ecx = (uint32_t)ecx + 1u;
        goto L_100fe95f;
    }
    *out_edx = arg3;
    return eax;
L_100fe971:;
    *out_edx = edx;
    return eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define module_bit_math_small_k(a0, a1, a2, a3, a4, a5, a6) module_bit_math_small_k((a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
