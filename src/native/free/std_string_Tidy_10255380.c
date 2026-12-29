/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10255380 */
#define XI_TYPED
#include "std_string_Tidy_10255380.h"
#include "operator_delete_10311bf0.h"

uintptr_t std_string_Tidy(uintptr_t self, uint32_t arg1, uintptr_t in_eax, uintptr_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax = in_eax;
    uint32_t ecx;
    if (((uint8_t)arg1) != 0u)
    {
        if (((struct o_10255380_0 *)self)->a_0[0].f_4 != 0)
        {
            eax = (uintptr_t)((struct o_10255380_0 *)self)->a_0[0].f_4;
            if (((uint8_t *)eax)[-1] == 0u)
            {
                ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | ((uint8_t *)eax)[-1]));
                eax = (uintptr_t)(((uint8_t *)eax) + (-1));
                goto L_102553a5;
            }
            ecx = (uint32_t)((uint32_t)(((uint32_t)self & 0xffffff00u) | ((uint8_t *)eax)[-1]));
            eax = (uintptr_t)(((uint8_t *)eax) + (-1));
            if (((uint8_t)ecx) == 0xffu)
            {
                goto L_102553a5;
            }
            *((uint8_t *)eax) = (uint8_t)((uint8_t)(((uint8_t)ecx) - 1u));
        }
    }
L_102553ae:;
    ((struct o_10255380_0 *)self)->a_0[0].f_4 = 0;
    ((struct o_10255380_0 *)self)->a_0[0].f_8 = 0u;
    ((struct o_10255380_0 *)self)->a_0[0].f_c = 0u;
    return eax;
L_102553a5:;
    (XI_AT(-8) operator_delete((uintptr_t)((uint32_t)eax), &pnx_callee_eax, &pnx_callee_ecx));
    goto L_102553ae;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define std_string_Tidy(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a4) std_string_Tidy((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))))
