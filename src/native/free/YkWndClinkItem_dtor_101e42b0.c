/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e42b0 */
#define XI_TYPED
#include "YkWndClinkItem_dtor_101e42b0.h"
#include "YkWndClinkItem_CloseClinkItem_101e4570.h"
#include "YkWndPartySolo1_dtor_101f6870.h"

void YkWndClinkItem_dtor(struct o_101e4260_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_100013c0_t3 *t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_100013c0_t3 *t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_100013c0_t3 *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    struct o_100013c0_t3 *t21;
    uintptr_t t22;
    uintptr_t t23;
    struct o_100013c0_t3 *t24;
    uintptr_t t25;
    uintptr_t t26;
    struct o_100013c0_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_100013c0_t3 *t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_100013c0_t3 *t9;
    self->f_0 = (struct o_100013c0_v172 *)c_103394c0;
    *out_edx = in_edx;
    t1 = (XI_AT(-12) YkWndClinkItem_CloseClinkItem((struct o_101e4570_0 *)self, (*out_edx), reg_esi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    if (g_1066352c == 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        ecx = (uintptr_t)g_1066352c;
        edx = t2;
        *out_eax = (uintptr_t)((struct o_101e42b0_v9 *)ecx)->f_0;
        *out_edx = edx;
        t3 = ((struct o_101e42b0_v9 *)ecx)->f_0;
        t4 = XI_CALL_AT(-8, (uintptr_t)t3->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101e42b0_v9 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t5 = (*out_edx);
        g_1066352c = 0;
        eax = t4;
        edx = t5;
    }
    if (g_10663528 != 0)
    {
        ecx = (uintptr_t)g_10663528;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_101450c0_v17 *)ecx)->f_0;
        t6 = ((struct o_101450c0_v17 *)ecx)->f_0;
        t7 = XI_CALL_AT(-8, (uintptr_t)t6->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101450c0_v17 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t8 = (*out_edx);
        g_10663528 = 0;
        eax = t7;
        edx = t8;
    }
    if (g_10663530 != 0)
    {
        ecx = (uintptr_t)g_10663530;
        *out_eax = (uintptr_t)((struct o_101450c0_v17 *)ecx)->f_0;
        *out_edx = edx;
        t9 = ((struct o_101450c0_v17 *)ecx)->f_0;
        t10 = XI_CALL_AT(-8, (uintptr_t)t9->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101450c0_v17 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t11 = (*out_edx);
        g_10663530 = 0;
        eax = t10;
        edx = t11;
    }
    if (g_10663534 != 0)
    {
        ecx = (uintptr_t)g_10663534;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_101e42b0_v33 *)ecx)->f_0;
        t12 = ((struct o_101e42b0_v33 *)ecx)->f_0;
        t13 = XI_CALL_AT(-8, (uintptr_t)t12->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101e42b0_v33 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t14 = (*out_edx);
        g_10663534 = 0;
        eax = t13;
        edx = t14;
    }
    if (g_10663538 != 0)
    {
        ecx = g_10663538;
        *out_eax = (uintptr_t)((struct o_101e42b0_v33 *)ecx)->f_0;
        *out_edx = edx;
        t15 = ((struct o_101e42b0_v33 *)ecx)->f_0;
        t16 = XI_CALL_AT(-8, (uintptr_t)t15->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t17 = (*out_edx);
        g_10663538 = 0u;
        eax = t16;
        edx = t17;
    }
    if (g_1066353c != 0)
    {
        ecx = (uintptr_t)g_1066353c;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_101e42b0_v33 *)ecx)->f_0;
        t18 = ((struct o_101e42b0_v33 *)ecx)->f_0;
        t19 = XI_CALL_AT(-8, (uintptr_t)t18->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101e42b0_v33 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t20 = (*out_edx);
        g_1066353c = 0;
        eax = t19;
        edx = t20;
    }
    if (g_10663540 != 0)
    {
        ecx = (uintptr_t)g_10663540;
        *out_eax = (uintptr_t)((struct o_101e42b0_v56 *)ecx)->f_0;
        *out_edx = edx;
        t21 = ((struct o_101e42b0_v56 *)ecx)->f_0;
        t22 = XI_CALL_AT(-8, (uintptr_t)t21->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101e42b0_v56 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t23 = (*out_edx);
        g_10663540 = 0;
        eax = t22;
        edx = t23;
    }
    if (g_10663554 != 0)
    {
        ecx = (uintptr_t)g_10663554;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_101e42b0_v65 *)ecx)->f_0;
        t24 = ((struct o_101e42b0_v65 *)ecx)->f_0;
        t25 = XI_CALL_AT(-8, (uintptr_t)t24->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101e42b0_v65 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t26 = (*out_edx);
        g_10663554 = 0;
        eax = t25;
        edx = t26;
    }
    *out_edx = edx;
    *out_eax = ((XI_AT(0) YkWndPartySolo1_dtor_101f6870(eax, (struct o_101f6870_1 *)self, edx, (uint32_t)reg_esi, reg_edi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi, &pnx_callee_edi)), (uint32_t)pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkItem_dtor(a0, a1, a2, a3, a4) (XI_SP(a2) YkWndClinkItem_dtor((struct o_101e4260_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
