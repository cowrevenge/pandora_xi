/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10019030 */
#define XI_TYPED
#include "Shader_do__snprintf_shared_step_10019030.h"

uint32_t Shader_do__snprintf_shared_step(struct o_10019030_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(0, (uintptr_t)g_10329148, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)arg1);
    t2 = (*out_edx);
    t3 = self->f_4;
    *out_eax = arg2;
    t4 = XI_CALL_AT(0, (uintptr_t)g_10329018, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 7u, (uintptr_t)t3, (uintptr_t)t3, (uintptr_t)arg2, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)arg1, (uintptr_t)((uint32_t)((uint32_t)((uint32_t)t1 + 1u))));
    return ((uint32_t)t4 & 0xffffff00u) | (t4 == 0);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Shader_do__snprintf_shared_step(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) Shader_do__snprintf_shared_step((struct o_10019030_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
