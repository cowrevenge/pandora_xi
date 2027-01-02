/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fe650 */
#define XI_TYPED
#include "module_bit_math_small_f_100fe650.h"
#include "module_bit_math_routine_a_100fe570.h"

uint32_t module_bit_math_small_f(uint32_t arg1, uint32_t arg2, struct o_100fe5f0_2 *arg3, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    *out_edx = in_edx;
    t1 = (module_bit_math_routine_a(arg1, arg2, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t2 = (uint32_t)(*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_100fe674;
    }
    *out_edx = (uintptr_t)arg3;
    return (arg3->f_14 >> 0x13u) & 0x7fu;
L_100fe674:;
    *out_edx = edx;
    return eax & 0xffff0000u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define module_bit_math_small_f(a0, a1, a2, a3, a4, a5) module_bit_math_small_f((a0), (a1), (struct o_100fe5f0_2 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
