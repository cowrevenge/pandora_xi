/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10025260 */
#define XI_TYPED
#include "ProjTexTarget_Init_10025260.h"
#include "KO_MapLocation_fn_1000a6e0_1000a6e0.h"
#include "app_get_bg_height_10015690.h"
#include "app_get_bg_width_10015680.h"

uintptr_t ProjTexTarget_Init(struct o_10025260_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    struct o_10025260_v32 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_10025260_v32 **t7;
    uintptr_t t8;
    uintptr_t t9;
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
    t1 = (app_get_bg_height(out_eax), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = (app_get_bg_width(out_eax), (*out_eax));
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = g_1045666c;
    t7 = ((struct o_10025260_v32 **)(XI_AT(-28) KO_MapLocation_fn_1000a6e0((struct o_1000a6e0_0 *)t6, 1u, eax, t4, t1, (struct o_100013c0_t3 *)(&g_10456e70), 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t8 = (*out_ecx);
    t9 = (*out_edx);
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
    *out_edx = edx;
    t10 = *((struct o_10025260_v32 **)eax);
    XI_CALL_AT(-4, (uintptr_t)t10->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t10, (uintptr_t)((struct o_10025260_v32 **)eax));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    eax = (uintptr_t)g_10456e6c;
    ecx = t11;
    edx = t12;
L_100252a5:;
    self->f_4 = ((struct o_10025260_v32 **)eax);
    if (g_10456e70 == 0)
    {
        eax = (uintptr_t)g_10456e70;
    }
    else
    {
        eax = (uintptr_t)g_10456e70;
        *out_edx = ((struct o_10025260_v32 *)eax)->f_0;
        t13 = ((struct o_10025260_v32 *)eax)->f_0;
        XI_CALL_AT(-4, (uintptr_t)((struct o_10025260_v42 *)t13)->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)((struct o_10025260_v32 *)eax));
        t14 = (*out_edx);
        eax = (uintptr_t)g_10456e70;
        edx = t14;
    }
    self->f_8 = ((uintptr_t *)eax);
    g_10456e64 = 0u;
    *out_edx = edx;
    return (uintptr_t)self;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ProjTexTarget_Init(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) ProjTexTarget_Init((struct o_10025260_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
