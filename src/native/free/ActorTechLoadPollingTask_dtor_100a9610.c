/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a9610 */
#define XI_TYPED
#include "ActorTechLoadPollingTask_dtor_100a9610.h"
#include "ActorHandle_Destructor_100814e0.h"
#include "CMoTask_Destructor_100747c0.h"
#include "CXiSchStatus_GetCasterAtelBuf_1018c890.h"
#include "CXiSchStatus_GetTargetAtelBuf_1018c8c0.h"
#include "CXiSchStatus_Release_1018cea0.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "XiAtelBuff_SubLockStatus_100a4160.h"
#include "operator_delete_10311bf0.h"

uintptr_t ActorTechLoadPollingTask_dtor(uint32_t pnx_entry, struct o_100a9610_1 *self, uint32_t arg1, uintptr_t in_eax, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, struct o_100a9610_1 *machine_ebx, uintptr_t machine_edi, struct o_100a9610_10 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_100a9610_10 *t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100a9621;
        case 2:
            in_eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            in_edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100a9629;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100a9632;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100a9639;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100a963b;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100a9642;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100a964b;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100a964f;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100a9653;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100a965d;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100a9664;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100a9667;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100a9681;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100a9697;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_100a96a0;
        default:
            break;
    }
    t1 = self->f_38;
    self->f_0 = (struct o_10037730_v6 *)c_1032e7c0;
    if (t1 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        esi = (uintptr_t)t1;
    E_100a9621:;
        if (((struct o_100a9610_v94 *)esi)->f_20 == 0)
        {
            eax = in_eax;
            edx = in_edx;
        }
        else
        {
            ecx = (uintptr_t)((struct o_100a9610_v94 *)esi)->f_20;
        E_100a9629:;
            *out_eax = in_eax;
            *out_edx = in_edx;
            t2 = (uintptr_t)CXiSchStatus_GetCasterAtelBuf(((struct o_100a8fb0_v268 *)ecx), (*out_edx), out_edx);
            t3 = (*out_edx);
            if (t2 == 0)
            {
                edx = t3;
            }
            else
            {
                eax = t2;
                edx = t3;
            E_100a9632:;
                *out_edx = edx;
                XiAtelBuff_SubLockStatus((struct o_100a4140_0 *)eax, eax);
                t4 = (*out_edx);
                edx = t4;
            }
        E_100a9639:;
            edi = 0u;
        L_100a963b:;
        E_100a963b:;
            if (((struct o_100a9610_v111 *)esi)->f_20 == 0)
            {
                ecx = (uintptr_t)((struct o_100a9610_v111 *)esi)->f_20;
            E_100a964b:;
                eax = (uint32_t)((int16_t)((struct o_100a9610_v111 *)esi)->f_24);
            }
            else
            {
                ecx = (uintptr_t)((struct o_100a9610_v111 *)esi)->f_20;
            E_100a9642:;
                eax = (uint32_t)((int16_t)((struct o_1018c890_v1 *)((struct o_100a8fb0_v268 *)ecx)->f_c)->f_1e_2);
            }
        E_100a964f:;
            if (((int32_t)edi) >= ((int32_t)eax))
            {
                goto L_100a9667;
            }
        E_100a9653:;
            *out_eax = eax;
            *out_edx = edx;
            t5 = (uintptr_t)CXiSchStatus_GetTargetAtelBuf(0u, (struct o_1018c8c0_1 *)((struct o_100a8e30_v282 *)ecx), edi, (*out_eax), (uintptr_t)((struct o_100a8e30_v282 *)ecx), out_edx, &pnx_callee_esi);
            t6 = (*out_edx);
            if (t5 == 0)
            {
                edx = t6;
            }
            else
            {
                eax = t5;
                edx = t6;
            E_100a965d:;
                *out_edx = edx;
                XiAtelBuff_SubLockStatus((struct o_100a4140_0 *)eax, eax);
                t7 = (*out_edx);
                edx = t7;
            }
        E_100a9664:;
            edi = (uint32_t)edi + 1u;
            goto L_100a963b;
        }
    L_100a9667:;
    E_100a9667:;
        *out_eax = eax;
        *out_edx = edx;
        t8 = (uint32_t)ActorHandle_Destructor((struct o_10004ed0_0 *)(esi + 20));
        t9 = (*out_edx);
        *out_edx = t9;
        t10 = (uint32_t)ActorHandle_Destructor((struct o_10004ed0_0 *)(esi + 8));
        t11 = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
        t12 = (*out_edx);
        t13 = (XI_AT(-20) operator_delete(esi, &pnx_callee_eax, out_ecx));
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    }
E_100a9681:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t15 = ((XI_AT(-12) CXiSchStatus_Release((struct o_1018cea0_0 *)self->f_34, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t16 = (*out_edx);
    {
        *out_edx = t16;
        t17 = (XI_AT(-12) CMoTask_Destructor((uintptr_t)self, (*out_eax), out_edx));
    }
    t18 = (uint32_t)(*out_ecx);
    t19 = (*out_edx);
    if (!(arg1 & 1u))
    {
        edx = t19;
    }
    else
    {
        eax = t17;
        ecx = t18;
        edx = t19;
    E_100a9697:;
        *out_edx = edx;
        Mem_FreeBlockMergeNeighbours((*out_edx), (uintptr_t)self, out_edx);
        t20 = (*out_edx);
        edx = t20;
    }
E_100a96a0:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (uintptr_t)self;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ActorTechLoadPollingTask_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a11) ActorTechLoadPollingTask_dtor(((a0) == 0x100a9621u ? 1u : (a0) == 0x100a9629u ? 2u : (a0) == 0x100a9632u ? 3u : (a0) == 0x100a9639u ? 4u : (a0) == 0x100a963bu ? 5u : (a0) == 0x100a9642u ? 6u : (a0) == 0x100a964bu ? 7u : (a0) == 0x100a964fu ? 8u : (a0) == 0x100a9653u ? 9u : (a0) == 0x100a965du ? 10u : (a0) == 0x100a9664u ? 11u : (a0) == 0x100a9667u ? 12u : (a0) == 0x100a9681u ? 13u : (a0) == 0x100a9697u ? 14u : (a0) == 0x100a96a0u ? 15u : 0u), (struct o_100a9610_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (struct o_100a9610_1 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_100a9610_10 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
