/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10029a50 */
#define XI_TYPED
#include "CreateSharedVertexBuffers_10029a50.h"
#include "BoneShadow_InitTargets_100336b0.h"
#include "CreateSharedVertexBuffers_inner_step_10025200.h"
#include "CreateSharedVertexBuffers_noop_helper_10025bd0.h"
#include "Model_CreateTranslucentTargets_1001d0a0.h"
#include "Post_CreateScreenEffectTargets_10038930.h"
#include "matrix44_set_identity_100279b0.h"

void CreateSharedVertexBuffers(uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    void *ecx;
    uintptr_t edx;
    void *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    void *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    matrix44_set_identity((struct o_10003890_v407 *)(&g_104574b8));
    t1 = ((void *)(*out_ecx));
    t2 = (*out_edx);
    g_10457148[0] = 0u;
    g_1045714c = 0u;
    g_10457150 = 0u;
    g_10457154 = 0u;
    if (g_10457548 != 0)
    {
        eax = (uintptr_t)g_10457548;
        ecx = t1;
        edx = t2;
        goto L_10029b3e;
    }
    t3 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *out_eax = t3;
    t4 = XI_CALL_AT(0, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_5c, 0x12u, (uintptr_t)0u, (uintptr_t)g_10457540, (uintptr_t)0u, 6u, (uintptr_t)t3, (uintptr_t)0x7000u, (uintptr_t)0x208u, (uintptr_t)0x52u, (uintptr_t)g_10457540, (uintptr_t)(g_10457148));
    if (((int32_t)t4) < 0)
    {
        eax = t4;
        goto L_10029b57;
    }
    t5 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *out_eax = t5;
    t6 = XI_CALL_AT(0, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_5c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 6u, (uintptr_t)t5, (uintptr_t)0x9000u, (uintptr_t)0x208u, (uintptr_t)0x152u, (uintptr_t)g_10457540, (uintptr_t)(&g_1045714c));
    if (((int32_t)t6) < 0)
    {
        eax = t6;
        goto L_10029b57;
    }
    t7 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *out_eax = t7;
    t8 = XI_CALL_AT(0, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_5c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 6u, (uintptr_t)t7, (uintptr_t)0x8000u, (uintptr_t)0x208u, (uintptr_t)0x112u, (uintptr_t)g_10457540, (uintptr_t)(&g_10457150));
    if (((int32_t)t8) < 0)
    {
        eax = t8;
        goto L_10029b57;
    }
    t9 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *out_eax = t9;
    *out_edx = (uintptr_t)g_10457540;
    t10 = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
    t11 = (uintptr_t)g_10457540;
    t12 = XI_CALL_AT(0, (uintptr_t)((struct o_10003b60_v170 *)t10)->f_5c, 0x12u, (uintptr_t)0u, (uintptr_t)t10, (uintptr_t)0u, 6u, (uintptr_t)t9, (uintptr_t)0x4000u, (uintptr_t)0x208u, (uintptr_t)0x112u, (uintptr_t)t11, (uintptr_t)(&g_10457154));
    t13 = ((void *)(*out_ecx));
    t14 = (*out_edx);
    if (((int32_t)t12) < 0)
    {
        eax = t12;
        goto L_10029b57;
    }
    eax = t12;
    ecx = t13;
    edx = t14;
    g_10457548 = (struct o_10025260_v42 **)(intptr_t)1u;
L_10029b3e:;
    *out_eax = (uintptr_t)((struct o_10025260_v42 **)eax);
    *out_ecx = (uintptr_t)ecx;
    *out_edx = edx;
    t15 = (XI_AT(-4) Model_CreateTranslucentTargets(((void *)(*out_ecx)), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    *out_ecx = t16;
    {
        *out_edx = t17;
        BoneShadow_InitTargets((uintptr_t)((struct o_10025260_v42 **)(*out_eax)), out_ecx, out_edx);
        t18 = 0u;
    }
    t19 = (*out_ecx);
    t20 = (*out_edx);
    *out_ecx = t19;
    *out_edx = t20;
    {
        pnx_callee_eax = (uintptr_t)((struct o_10025260_v42 **)(*out_eax));
        t21 = (XI_AT(-4) Post_CreateScreenEffectTargets(0u, (*out_edx), &pnx_callee_eax, out_edx));
    }
    t22 = (*out_ecx);
    t23 = (*out_edx);
    *out_ecx = t22;
    *out_edx = t23;
    t24 = CreateSharedVertexBuffers_noop_helper((uintptr_t)((struct o_10025260_v42 **)(*out_eax)));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    *out_edx = t26;
    {
        *out_ecx = t25;
        *out_edx = t26;
        {
            CreateSharedVertexBuffers_inner_step(t24, out_ecx, out_edx);
            *out_eax = 0u;
            return;
        }
    }
L_10029b57:;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CreateSharedVertexBuffers(a0, a1, a2, a3, a4) (XI_SP(a1) CreateSharedVertexBuffers((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
