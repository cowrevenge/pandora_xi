/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100990e0 */
#define XI_TYPED
#include "recv_0x111_roe_activelog_100990e0.h"
#include "recv_0x111_roe_activelog_inner_step_10087180.h"
#include "roe_get_timed_record_id_100990c0.h"

uint32_t recv_0x111_roe_activelog(uint32_t arg3, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    eax = (uintptr_t)(g_104804e0);
    ecx = arg3 + 4u;
L_100990ec:;
    *((uint32_t *)eax) = *((uint32_t *)ecx);
    if ((uintptr_t)(((uint32_t *)eax) + (1)) < (uintptr_t)(g_104805e0))
    {
        eax = (uintptr_t)(((uint32_t *)eax) + (1));
        ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
        goto L_100990ec;
    }
    ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
    t1 = (uint32_t)g_104807ec.f_0_4 | 2u;
    t2 = g_104807e4;
    g_104807ec.f_0_4 = t1;
    if (t2 == 0)
    {
        edx = t1;
    }
    else
    {
        eax = t2;
        edx = t1;
        *out_edx = edx;
        XI_CALL_AT(0, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
        t3 = (uint32_t)(*out_ecx);
        t4 = (*out_edx);
        ecx = t3;
        edx = t4;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t5 = (roe_get_timed_record_id(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (((uint16_t)t5) == 0u)
    {
        ecx = t6;
        edx = t7;
    }
    else
    {
        ecx = t6;
        edx = t7;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = reg_eax;
            t8 = (roe_get_timed_record_id(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t9 = (*out_ecx);
        t10 = (*out_edx);
        if (((uint16_t)t8) == g_10487eec)
        {
            ecx = t9;
            edx = t10;
        }
        else
        {
            eax = t8;
            ecx = t9;
            edx = t10;
            *out_ecx = ecx;
            *out_edx = edx;
            recv_0x111_roe_activelog_inner_step(1u);
            t11 = (*out_ecx);
            t12 = (*out_edx);
            ecx = t11;
            edx = t12;
        }
    }
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t13 = (roe_get_timed_record_id(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t14 = (*out_edx);
    g_10487eec = (uint16_t)((uint16_t)t13);
    *out_edx = t14;
    return (t13 & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x111_roe_activelog(a0, a1, a2, a3) (XI_SP(a1) recv_0x111_roe_activelog((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
