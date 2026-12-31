/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001d0a0 */
#define XI_TYPED
#include "Model_CreateTranslucentTargets_1001d0a0.h"
#include "app_get_bg_height_10015690.h"
#include "app_get_bg_width_10015680.h"

/* not converted yet: KO_MapLocation_fn_1000a6e0 */
#ifdef XI_JUDGE32
#include "KO_MapLocation_fn_1000a6e0_1000a6e0.h"
#ifdef XI_STACK
#define KO_MapLocation_fn_1000a6e0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, ...) ((uintptr_t)(uint32_t)(KO_MapLocation_fn_1000a6e0)((struct KO_MapLocation *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#else
#define KO_MapLocation_fn_1000a6e0(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16, ...) ((uintptr_t)(uint32_t)(KO_MapLocation_fn_1000a6e0)((struct KO_MapLocation *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#endif
#else
extern uintptr_t KO_MapLocation_fn_1000a6e0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define KO_MapLocation_fn_1000a6e0(sp, ...) (KO_MapLocation_fn_1000a6e0)(__VA_ARGS__)
#endif
uintptr_t Model_CreateTranslucentTargets(void *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    struct o_100030c0_v14 **t13;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    struct o_n17337 **t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (uint32_t)(app_get_bg_height(out_eax), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = (uint32_t)(app_get_bg_width(out_eax), (*out_eax));
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = ((struct o_n17337 **)KO_MapLocation_fn_1000a6e0(-24, g_1045666c, 1u, 0u, t4, t1, (uintptr_t)(&g_10456d58), 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi, t4, t1, (uintptr_t)(&g_10456d58), 1u, 0u));
    t7 = (uint32_t)(*out_edx);
    g_10456d50.f_0 = (uintptr_t)t6;
    if (((struct o_1000bb90_v17 *)g_104566e8)->a_0_148[0].f_18 == 0)
    {
        eax = g_104566e8;
        goto L_1001d0f7;
    }
    eax = g_104566e8;
    ecx = ((struct o_1000bb90_v17 *)g_104566e8)->a_0_148[0].f_18;
    edx = t7;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t8 = (uint32_t)(app_get_bg_height(out_eax), (*out_eax));
    t9 = (*out_ecx);
    t10 = (uint32_t)(*out_edx);
    *out_edx = t10;
    t11 = (uint32_t)(app_get_bg_width(out_eax), (*out_eax));
    t12 = (uint32_t)(*out_edx);
    t13 = ((struct o_100030c0_v14 **)KO_MapLocation_fn_1000a6e0(-24, g_1045666c, 1u, 0u, t11, t8, (uintptr_t)(&g_10456d5c), 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi, t11, t8, (uintptr_t)(&g_10456d5c), 1u, 0u));
    g_10456d54 = t13;
    return (uintptr_t)t13;
L_1001d0f7:;
    g_10456d54 = 0;
    g_10456d5c = 0;
    return eax;
}

#undef KO_MapLocation_fn_1000a6e0

/* the judge's shim includes this file and calls it with 32-bit words */
#define Model_CreateTranslucentTargets(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) Model_CreateTranslucentTargets((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
