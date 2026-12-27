/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025f550 */
#define XI_TYPED
#include "CBaseRenderer_SendEndOfStream_1025f550.h"

/* not converted yet: CBaseRenderer_ResetEndOfStreamTimer */
#ifdef XI_JUDGE32
#include "CBaseRenderer_ResetEndOfStreamTimer_1025f590.h"
#define CBaseRenderer_ResetEndOfStreamTimer(a0, a1, a2, a3, a5, a6) (CBaseRenderer_ResetEndOfStreamTimer)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
extern void CBaseRenderer_ResetEndOfStreamTimer(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
uint32_t CBaseRenderer_SendEndOfStream(struct o_1025f550_0 *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_esi = 0u;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    t1 = (uint32_t)((uint32_t)(CBaseRenderer_ResetEndOfStreamTimer(0x0u, (uintptr_t)self, in_eax, in_esi, out_ecx, &pnx_callee_esi), 0u));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    XI_CALL((uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t2, (uintptr_t)(&self->p_94));
    t4 = (*out_ecx);
    t5 = (uint32_t)(*out_edx);
    self->f_70 = 0u;
    self->f_74 = 0u;
    self->f_b8 = 0u;
    self->f_bc = 0u;
    *out_edx = t5;
    XI_CALL((uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t4, (uintptr_t)(&self->p_94));
    t6 = (uint32_t)(*out_edx);
    *out_edx = t6;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_SendEndOfStream(a0, a1, a2, a3, a4, a5, a6) CBaseRenderer_SendEndOfStream((struct o_1025f550_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
