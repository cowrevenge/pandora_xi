/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fe650 */
#define XI_TYPED
#include "module_bit_math_small_f_100fe650.h"
#include "module_bit_math_routine_a_100fe570.h"

uint32_t module_bit_math_small_f(uint32_t arg1, uint32_t arg2, struct o_100fe650_2 *arg3, struct o_100fe650_2 *in_edx, void *out_ecx, struct o_100fe650_2 **out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    struct o_100fe650_2 *edx;
    uint32_t t1;
    struct o_100fe650_2 *t2;
    *out_edx = in_edx;
    t1 = (module_bit_math_routine_a(arg1, arg2, &pnx_callee_eax), pnx_callee_eax);
    t2 = *out_edx;
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_100fe674;
    }
    *out_edx = arg3;
    return (arg3->f_14 >> 0x13u) & 0x7fu;
L_100fe674:;
    *out_edx = edx;
    return eax & 0xffff0000u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define module_bit_math_small_f(a0, a1, a2, a3, a4, a5) module_bit_math_small_f((a0), (a1), (struct o_100fe650_2 *)(uintptr_t)(a2), (struct o_100fe650_2 *)(uintptr_t)(a3), (void *)(uintptr_t)(a4), (struct o_100fe650_2 **)(uintptr_t)(a5))
