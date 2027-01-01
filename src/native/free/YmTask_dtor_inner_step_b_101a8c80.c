/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a8c80 */
#define XI_TYPED
#include "YmTask_dtor_inner_step_b_101a8c80.h"

void YmTask_dtor_inner_step_b(uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_100013c0_t3 *t1;
    struct o_100013c0_t3 *t10;
    uintptr_t t11;
    uintptr_t t12;
    struct o_100013c0_t3 *t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    struct o_100013c0_t3 *t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_100013c0_t3 *t7;
    uintptr_t t8;
    uintptr_t t9;
    if (g_10662db8 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = g_10662db8;
        *out_eax = (uintptr_t)((struct o_101a8b50_v4 *)ecx)->f_0;
        *out_edx = in_edx;
        t1 = ((struct o_101a8b50_v4 *)ecx)->f_0;
        t2 = XI_CALL_AT(-4, (uintptr_t)t1->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t3 = (*out_edx);
        g_10662db8 = 0u;
        eax = t2;
        edx = t3;
    }
    if (g_1066268c != 0)
    {
        ecx = g_1066268c;
        *out_eax = eax;
        *out_edx = (uintptr_t)((struct o_100d9ae0_v0 *)ecx)->f_0;
        t4 = ((struct o_100d9ae0_v0 *)ecx)->f_0;
        t5 = XI_CALL_AT(-4, (uintptr_t)t4->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t6 = (*out_edx);
        g_1066268c = 0u;
        eax = t5;
        edx = t6;
    }
    if (g_10662690 != 0)
    {
        ecx = (uintptr_t)g_10662690;
        *out_eax = (uintptr_t)((struct o_101a8c80_v17 *)ecx)->f_0;
        *out_edx = edx;
        t7 = ((struct o_101a8c80_v17 *)ecx)->f_0;
        t8 = XI_CALL_AT(-4, (uintptr_t)t7->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101a8c80_v17 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t9 = (*out_edx);
        g_10662690 = 0;
        eax = t8;
        edx = t9;
    }
    if (g_10662694 != 0)
    {
        ecx = (uintptr_t)g_10662694;
        *out_edx = (uintptr_t)((struct o_101a8b50_v97 *)ecx)->f_0;
        t10 = ((struct o_101a8b50_v97 *)ecx)->f_0;
        XI_CALL_AT(-4, (uintptr_t)t10->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101a8b50_v97 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t11 = (*out_edx);
        g_10662694 = 0;
        edx = t11;
    }
    if (g_10578158 != 0)
    {
        eax = (uintptr_t)g_10578158;
        ((struct o_100024f0_v65 *)eax)->f_64044 = 0;
    }
    if (g_10662698 != 0)
    {
        ecx = (uintptr_t)g_10662698;
        *out_edx = edx;
        XI_CALL_AT(-4, (uintptr_t)((struct o_101a8b50_t32 *)ecx)->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101a8b50_t32 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t12 = (*out_edx);
        g_10662698 = 0;
        edx = t12;
    }
    if (g_1057815c == 0)
    {
        eax = (uintptr_t)g_1057815c;
    }
    else
    {
        eax = (uintptr_t)g_1057815c;
        ((struct o_1018eb00_v100 *)eax)->f_64044 = 0;
    }
    if (g_10662dc0 != 0)
    {
        ecx = (uintptr_t)g_10662dc0;
        *out_edx = (uintptr_t)((struct o_101a8b50_v132 *)ecx)->f_0;
        t13 = ((struct o_101a8b50_v132 *)ecx)->f_0;
        XI_CALL_AT(-4, (uintptr_t)t13->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101a8b50_v132 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
        t14 = (*out_edx);
        g_10662dc0 = 0;
        edx = t14;
    }
    if (g_10662dbc != 0)
    {
        ecx = g_10662dbc;
        XI_CALL_AT(-4, (uintptr_t)((struct o_101a8c80_v44 *)ecx)->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        g_10662dbc = 0u;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_dtor_inner_step_b(a0, a1, a2, a3, a4) (XI_SP(a2) YmTask_dtor_inner_step_b((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
