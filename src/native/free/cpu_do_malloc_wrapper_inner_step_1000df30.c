/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000df30 */
#define XI_TYPED
#include "cpu_do_malloc_wrapper_inner_step_1000df30.h"
#include "operator_delete_10311bf0.h"

uint32_t cpu_do_malloc_wrapper_inner_step(struct o_1000da80_0 *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t ebp;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t2;
    struct o_1000da80_t3 *t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    if (((int32_t)arg1->f_4) <= 0)
    {
        goto L_1000df76;
    }
    edx = in_edx;
    ebp = g_103294a8;
    edi = 0u;
L_1000df45:;
    t1 = arg1->f_0[(int32_t)edi]->f_4;
    *out_eax = (uintptr_t)arg1->f_0;
    t2 = (uintptr_t)arg1->f_0;
    t3 = arg1->f_0[(int32_t)edi];
    t4 = XI_CALL_AT(0, (uintptr_t)ebp, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)t1);
    t5 = (uint32_t)(*out_ecx);
    *out_edx = t3->f_0;
    t6 = t3->f_0;
    t7 = XI_CALL_AT(0, (uintptr_t)ebp, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t5, (uintptr_t)t6);
    t8 = (uint32_t)(*out_ecx);
    t9 = (uint32_t)(*out_edx);
    (XI_AT(-8) operator_delete((uintptr_t)t3, out_eax, out_ecx));
    t10 = (uint32_t)(*out_edx);
    if (((int32_t)(edi + 1u)) < ((int32_t)arg1->f_4))
    {
        edx = t10;
        edi = edi + 1u;
        goto L_1000df45;
    }
    arg1->f_4 = 0u;
    return 0u;
L_1000df76:;
    arg1->f_4 = 0u;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cpu_do_malloc_wrapper_inner_step(a0, a1, a2, a3, a4, a5) (XI_SP(a2) cpu_do_malloc_wrapper_inner_step((struct o_1000da80_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
