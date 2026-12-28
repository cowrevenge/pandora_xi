/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006a070 */
#define XI_TYPED
#include "Gfx_InitCubeMapTextures_shared_step_1006a070.h"

/* not converted yet: KO_MapLocation_fn_1000a070 */
#ifdef XI_JUDGE32
#include "KO_MapLocation_fn_1000a070_1000a070.h"
#ifdef XI_STACK
#define KO_MapLocation_fn_1000a070(sp, a0, a1, a2, a3, a5) ((uintptr_t)(uint32_t)(KO_MapLocation_fn_1000a070)((struct KO_MapLocation *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5)))
#else
#define KO_MapLocation_fn_1000a070(sp, a0, a1, a2, a3, a5) ((uintptr_t)(uint32_t)(KO_MapLocation_fn_1000a070)((struct KO_MapLocation *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t KO_MapLocation_fn_1000a070(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define KO_MapLocation_fn_1000a070(sp, ...) (KO_MapLocation_fn_1000a070)(__VA_ARGS__)
#endif
uint32_t Gfx_InitCubeMapTextures_shared_step(struct o_1006a070_0 *self, uintptr_t arg1, uintptr_t arg2, struct o_1000fe50_1 **arg3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    struct o_10025f70_v204 **t1;
    struct o_10025f70_v204 **t10;
    uint32_t t11;
    struct o_10025f70_v204 *t2;
    uint32_t t3;
    struct o_10025f70_v204 **t4;
    struct o_10025f70_v204 *t5;
    uintptr_t t6;
    struct o_10025f70_v204 **t7;
    struct o_10025f70_v204 *t8;
    uint32_t t9;
    t1 = self->f_ebc;
    t2 = *t1;
    XI_CALL_AT(0, (uintptr_t)t2->f_f4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t2, (uintptr_t)t1, (uintptr_t)0u, (uintptr_t)0u);
    t3 = (uint32_t)(*out_ecx);
    t4 = self->f_ebc;
    *out_edx = (uintptr_t)(*t4);
    t5 = *t4;
    XI_CALL_AT(0, (uintptr_t)t5->f_f4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t3, (uintptr_t)t4, (uintptr_t)1u, (uintptr_t)0u);
    t6 = (*out_edx);
    t7 = self->f_ebc;
    t8 = *t7;
    XI_CALL_AT(0, (uintptr_t)t8->f_f4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t8, (uintptr_t)t7, (uintptr_t)2u, (uintptr_t)0u);
    t9 = (uint32_t)(*out_ecx);
    t10 = self->f_ebc;
    XI_CALL_AT(0, (uintptr_t)(*t10)->f_f4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t9, (uintptr_t)t10, (uintptr_t)3u, (uintptr_t)0u);
    *out_eax = (uintptr_t)arg3;
    t11 = ((uint32_t)KO_MapLocation_fn_1000a070(-16, (uintptr_t)self->f_dc8, arg1, arg2, (uintptr_t)arg3, &pnx_callee_eax));
    return t11;
    return 0u;
}

#undef KO_MapLocation_fn_1000a070

/* the judge's shim includes this file and calls it with 32-bit words */
#define Gfx_InitCubeMapTextures_shared_step(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) Gfx_InitCubeMapTextures_shared_step((struct o_1006a070_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_1000fe50_1 **)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
