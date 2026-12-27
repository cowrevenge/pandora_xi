/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fdf20 */
#define XI_TYPED
#include "get_do_module_do_qsort_shared_step_100fdf20.h"
#include "module_do_qsort_shared_step_100fde50.h"

uintptr_t get_do_module_do_qsort_shared_step(struct o_100fdf20_0 *arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    struct o_100fdf20_0 *t2;
    if (((uint8_t)arg2) == 0u)
    {
        eax = in_eax;
        goto L_100fdf70;
    }
    if (((uint8_t)arg2) >= 0xcu)
    {
        eax = in_eax;
        goto L_100fdf70;
    }
    if (arg1 == 0)
    {
        eax = in_eax;
        goto L_100fdf70;
    }
    *out_edx = (uintptr_t)arg1;
    t1 = module_do_qsort_shared_step((uintptr_t)arg1, in_eax);
    t2 = ((struct o_100fdf20_0 *)(*out_edx));
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        goto L_100fdf70;
    }
    eax = t1;
    edx = (uintptr_t)t2;
    if (((struct o_100fdf20_0 *)edx)->a_0[0].a_0[0].f_0 == ((uint8_t)arg2))
    {
        eax = ((uint32_t)eax & 0xffffff00u) | 1u;
        goto L_100fdf72;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | 1u;
    ecx = 1u;
    edx = (uintptr_t)(&((struct o_100fdf20_0 *)edx)->p_c);
L_100fdf55:;
    if (((struct o_100e5ac0_v1 *)edx)->f_0_4 != ((struct o_100e5ac0_v1 *)edx)[-2].f_0_4)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(((uint8_t)ecx) + 1u));
    }
    if (((struct o_100e5ac0_v1 *)edx)[-1].f_0_1 == ((uint8_t)arg2))
    {
        goto L_100fdf72;
    }
    if (((int32_t)(ecx + 1u)) < 12)
    {
        ecx = ecx + 1u;
        edx = (uintptr_t)((((struct o_100e5ac0_v1 *)edx) + (2)));
        goto L_100fdf55;
    }
L_100fdf70:;
    eax = (uint32_t)eax & 0xffffff00u;
L_100fdf72:;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define get_do_module_do_qsort_shared_step(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)get_do_module_do_qsort_shared_step((struct o_100fdf20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
