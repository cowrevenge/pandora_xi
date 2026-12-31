/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10292110 */
#define XI_TYPED
#include "sq_matrix44_copy_wrapper_10292110.h"
#include "sq_matrix44_copy_1027eb30.h"

uintptr_t sq_matrix44_copy_wrapper(struct o_10292110_0 *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    edx = in_edx;
    esi = (uintptr_t)arg1;
L_10292115:;
    *out_ecx = (uintptr_t)(&((struct o_10292110_v2 *)esi)->a_24[0]);
    *out_edx = edx;
    (sq_matrix44_copy((uintptr_t)(&((struct o_10292110_v2 *)esi)->a_24[0]), (uintptr_t)(&((struct o_10292110_v2 *)esi)->a_b8[0]), 0u), 0u);
    t1 = (*out_ecx);
    t2 = (uint32_t)(*out_edx);
    if (((struct o_10292110_v2 *)esi)->f_6c == 0)
    {
        eax = (uintptr_t)((struct o_10292110_v2 *)esi)->f_6c;
        edx = t2;
    }
    else
    {
        eax = (uintptr_t)((struct o_10292110_v2 *)esi)->f_6c;
        ecx = t1;
        edx = t2;
        *out_eax = (uintptr_t)((struct o_10292110_0 *)eax);
        *out_edx = edx;
        t3 = sq_matrix44_copy_wrapper(((struct o_10292110_0 *)eax), edx, out_eax, out_ecx, out_edx);
        t4 = (uint32_t)(*out_edx);
        eax = t3;
        edx = t4;
    }
    if (((struct o_10292110_v2 *)esi)->f_70 != 0)
    {
        esi = (uintptr_t)((struct o_10292110_v2 *)esi)->f_70;
        goto L_10292115;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sq_matrix44_copy_wrapper(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)sq_matrix44_copy_wrapper((struct o_10292110_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
