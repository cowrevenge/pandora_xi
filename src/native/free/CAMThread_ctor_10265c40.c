/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10265c40 */
#define XI_TYPED
#include "CAMThread_ctor_10265c40.h"
#include "FitFont_CreateEvent_10265b90.h"

uintptr_t CAMThread_ctor(struct o_10265c40_0 *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    t1 = (XI_AT(-16) FitFont_CreateEvent((struct o_10002780_0 *)(&self->a_4[0]), 1u, 0u, out_eax, &pnx_callee_esi));
    t2 = (uint32_t)(*out_edx);
    (XI_AT(-16) FitFont_CreateEvent((struct o_10002780_0 *)(&self->a_4[1]), 0u, 0u, out_eax, &pnx_callee_esi));
    t3 = (uint32_t)(*out_ecx);
    t4 = (uint32_t)(*out_edx);
    *out_eax = (uintptr_t)(&self->p_18);
    *out_edx = t4;
    t5 = g_10329184;
    t6 = XI_CALL_AT(-8, (uintptr_t)t5, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&self->p_18));
    t7 = (uint32_t)(*out_edx);
    *out_edx = t7;
    XI_CALL_AT(-8, (uintptr_t)t5, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&self->p_30), (uintptr_t)(&self->p_30));
    t8 = (uint32_t)(*out_edx);
    self->f_14 = 0u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t8;
    return (uintptr_t)self;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CAMThread_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a4) CAMThread_ctor((struct o_10265c40_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
