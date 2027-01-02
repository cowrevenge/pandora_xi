/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006e6b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CMoProcessor_CMoProcessor_ScratchMatrixOp_1006e6b0.h"

uintptr_t CMoProcessor_CMoProcessor_ScratchMatrixOp(struct o_1006e6b0_0 *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    t1 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 + 1u;
    t2 = ((struct o_10027de0_v40 *)g_1047cf7c)->a_a10[(int32_t)((uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90)].f_0;
    ((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 = t1;
    XI_CALL_AT(-8, (uintptr_t)(*(uintptr_t *)((unsigned char *)(self->f_0) + XI_BY(0x5c, 0xb8))), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)t2, (uintptr_t)arg3);
    *out_eax = arg2;
    t3 = XI_CALL_AT(-8, (uintptr_t)self->f_0->a_0[0].f_24_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 3u, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)t2);
    t4 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 - 1u;
    t5 = g_1047cf7c;
    ((struct o_10027de0_v40 *)t5)->f_a90 = t4;
    ((struct o_10027de0_v40 *)t5)->a_a10[(int32_t)((uint32_t)t4)].f_0 = t2;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t4;
    return t3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoProcessor_CMoProcessor_ScratchMatrixOp(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) CMoProcessor_CMoProcessor_ScratchMatrixOp((struct o_1006e6b0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
