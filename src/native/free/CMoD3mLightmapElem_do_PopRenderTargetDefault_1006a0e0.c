/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006a0e0 */
#define XI_TYPED
#include "CMoD3mLightmapElem_do_PopRenderTargetDefault_1006a0e0.h"

/* not converted yet: KO_MapLocation_fn_1000a290 */
#ifdef XI_JUDGE32
#include "KO_MapLocation_fn_1000a290_1000a290.h"
#ifdef XI_STACK
#define KO_MapLocation_fn_1000a290(sp, a0, a1, a2, a4, a5, a6) (KO_MapLocation_fn_1000a290)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define KO_MapLocation_fn_1000a290(sp, a0, a1, a2, a4, a5, a6) (KO_MapLocation_fn_1000a290)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void KO_MapLocation_fn_1000a290(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define KO_MapLocation_fn_1000a290(sp, ...) (KO_MapLocation_fn_1000a290)(__VA_ARGS__)
#endif
uintptr_t CMoD3mLightmapElem_do_PopRenderTargetDefault(struct o_1006a0e0_0 *self, uint32_t arg1, uint32_t arg2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_10025f70_v204 **t1;
    struct o_10025f70_v204 **t10;
    struct o_10025f70_v204 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_10025f70_v204 *t2;
    uintptr_t t3;
    struct o_10025f70_v204 **t4;
    struct o_10025f70_v204 *t5;
    uintptr_t t6;
    struct o_10025f70_v204 **t7;
    struct o_10025f70_v204 *t8;
    uintptr_t t9;
    t1 = self->f_ebc;
    t2 = *t1;
    XI_CALL_AT(0, (uintptr_t)t2->f_f4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t2, (uintptr_t)t1, (uintptr_t)0u, (uintptr_t)0u);
    t3 = (*out_ecx);
    t4 = self->f_ebc;
    *out_edx = (uintptr_t)(*t4);
    t5 = *t4;
    XI_CALL_AT(0, (uintptr_t)t5->f_f4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t3, (uintptr_t)t4, (uintptr_t)1u, (uintptr_t)0u);
    t6 = (*out_edx);
    t7 = self->f_ebc;
    t8 = *t7;
    XI_CALL_AT(0, (uintptr_t)t8->f_f4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t8, (uintptr_t)t7, (uintptr_t)2u, (uintptr_t)0u);
    t9 = (*out_ecx);
    t10 = self->f_ebc;
    *out_edx = (uintptr_t)(*t10);
    t11 = *t10;
    XI_CALL_AT(0, (uintptr_t)t11->f_f4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)t9, (uintptr_t)t10, (uintptr_t)3u, (uintptr_t)0u);
    t12 = (*out_edx);
    *out_eax = arg2;
    t14 = (uintptr_t)self->f_dc8;
    t13 = (KO_MapLocation_fn_1000a290(-12, arg1, arg2, t14, out_eax, out_ecx, out_edx), (*out_eax));
    return t13;
    return 0u;
}

#undef KO_MapLocation_fn_1000a290

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoD3mLightmapElem_do_PopRenderTargetDefault(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) CMoD3mLightmapElem_do_PopRenderTargetDefault((struct o_1006a0e0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))