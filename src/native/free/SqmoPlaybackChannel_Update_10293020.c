/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10293020 */
#define XI_TYPED
#include "SqmoPlaybackChannel_Update_10293020.h"

/* not converted yet: SqmoUtil_MarkSlot */
#ifdef XI_JUDGE32
#include "SqmoUtil_MarkSlot_1027d670.h"
#define SqmoUtil_MarkSlot(a0, a1, a2, a3, a5, a6, a7) (SqmoUtil_MarkSlot)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
extern void SqmoUtil_MarkSlot(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void SqmoPlaybackChannel_Update(struct o_10293020_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (uintptr_t)param_1;
    *out_edx = param_2;
    (SqmoUtil_MarkSlot(param_1->f_50, param_1->f_1c, param_2, (uintptr_t)(&param_1->p_54), out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoPlaybackChannel_Update(a0, a1, a2, a3, a4, a5) SqmoPlaybackChannel_Update((struct o_10293020_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
