/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10222ad0 */
#define XI_TYPED
#include "YmTask_dtor_forward_helper_inner_step_inner_step_d_10222ad0.h"
#include "operator_delete_10311bf0.h"

void YmTask_dtor_forward_helper_inner_step_inner_step_d(uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    struct o_100013c0_t3 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    struct o_10114e30_v25 *t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (g_10667170 == 0)
    {
        ecx = (uintptr_t)g_10667170;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)g_10667170;
        *out_edx = in_edx;
        *out_eax = XI_CALL_AT(0, (uintptr_t)((struct o_10222ad0_v2 *)ecx)->f_0->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10222ad0_v2 *)ecx), (uintptr_t)1u);
        t1 = (uint32_t)(*out_ecx);
        t2 = (*out_edx);
        g_10667170 = 0;
        ecx = t1;
        edx = t2;
    }
    if (g_10667160 == 0)
    {
        eax = g_10667160;
    }
    else
    {
        eax = g_10667160;
        *out_eax = eax;
        t3 = (uint32_t)(XI_AT(-12) operator_delete(eax, out_eax, out_ecx));
        t4 = (*out_edx);
        g_10667160 = 0u;
        eax = t3;
        edx = t4;
    }
    if (g_10667164 == 0)
    {
        ecx = g_10667164;
    }
    else
    {
        ecx = g_10667164;
        *out_edx = (uintptr_t)((struct o_10222ad0_v12 *)ecx)->f_0;
        t5 = ((struct o_10222ad0_v12 *)ecx)->f_0;
        *out_eax = XI_CALL_AT(-4, (uintptr_t)t5->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        t6 = (uint32_t)(*out_ecx);
        t7 = (*out_edx);
        g_10667164 = 0u;
        ecx = t6;
        edx = t7;
    }
    if (g_1066715c == 0)
    {
        eax = (uintptr_t)g_1066715c;
    }
    else
    {
        eax = (uintptr_t)g_1066715c;
        *out_eax = eax;
        t8 = (uint32_t)(XI_AT(-12) operator_delete(eax, out_eax, out_ecx));
        t9 = (*out_edx);
        g_1066715c = 0;
        eax = t8;
        edx = t9;
    }
    if (g_10667144 != 0)
    {
        ecx = g_10667144;
        *out_eax = (uintptr_t)((struct o_10222ad0_v25 *)ecx)->f_0;
        *out_edx = edx;
        t10 = ((struct o_10222ad0_v25 *)ecx)->f_0;
        t11 = XI_CALL_AT(-4, (uintptr_t)t10->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)1u);
        t12 = (*out_edx);
        g_10667144 = 0u;
        eax = t11;
        edx = t12;
    }
    if (g_10667148 == 0)
    {
        ecx = (uintptr_t)g_10667148;
    }
    else
    {
        ecx = (uintptr_t)g_10667148;
        *out_edx = ((struct o_10222ad0_v33 *)ecx)->f_0;
        t13 = ((struct o_10222ad0_v33 *)ecx)->f_0;
        *out_eax = XI_CALL_AT(-4, (uintptr_t)((struct o_10222ad0_v35 *)t13)->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10222ad0_v33 *)ecx), (uintptr_t)1u);
        t14 = (uint32_t)(*out_ecx);
        t15 = (*out_edx);
        g_10667148 = 0;
        ecx = t14;
        edx = t15;
    }
    if (g_10667150 != 0)
    {
        eax = (uintptr_t)g_10667150;
        *out_eax = (XI_AT(-12) operator_delete(eax, out_eax, out_ecx));
        t16 = (*out_edx);
        g_10667150 = 0;
        edx = t16;
    }
    if (g_10667154 != 0)
    {
        ecx = (uintptr_t)g_10667154;
        *out_eax = XI_CALL_AT(-4, (uintptr_t)((struct o_10222ad0_v44 *)ecx)->f_0->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_10222ad0_v44 *)ecx), (uintptr_t)1u);
        g_10667154 = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_dtor_forward_helper_inner_step_inner_step_d(a0, a1, a2, a3, a4) (XI_SP(a1) YmTask_dtor_forward_helper_inner_step_inner_step_d((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
