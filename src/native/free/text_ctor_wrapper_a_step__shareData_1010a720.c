/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010a720 */
#define XI_TYPED
#include "text_ctor_wrapper_a_step__shareData_1010a720.h"
#include "GNString__shareData_10109260.h"

uintptr_t text_ctor_wrapper_a_step__shareData(uintptr_t self, struct o_1010a720_1 *arg1)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edx = 0u;
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (self != (uintptr_t)arg1)
    {
        eax = self;
        edx = 3u;
    L_1010a738:;
        t1 = *(uint32_t *)((uintptr_t)arg1 + (uintptr_t)((uint32_t *)eax) - self);
        *((uint32_t *)eax) = t1;
        if (edx != 1u)
        {
            eax = (uintptr_t)(((uint32_t *)eax) + (1));
            edx = edx - 1u;
            goto L_1010a738;
        }
        edx = edx - 1u;
        if (self + 0xcu != (uintptr_t)(&arg1->p_c))
        {
            eax = self + 0xcu;
            edx = 3u;
        L_1010a754:;
            t2 = *(uint32_t *)((uintptr_t)arg1 + (uintptr_t)((uint32_t *)eax) - self);
            *((uint32_t *)eax) = t2;
            if (edx != 1u)
            {
                eax = (uintptr_t)(((uint32_t *)eax) + (1));
                edx = edx - 1u;
                goto L_1010a754;
            }
            edx = edx - 1u;
        }
        t3 = arg1->f_18;
        ((struct o_1010a720_0 *)self)->f_18 = t3;
        t4 = arg1->f_1c;
        ((struct o_1010a720_0 *)self)->f_1c = t4;
        (XI_AT(-20) GNString__shareData(self + 0x20u, (uintptr_t)(&arg1->p_20), reg_edx, &pnx_callee_eax, &reg_ecx, &reg_edx));
    }
    return self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define text_ctor_wrapper_a_step__shareData(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a2) text_ctor_wrapper_a_step__shareData((uintptr_t)(uintptr_t)(a0), (struct o_1010a720_1 *)(uintptr_t)(a1))))
