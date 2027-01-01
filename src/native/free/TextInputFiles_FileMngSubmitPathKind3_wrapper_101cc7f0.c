/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cc7f0 */
#define XI_TYPED
#include "TextInputFiles_FileMngSubmitPathKind3_wrapper_101cc7f0.h"
#include "TextInputFiles_FileMngSubmitPathKind3_101c4920.h"

uint32_t TextInputFiles_FileMngSubmitPathKind3_wrapper(struct o_101cc7f0_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t *out_eax)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t t1;
    uint32_t t2;
    if (arg2 != 0)
    {
        eax = arg2;
        ecx = arg1;
    }
    else
    {
        eax = (uintptr_t)(&self->p_324);
        ecx = (uintptr_t)(&self->p_378);
    }
    *out_eax = eax;
    {
        l_8.f_0 = 1u;
        l_4.f_0 = 0u;
        reg_ecx = g_10662dcc;
        (XI_AT(-24) TextInputFiles_FileMngSubmitPathKind3((*out_eax), ecx, eax, 0x54u, &reg_ecx, &reg_edx));
        t1 = 0u;
    }
    t2 = ((((int32_t)t1) >= 0) - 1u) & 5u;
    return t2;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_FileMngSubmitPathKind3_wrapper(a0, a1, a2, a3, a4) (XI_SP(a3) TextInputFiles_FileMngSubmitPathKind3_wrapper((struct o_101cc7f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
