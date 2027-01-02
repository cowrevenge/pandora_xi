/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025f550 */
#define XI_TYPED
#include "CBaseRenderer_SendEndOfStream_1025f550.h"
#include "CBaseRenderer_ResetEndOfStreamTimer_1025f590.h"

uint32_t CBaseRenderer_SendEndOfStream(struct o_1025f550_0 *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_esi = in_esi;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    (XI_AT(-12) CBaseRenderer_ResetEndOfStreamTimer(0u, (struct o_1025f590_1 *)self, reg_eax, reg_esi, out_ecx, &pnx_callee_esi));
    t1 = 0u;
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    XI_CALL_AT(-8, (uintptr_t)g_1032918c, 0x12u, (uintptr_t)0u, (uintptr_t)t2, (uintptr_t)0u, 1u, (uintptr_t)(&self->a_0[4].f_14));
    t4 = (*out_ecx);
    t5 = (uint32_t)(*out_edx);
    self->a_0[3].f_10 = 0u;
    self->a_0[3].f_14 = 0u;
    self->f_b8 = 0u;
    self->f_bc = 0u;
    *out_edx = t5;
    XI_CALL_AT(-8, (uintptr_t)g_10329188, 0x12u, (uintptr_t)0u, (uintptr_t)t4, (uintptr_t)0u, 1u, (uintptr_t)(&self->a_0[4].f_14));
    t6 = (uint32_t)(*out_edx);
    *out_edx = t6;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_SendEndOfStream(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) CBaseRenderer_SendEndOfStream((struct o_1025f550_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
