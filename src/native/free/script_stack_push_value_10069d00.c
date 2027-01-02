/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10069d00 */
#define XI_TYPED
#include "script_stack_push_value_10069d00.h"

/* not converted yet: script_value_assign */
#ifdef XI_JUDGE32
#include "script_value_assign_100683f0.h"
#ifdef XI_STACK
#define script_value_assign(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(script_value_assign)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a7), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define script_value_assign(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(script_value_assign)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a7), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t script_value_assign(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define script_value_assign(sp, ...) (script_value_assign)(__VA_ARGS__)
#endif
uintptr_t script_stack_push_value(struct o_10069d00_0 *self, uintptr_t arg1, uintptr_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t in_esi = 0u;
    uintptr_t t1;
    script_value_assign(-12, (uintptr_t)(&self->a_0[(int32_t)((uint32_t)self->f_200)]), 0u, reg_ebx, reg_edi, in_edx, reg_esi, arg1, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, &reg_edx, arg1);
    t1 = (uint32_t)self->f_200 + 1u;
    self->f_200 = t1;
    reg_esi = in_esi;
    return t1;
}

#undef script_value_assign

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_stack_push_value(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a3) script_stack_push_value((struct o_10069d00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))))
