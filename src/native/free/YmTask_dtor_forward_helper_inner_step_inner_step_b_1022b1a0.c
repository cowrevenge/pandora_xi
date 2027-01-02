/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022b1a0 */
#define XI_TYPED
#include "YmTask_dtor_forward_helper_inner_step_inner_step_b_1022b1a0.h"
#include "menu_miss00_fn_1022b260_1022b260.h"
#include "operator_delete_10311bf0.h"

void YmTask_dtor_forward_helper_inner_step_inner_step_b(uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_100013c0_t3 *t1;
    struct o_100013c0_t3 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    struct o_100013c0_t3 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (g_10667a68 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)g_10667a68;
        *out_eax = (uintptr_t)((struct o_101e42b0_v65 *)ecx)->f_0;
        *out_edx = in_edx;
        t1 = ((struct o_101e42b0_v65 *)ecx)->f_0;
        t2 = XI_CALL_AT(0, (uintptr_t)t1->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101e42b0_v65 *)ecx), (uintptr_t)1u);
        t3 = (*out_edx);
        g_10667a68 = 0;
        eax = t2;
        edx = t3;
    }
    if (g_10667a6c != 0)
    {
        ecx = (uintptr_t)g_10667a6c;
        *out_edx = (uintptr_t)((struct o_101e42b0_v65 *)ecx)->f_0;
        t4 = ((struct o_101e42b0_v65 *)ecx)->f_0;
        XI_CALL_AT(-4, (uintptr_t)t4->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_101e42b0_v65 *)ecx), (uintptr_t)1u);
        t5 = (*out_edx);
        g_10667a6c = 0;
        edx = t5;
    }
    if (g_10667a70 == 0)
    {
        ecx = g_10667a70;
    }
    else
    {
        ecx = g_10667a70;
        *out_edx = edx;
        XI_CALL_AT(-4, (uintptr_t)((struct o_10222ad0_v35 *)((struct o_1022b1a0_v16 *)ecx)->f_0)->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        g_10667a70 = 0u;
        ecx = t6;
        edx = t7;
    }
    if (g_10667a7c == 0)
    {
        eax = (uintptr_t)g_10667a7c;
    }
    else
    {
        eax = (uintptr_t)g_10667a7c;
        *out_eax = eax;
        *out_edx = edx;
        t8 = (uint32_t)(XI_AT(-12) operator_delete(eax, out_eax, out_ecx));
        t9 = (*out_edx);
        g_10667a7c = 0;
        eax = t8;
        edx = t9;
    }
    if (g_10667a80 == 0)
    {
        ecx = (uintptr_t)g_10667a80;
    }
    else
    {
        ecx = (uintptr_t)g_10667a80;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_10222ad0_v44 *)ecx)->f_0;
        t10 = ((struct o_10222ad0_v44 *)ecx)->f_0;
        t11 = XI_CALL_AT(-4, (uintptr_t)t10->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10222ad0_v44 *)ecx), (uintptr_t)1u);
        t12 = (*out_ecx);
        t13 = (*out_edx);
        g_10667a80 = 0;
        eax = t11;
        ecx = t12;
        edx = t13;
    }
    *out_edx = edx;
    menu_miss00_fn_1022b260();
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_dtor_forward_helper_inner_step_inner_step_b(a0, a1, a2, a3, a4, a5) (XI_SP(a2) YmTask_dtor_forward_helper_inner_step_inner_step_b((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
