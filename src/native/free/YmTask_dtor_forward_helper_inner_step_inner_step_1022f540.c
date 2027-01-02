/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022f540 */
#define XI_TYPED
#include "YmTask_dtor_forward_helper_inner_step_inner_step_1022f540.h"
#include "MenuPanels_do_file_request_list_cancel_and_free_1022ee90.h"

void YmTask_dtor_forward_helper_inner_step_inner_step(uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_100013c0_t3 *t1;
    struct o_100013c0_t3 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    struct o_100013c0_t3 *t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_100013c0_t3 *t7;
    uintptr_t t8;
    uintptr_t t9;
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_260)) == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_260);
        *out_eax = (uintptr_t)((struct o_101f7b40_t3 *)ecx)->f_0;
        *out_edx = in_edx;
        t1 = ((struct o_101f7b40_t3 *)ecx)->f_0;
        t2 = XI_CALL_AT(-4, (uintptr_t)t1->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t3 = (*out_edx);
        *((uintptr_t *)&g_10668c78.a_0[0].p_260) = 0u;
        eax = t2;
        edx = t3;
    }
    if ((*((struct o_1022f540_v10 **)&g_10668c78.a_0[0].p_25c)) != 0)
    {
        ecx = (uintptr_t)(*((struct o_1022f540_v10 **)&g_10668c78.a_0[0].p_25c));
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_1022f540_v10 *)ecx)->f_0;
        t4 = ((struct o_1022f540_v10 *)ecx)->f_0;
        t5 = XI_CALL_AT(-4, (uintptr_t)t4->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1022f540_v10 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t6 = (*out_edx);
        *((struct o_1022f540_v10 **)&g_10668c78.a_0[0].p_25c) = 0;
        eax = t5;
        edx = t6;
    }
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_254)) != 0)
    {
        ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_254);
        *out_eax = (uintptr_t)((struct o_1007d240_v5 *)ecx)->f_0;
        *out_edx = edx;
        t7 = ((struct o_1007d240_v5 *)ecx)->f_0;
        t8 = XI_CALL_AT(-4, (uintptr_t)t7->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t9 = (*out_edx);
        *((uintptr_t *)&g_10668c78.a_0[0].p_254) = 0u;
        eax = t8;
        edx = t9;
    }
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_258)) != 0)
    {
        ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_258);
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_1022f370_v1 *)ecx)->f_0;
        t10 = ((struct o_1022f370_v1 *)ecx)->f_0;
        t11 = XI_CALL_AT(-4, (uintptr_t)t10->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t12 = (*out_edx);
        *((uintptr_t *)&g_10668c78.a_0[0].p_258) = 0u;
        eax = t11;
        edx = t12;
    }
    esi = (uintptr_t)(&g_10668380);
L_1022f5a0:;
    *out_eax = eax;
    *out_edx = edx;
    t13 = (XI_AT(-8) MenuPanels_do_file_request_list_cancel_and_free((struct o_1022ee90_0 *)esi));
    t14 = (*out_edx);
    if (((int32_t)((uint32_t)esi + 0x94u)) < (uintptr_t)(&g_106689dc))
    {
        eax = t13;
        edx = t14;
        esi = (uint32_t)esi + 0x94u;
        goto L_1022f5a0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_dtor_forward_helper_inner_step_inner_step(a0, a1, a2, a3, a4) (XI_SP(a2) YmTask_dtor_forward_helper_inner_step_inner_step((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
