/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006c280 */
#define XI_TYPED
#include "occlusion_query_entry_1006c280.h"
#include "KO_MapLocation_fn_1000bb10_1000bb10.h"
#include "KO_MapLocation_fn_1000bb20_1000bb20.h"

/* not converted yet: Occlusion_QueryScreenRectImpl */
#ifdef XI_JUDGE32
#include "Occlusion_QueryScreenRectImpl_1006c300.h"
#ifdef XI_STACK
#define Occlusion_QueryScreenRectImpl(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uintptr_t)(uint32_t)(Occlusion_QueryScreenRectImpl)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (a15), (a16), (a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#else
#define Occlusion_QueryScreenRectImpl(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uintptr_t)(uint32_t)(Occlusion_QueryScreenRectImpl)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (a15), (a16), (a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#endif
#else
extern uintptr_t Occlusion_QueryScreenRectImpl(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define Occlusion_QueryScreenRectImpl(sp, ...) (Occlusion_QueryScreenRectImpl)(__VA_ARGS__)
#endif
/* not converted yet: OcclusionMng_Prepare */
#ifdef XI_JUDGE32
#include "OcclusionMng_Prepare_1006c9b0.h"
#ifdef XI_STACK
#define OcclusionMng_Prepare(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(OcclusionMng_Prepare)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4)))
#else
#define OcclusionMng_Prepare(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(OcclusionMng_Prepare)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t OcclusionMng_Prepare(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define OcclusionMng_Prepare(sp, ...) (OcclusionMng_Prepare)(__VA_ARGS__)
#endif
uint32_t occlusion_query_entry(struct o_10003710_t3 *self, uintptr_t arg4, struct o_100035b0_v27 **arg5, uintptr_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, struct o_1006c280_7 *arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    t1 = g_1045666c;
    t2 = ((struct o_10002be0_v0 *)g_1045666c)->f_828;
    ((struct o_10002be0_v0 *)t1)->f_828 = (uint8_t)0u;
    *out_eax = t1;
    *out_edx = in_edx;
    t3 = ((uint32_t)OcclusionMng_Prepare(-12, (uintptr_t)self, (*out_edx), reg_esi, out_edx));
    t4 = (uint32_t)(*out_edx);
    KO_MapLocation_fn_1000bb20();
    *out_edx = (uintptr_t)arg1;
    {
        l_14.f_0 = arg7;
        l_c.f_0 = arg9;
        t5 = ((uint32_t)Occlusion_QueryScreenRectImpl(-48, (uintptr_t)self, arg4, (uintptr_t)arg5, arg6, arg8, arg3, arg3, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (uintptr_t)arg1, arg2, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t6 = (*out_edx);
    *out_edx = t6;
    KO_MapLocation_fn_1000bb10();
    t7 = (*out_edx);
    ((struct o_10002be0_v0 *)g_1045666c)->f_828 = (uint8_t)((uint8_t)t2);
    *out_edx = t7;
    return t5;
}

#undef Occlusion_QueryScreenRectImpl
#undef OcclusionMng_Prepare
#undef l_14
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define occlusion_query_entry(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a11) occlusion_query_entry((struct o_10003710_t3 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_100035b0_v27 **)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (struct o_1006c280_7 *)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
