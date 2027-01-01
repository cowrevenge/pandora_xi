/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e6ce0 */
#define XI_TYPED
#include "gcFriendCmpDefault_100e6ce0.h"
#include "gcFriendAutoReplyCheck_100e7710.h"
#include "gcFriendBlackCheck_100e7600.h"
#include "gcFriendCmpDefault_inner_step_100e6fc0.h"
#include "gcFriendOnlineCheck_100e76e0.h"
#include "gcFriendRealCheck_100e76a0.h"

void gcFriendCmpDefault(uintptr_t param_1, struct o_100e6ce0_0 *param_2, uint32_t in_ebx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = in_ebx;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_ecx = (uint32_t)(*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (gcFriendBlackCheck((struct o_100e7600_0 *)param_1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((uint8_t)eax) == 0u)
    {
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t4 = (gcFriendRealCheck((struct o_100e7680_0 *)param_1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t5 = (uint32_t)(*out_ecx);
        t6 = (uint32_t)(*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
        if (((uint8_t)eax) != 0u)
        {
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                t7 = (gcFriendAutoReplyCheck((struct o_100e7680_0 *)param_1, &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
            }
            t8 = (uint32_t)(*out_ecx);
            t9 = (uint32_t)(*out_edx);
            eax = t7;
            ecx = t8;
            edx = t9;
            if (((uint8_t)eax) == 0u)
            {
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                {
                    pnx_callee_eax = (uint32_t)(*out_eax);
                    t10 = (gcFriendOnlineCheck((struct o_100e7680_0 *)param_1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
                }
                t11 = (uint32_t)(*out_ecx);
                t12 = (uint32_t)(*out_edx);
                eax = t10;
                ecx = t11;
                edx = t12;
                t13 = (-(((uint8_t)eax) != 0u)) + 1u;
                eax = t13;
                esi = t13;
            }
            else
            {
                esi = 2u;
            }
        }
        else
        {
            esi = 3u;
        }
    }
    else
    {
        esi = 4u;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t14 = (gcFriendBlackCheck((struct o_100e7600_0 *)param_2, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t15 = (uint32_t)(*out_ecx);
    t16 = (uint32_t)(*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
    if (((uint8_t)eax) == 0u)
    {
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t17 = (gcFriendRealCheck((struct o_100e7680_0 *)param_2, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t18 = (uint32_t)(*out_ecx);
        t19 = (uint32_t)(*out_edx);
        eax = t17;
        ecx = t18;
        edx = t19;
        if (((uint8_t)eax) != 0u)
        {
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                t20 = (gcFriendAutoReplyCheck((struct o_100e7680_0 *)param_2, &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
            }
            t21 = (uint32_t)(*out_ecx);
            t22 = (uint32_t)(*out_edx);
            eax = t20;
            ecx = t21;
            edx = t22;
            if (((uint8_t)eax) == 0u)
            {
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                {
                    pnx_callee_eax = (uint32_t)(*out_eax);
                    t23 = (gcFriendOnlineCheck((struct o_100e7680_0 *)param_2, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
                }
                t24 = (uint32_t)(*out_ecx);
                t25 = (uint32_t)(*out_edx);
                eax = t23;
                ecx = t24;
                edx = t25;
                eax = (-(((uint8_t)eax) != 0u)) + 1u;
            }
            else
            {
                eax = 2u;
            }
        }
        else
        {
            eax = 3u;
        }
    }
    else
    {
        eax = 4u;
    }
    if (esi != eax)
    {
        eax = esi - eax;
    }
    else
    {
        eax = esi - eax;
        reg_ebx = param_1;
        *out_eax = eax;
        t26 = gcFriendCmpDefault_inner_step(param_1, (uintptr_t)param_2, reg_ebx, edx);
        t27 = (uint32_t)(*out_edx);
        eax = t26;
        edx = t27;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendCmpDefault(a0, a1, a2, a3, a4, a5) gcFriendCmpDefault((uintptr_t)(uintptr_t)(a0), (struct o_100e6ce0_0 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
