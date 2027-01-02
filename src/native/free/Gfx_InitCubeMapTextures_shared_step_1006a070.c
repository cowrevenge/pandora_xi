/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006a070 */
#define XI_TYPED
#include "Gfx_InitCubeMapTextures_shared_step_1006a070.h"
#include "KO_MapLocation_fn_1000a070_1000a070.h"

uint32_t Gfx_InitCubeMapTextures_shared_step(struct o_1006a070_0 *self, struct o_10005720_v4 **arg1, uint32_t arg2, uintptr_t arg3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = self->f_ebc;
    t2 = *((uintptr_t *)t1);
    XI_CALL_AT(0, (uintptr_t)((struct o_1003d9a0_v172 *)t2)->f_f4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t2, (uintptr_t)t1, (uintptr_t)0u, (uintptr_t)0u);
    t3 = (*out_ecx);
    t4 = self->f_ebc;
    *out_edx = *((uintptr_t *)t4);
    t5 = *((uintptr_t *)t4);
    XI_CALL_AT(0, (uintptr_t)((struct o_1003d9a0_v172 *)t5)->f_f4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t3, (uintptr_t)t4, (uintptr_t)1u, (uintptr_t)0u);
    t6 = (*out_edx);
    t7 = self->f_ebc;
    t8 = *((uintptr_t *)t7);
    XI_CALL_AT(0, (uintptr_t)((struct o_1003d9a0_v172 *)t8)->f_f4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t8, (uintptr_t)t7, (uintptr_t)2u, (uintptr_t)0u);
    t9 = (*out_ecx);
    t10 = self->f_ebc;
    XI_CALL_AT(0, (uintptr_t)((struct o_1003d9a0_v172 *)(*((uintptr_t *)t10)))->f_f4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t9, (uintptr_t)t10, (uintptr_t)3u, (uintptr_t)0u);
    *out_eax = arg3;
    t11 = (XI_AT(-16) KO_MapLocation_fn_1000a070((struct o_10009ee0_0 *)self->f_dc8, arg1, arg2, arg3, &pnx_callee_eax));
    return t11;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Gfx_InitCubeMapTextures_shared_step(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) Gfx_InitCubeMapTextures_shared_step((struct o_1006a070_0 *)(uintptr_t)(a0), (struct o_10005720_v4 **)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
