/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b3cd0 */
#define XI_TYPED
#include "fn_102b3cd0_102b3cd0.h"

uint32_t fn_102b3cd0(struct o_102b3cd0_0 *arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (((int32_t)((arg1->f_14 - arg2) - 1u)) <= 0)
    {
        edx = in_edx;
    }
    else
    {
        ecx = (arg1->f_14 - arg2) - 1u;
        t1 = arg1->f_20;
        t2 = (t1 * arg2) + arg1->f_24;
        t3 = arg1->f_24 + ((arg2 - 1u) * t1);
        *out_edx = arg1->f_24;
        t4 = arg1->f_24;
        XI_CALL_AT(0, (uintptr_t)c_10314a10, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t3, (uintptr_t)t2, (uintptr_t)((uint32_t)((uint32_t)(t1 * ecx))), (uintptr_t)in_ebx, (uintptr_t)in_edi);
        t5 = (uint32_t)(*out_edx);
        edx = t5;
    }
    t6 = arg1->f_14 - 1u;
    arg1->f_14 = t6;
    *out_edx = edx;
    return t6;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_102b3cd0(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a5) fn_102b3cd0((struct o_102b3cd0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6)))
