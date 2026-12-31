/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10025260 */
#define XI_TYPED
#include "ProjTexTarget_Init_10025260.h"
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
uintptr_t ProjTexTarget_Init(struct o_10025260_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    struct o_1000c0b0_3 *t10;
    uintptr_t t11;
    uint32_t t12;
    struct o_1000c0b0_3 *t13;
    uintptr_t t14;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    struct o_1000c0b0_3 **t7;
    uintptr_t t8;
    uint32_t t9;
    self->f_0 = (uintptr_t)c_1032a460;
    if (g_10456e6c != 0)
    {
        eax = (uintptr_t)g_10456e6c;
        edx = in_edx;
        goto L_1002529a;
    }
    eax = (uintptr_t)g_10456e6c;
    *out_eax = eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (uint32_t)(app_get_bg_height(out_eax), (*out_eax));
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    *out_edx = t3;
    t4 = (uint32_t)(app_get_bg_width(out_eax), (*out_eax));
    t5 = (uint32_t)(*out_edx);
    *out_edx = t5;
    t6 = g_1045666c;
    t7 = ((struct o_1000c0b0_3 **)KO_MapLocation_fn_1000a6e0(-28, t6, 1u, eax, t4, t1, (uintptr_t)(&g_10456e70), 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi, t4, t1, (uintptr_t)(&g_10456e70), 1u, eax));
    t8 = (*out_ecx);
    t9 = (uint32_t)(*out_edx);
    g_10456e6c = t7;
    if (t7 == 0)
    {
        eax = (uintptr_t)t7;
        ecx = t8;
        edx = t9;
        goto L_100252a5;
    }
    eax = (uintptr_t)t7;
    edx = t9;
L_1002529a:;
    *out_edx = (uint32_t)edx;
    t10 = *((struct o_1000c0b0_3 **)eax);
    XI_CALL_AT(-4, (uintptr_t)t10->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t10, (uintptr_t)((struct o_1000c0b0_3 **)eax));
    t11 = (*out_ecx);
    t12 = (uint32_t)(*out_edx);
    eax = (uintptr_t)g_10456e6c;
    ecx = t11;
    edx = t12;
L_100252a5:;
    self->f_4 = ((struct o_1000c0b0_3 **)eax);
    if (g_10456e70 == 0)
    {
        eax = (uintptr_t)g_10456e70;
    }
    else
    {
        eax = (uintptr_t)g_10456e70;
        *out_edx = (uintptr_t)(*((struct o_1000c0b0_3 **)eax));
        t13 = *((struct o_1000c0b0_3 **)eax);
        XI_CALL_AT(-4, (uintptr_t)t13->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)((struct o_1000c0b0_3 **)eax));
        t14 = (*out_edx);
        eax = (uintptr_t)g_10456e70;
        edx = t14;
    }
    self->f_8 = ((struct o_1000c0b0_3 **)eax);
    g_10456e64 = 0u;
    *out_edx = edx;
    return (uintptr_t)self;
    return eax;
}

#undef KO_MapLocation_fn_1000a6e0

/* the judge's shim includes this file and calls it with 32-bit words */
#define ProjTexTarget_Init(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) ProjTexTarget_Init((struct o_10025260_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
