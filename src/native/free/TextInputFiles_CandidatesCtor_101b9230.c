/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b9230 */
#define XI_TYPED
#include "TextInputFiles_CandidatesCtor_101b9230.h"
#include "TextInputFiles_StringListCtor_101a1400.h"

uintptr_t TextInputFiles_CandidatesCtor(struct o_101b9230_0 *self)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t ecx;
    uint32_t edx;
    self->f_1 = (uint8_t)0u;
    self->f_2 = (uint8_t)0u;
    self->f_3 = (uint8_t)0u;
    self->f_4 = (uint8_t)0u;
    ecx = (uintptr_t)(&self->p_a);
    edx = 0xcu;
L_101b9249:;
    ((uint8_t *)ecx)[-2] = (uint8_t)0u;
    ((uint8_t *)ecx)[-1] = (uint8_t)0u;
    *((uint8_t *)ecx) = (uint8_t)0u;
    ((uint8_t *)ecx)[1] = (uint8_t)0u;
    if (edx != 1u)
    {
        ecx = (uintptr_t)(((uint8_t *)ecx) + (4));
        edx = edx - 1u;
        goto L_101b9249;
    }
    self->f_38 = 0u;
    ecx = (uintptr_t)(&self->p_42);
    edx = 0xcu;
L_101b9265:;
    ((uint8_t *)ecx)[-2] = (uint8_t)0u;
    ((uint8_t *)ecx)[-1] = (uint8_t)0u;
    *((uint8_t *)ecx) = (uint8_t)0u;
    ((uint8_t *)ecx)[1] = (uint8_t)0u;
    if (edx != 1u)
    {
        ecx = (uintptr_t)(((uint8_t *)ecx) + (4));
        edx = edx - 1u;
        goto L_101b9265;
    }
    self->f_70 = 0u;
    ecx = (uintptr_t)(&self->p_76);
    edx = 0xcu;
L_101b9281:;
    ((uint8_t *)ecx)[-2] = (uint8_t)0u;
    ((uint8_t *)ecx)[-1] = (uint8_t)0u;
    *((uint8_t *)ecx) = (uint8_t)0u;
    ((uint8_t *)ecx)[1] = (uint8_t)0u;
    if (edx != 1u)
    {
        ecx = (uintptr_t)(((uint8_t *)ecx) + (4));
        edx = edx - 1u;
        goto L_101b9281;
    }
    edx = edx - 1u;
    self->f_a4 = 0u;
    (TextInputFiles_StringListCtor((struct o_101a1400_0 *)(&self->f_a8), &pnx_callee_eax), pnx_callee_eax);
    return (uintptr_t)self;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_CandidatesCtor(a0, a1) ((uint32_t)(uintptr_t)TextInputFiles_CandidatesCtor((struct o_101b9230_0 *)(uintptr_t)(a0)))
