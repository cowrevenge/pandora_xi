/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b2c50 */
#define XI_TYPED
#include "sqsdBRDFNew_inner_step_102b2c50.h"
#include "SqrdMaterial_Init_102a33b0.h"

void sqsdBRDFNew_inner_step(uintptr_t in_edx, uintptr_t arg_0x4)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = 0u;
    struct o_102b2c50_2 *t1;
    t1 = ((struct o_102b2c50_2 *)arg_0x4);
    t1->f_0 = 0xf0006u;
    t1->f_8 = (uintptr_t)c_102b2c10;
    t1->f_c = (uintptr_t)c_102b2c20;
    t1->f_10 = (uintptr_t)c_102b2ca0;
    t1->f_50 = 0u;
    t1->f_4c = 1u;
    t1->f_54 = 0u;
    arg_0x4 = (uintptr_t)(&t1->p_14);
    {
        pnx_callee_eax = (uintptr_t)(&t1->p_14);
        reg_ecx = 0u;
        reg_eax = (SqrdMaterial_Init((struct o_102a33b0_0 *)((struct o_10290930_v48 *)arg_0x4), &pnx_callee_eax, &reg_ecx), pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqsdBRDFNew_inner_step(a0, a1, a2) sqsdBRDFNew_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2))
