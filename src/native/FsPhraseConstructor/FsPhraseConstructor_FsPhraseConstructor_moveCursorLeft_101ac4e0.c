/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ac4e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsPhraseConstructor_FsPhraseConstructor_moveCursorLeft_101ac4e0.h"
#include "FsPhraseConstructor_fn_1018fb00_1018fb00.h"

void FsPhraseConstructor_FsPhraseConstructor_moveCursorLeft(struct o_101ac4e0_0 *self, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    t1 = self->a_0[0].f_a58;
    t2 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x888, 0xc98));
    *out_eax = t1;
    {
        l_c.f_0 = t2;
        pnx_callee_eax = (*out_eax);
        t3 = (XI_AT(-20) FsPhraseConstructor_fn_1018fb00(0u, ((void *)(*out_ecx)), (uintptr_t)(((unsigned char *)self + XI_BY(0x6c4, 0xacc))), t1, reg_ebx, reg_edi, reg_edx, reg_esi, reg_ebx, reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    }
    t4 = (uint32_t)self->a_0[0].f_a58 - (uint32_t)t3;
    t5 = self->a_0[0].f_a58;
    self->a_0[0].f_a58 = t4;
    if (((int32_t)((uint32_t)t5 - (uint32_t)t3)) < 0)
    {
        self->a_0[0].f_a58 = 0u;
    }
    return;
}

#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPhraseConstructor_FsPhraseConstructor_moveCursorLeft(a0, a1, a2, a3) (XI_SP(a1) FsPhraseConstructor_FsPhraseConstructor_moveCursorLeft((struct o_101ac4e0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
