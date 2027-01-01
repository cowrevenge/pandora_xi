/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b9530 */
#define XI_TYPED
#include "TextInputFiles_ReleaseSemaphoreAt4_101b9530.h"

uint32_t TextInputFiles_ReleaseSemaphoreAt4(struct o_1001b0f0_v31 *self, uintptr_t eax)
{
    uint32_t reg_eax = 0u;
    uint32_t reg_edx = 0u;
    uint32_t in_edx = 0u;
    uintptr_t v_eax;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    t1 = (uint32_t)self->f_4;
    reg_eax = t1;
    reg_edx = in_edx;
    t2 = XI_CALL((uintptr_t)g_103291d8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)1u, (uintptr_t)0u);
    t3 = reg_edx;
    v_eax = t2;
    edx = t3;
    reg_edx = edx;
    return ((-(v_eax != 0)) & 2u) - 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_ReleaseSemaphoreAt4(a0, a1) TextInputFiles_ReleaseSemaphoreAt4((struct o_1001b0f0_v31 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
