/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10157310 */
#define XI_TYPED
#include "TargetMenu_bit_math_routine_a_10157310.h"

/* not converted yet: TargetMenu_copy_block_routine */
#ifdef XI_JUDGE32
#include "TargetMenu_copy_block_routine_101572c0.h"
#define TargetMenu_copy_block_routine(a0, a1, a2, a3, a4) (TargetMenu_copy_block_routine)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void TargetMenu_copy_block_routine(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uintptr_t TargetMenu_bit_math_routine_a(struct o_10157310_0 *self, uint32_t arg1, uint32_t arg2, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t eax;
    uintptr_t edx;
    struct o_10157310_v14 *t1;
    uintptr_t t2;
    uintptr_t t3;
    eax = 0u;
    edx = (uintptr_t)(&self->p_410);
L_1015731d:;
    if (((struct o_10157310_v0 *)edx)->f_0 == arg2)
    {
        goto L_10157355;
    }
    if (((int32_t)(eax + 1u)) < 16)
    {
        eax = eax + 1u;
        edx = (uintptr_t)((((struct o_10157310_v0 *)edx) + (1)));
        goto L_1015731d;
    }
    if (self->f_8 != arg1)
    {
        edx = arg1;
        goto L_10157363;
    }
    if (self->a_c[(int32_t)(arg2 & 0xfu)].f_3f != 0xffu)
    {
        edx = (arg1 & 0xffffff00u) | self->a_c[(int32_t)(arg2 & 0xfu)].f_3f;
        goto L_10157363;
    }
    edx = (arg1 & 0xffffff00u) | self->a_c[(int32_t)(arg2 & 0xfu)].f_3f;
    t1 = &self->a_c[(int32_t)(arg2 & 0xfu)];
    *out_edx = (uint32_t)edx;
    t2 = (TargetMenu_copy_block_routine((uintptr_t)self, (uintptr_t)t1, &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
    t3 = (*out_edx);
    *out_edx = t3;
    return (uint32_t)t2 + 4u;
L_10157355:;
    *out_edx = (uintptr_t)((struct o_10157310_v0 *)edx);
    return (uintptr_t)(&self->a_414[(int32_t)eax]);
L_10157363:;
    *out_edx = (uint32_t)edx;
    return 0u;
    return eax;
}

#undef TargetMenu_copy_block_routine

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_bit_math_routine_a(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)TargetMenu_bit_math_routine_a((struct o_10157310_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
