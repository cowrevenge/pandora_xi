/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10017810 */
#define XI_TYPED
#include "Shader_CreateVertexShader_10017810.h"

uint32_t Shader_CreateVertexShader(struct o_10017810_0 *self, uint32_t arg3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t t1;
    struct o_10009710_1 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    t1 = (uintptr_t)self->f_8;
    *out_eax = t1;
    t2 = *self->f_8;
    t3 = ((struct o_10002be0_v0 *)g_1045666c)->f_c;
    t4 = *((uintptr_t *)((struct o_10002be0_v0 *)g_1045666c)->f_c);
    t5 = XI_CALL_AT(0, (uintptr_t)t2->f_c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t2, (uintptr_t)t1, (uintptr_t)(&self->p_10), (uintptr_t)0u);
    t6 = (uint32_t)(*out_ecx);
    *out_edx = arg3;
    t7 = XI_CALL_AT(0, (uintptr_t)((struct o_100108b0_v461 *)t4)->f_12c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t6, (uintptr_t)t3, (uintptr_t)arg3, (uintptr_t)t5);
    t8 = (uint32_t)(*out_edx);
    *out_edx = t8;
    return ((uint32_t)t7 & 0xffffff00u) | (((int32_t)t7) >= 0);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Shader_CreateVertexShader(a0, a1, a2, a3, a4, a5) (XI_SP(a2) Shader_CreateVertexShader((struct o_10017810_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
