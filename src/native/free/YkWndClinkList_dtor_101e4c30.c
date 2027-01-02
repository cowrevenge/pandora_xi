/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e4c30 */
#define XI_TYPED
#include "YkWndClinkList_dtor_101e4c30.h"
#include "YkWndPartySolo1_dtor_101f6870.h"

void YkWndClinkList_dtor(struct o_101d11c0_v829 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_100013c0_t3 *t1;
    struct o_100013c0_t3 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uint32_t t3;
    struct o_100013c0_t3 *t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_100013c0_t3 *t7;
    uintptr_t t8;
    uintptr_t t9;
    self->f_0 = (struct o_101f6c70_v76 *)c_10339698;
    if (g_10663544 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)g_10663544;
        *out_eax = (uintptr_t)((struct o_101e4c30_v2 *)ecx)->f_0;
        *out_edx = in_edx;
        t1 = ((struct o_101e4c30_v2 *)ecx)->f_0;
        t2 = XI_CALL_AT(-8, (uintptr_t)t1->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101e4c30_v2 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t3 = (uint32_t)(*out_edx);
        g_10663544 = 0;
        eax = t2;
        edx = t3;
    }
    if (g_10663548 != 0)
    {
        ecx = (uintptr_t)g_10663548;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_101e4c30_v2 *)ecx)->f_0;
        t4 = ((struct o_101e4c30_v2 *)ecx)->f_0;
        t5 = XI_CALL_AT(-8, (uintptr_t)t4->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101e4c30_v2 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t6 = (*out_edx);
        g_10663548 = 0;
        eax = t5;
        edx = t6;
    }
    if (g_1066354c != 0)
    {
        ecx = (uintptr_t)g_1066354c;
        *out_eax = (uintptr_t)((struct o_101e4c30_v2 *)ecx)->f_0;
        *out_edx = edx;
        t7 = ((struct o_101e4c30_v2 *)ecx)->f_0;
        t8 = XI_CALL_AT(-8, (uintptr_t)t7->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101e4c30_v2 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t9 = (*out_edx);
        g_1066354c = 0;
        eax = t8;
        edx = t9;
    }
    if (g_10663550 != 0)
    {
        ecx = (uintptr_t)g_10663550;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_101450c0_v17 *)ecx)->f_0;
        t10 = ((struct o_101450c0_v17 *)ecx)->f_0;
        t11 = XI_CALL_AT(-8, (uintptr_t)t10->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101450c0_v17 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t12 = (*out_edx);
        g_10663550 = 0;
        eax = t11;
        edx = t12;
    }
    *out_edx = edx;
    *out_eax = ((XI_AT(0) YkWndPartySolo1_dtor_101f6870(eax, (struct o_101f6870_1 *)self, edx, reg_esi, reg_edi, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi, &pnx_callee_edi)), (uint32_t)pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkList_dtor(a0, a1, a2, a3, a4, a5) (XI_SP(a3) YkWndClinkList_dtor((struct o_101d11c0_v829 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
