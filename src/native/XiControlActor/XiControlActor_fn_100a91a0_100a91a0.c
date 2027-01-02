/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a91a0 */
#define XI_TYPED
#include "XiControlActor_fn_100a91a0_100a91a0.h"
#include "ActorHandle_Destructor_100814e0.h"
#include "CXiSchStatus_GetCasterAtelBuf_1018c890.h"
#include "CXiSchStatus_GetTargetAtelBuf_1018c8c0.h"
#include "XiAtelBuff_SubLockStatus_100a4160.h"

void XiControlActor_fn_100a91a0(uint32_t pnx_entry, struct o_100a91a0_1 *self, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_100a91a0_1 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100a91ab;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100a91b4;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100a91bb;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100a91bd;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100a91c4;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100a91cd;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100a91d1;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100a91d5;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100a91df;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100a91e6;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100a8fb0_12 *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100a91e9;
        default:
            break;
    }
    if (self->f_20 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)self->f_20;
    E_100a91ab:;
        *out_eax = in_eax;
        *out_edx = in_edx;
        t1 = (uintptr_t)CXiSchStatus_GetCasterAtelBuf(((struct o_100a8fb0_v268 *)ecx), (*out_edx), out_edx);
        t2 = (*out_edx);
        if (t1 == 0)
        {
            edx = t2;
        }
        else
        {
            eax = t1;
            edx = t2;
        E_100a91b4:;
            *out_edx = edx;
            XiAtelBuff_SubLockStatus((struct o_100a4140_0 *)eax, eax);
            t3 = (*out_edx);
            edx = t3;
        }
    E_100a91bb:;
        esi = 0u;
    L_100a91bd:;
    E_100a91bd:;
        if (self->f_20 == 0)
        {
            ecx = (uintptr_t)self->f_20;
        E_100a91cd:;
            eax = (uint32_t)((int16_t)self->f_24_2);
        }
        else
        {
            ecx = (uintptr_t)self->f_20;
        E_100a91c4:;
            eax = (uint32_t)((int16_t)((struct o_1018c890_v1 *)((struct o_100a8fb0_v268 *)ecx)->f_c)->f_1e_2);
        }
    E_100a91d1:;
        if (((int32_t)esi) >= ((int32_t)eax))
        {
            goto L_100a91e9;
        }
    E_100a91d5:;
        *out_eax = eax;
        *out_edx = edx;
        t4 = (uintptr_t)CXiSchStatus_GetTargetAtelBuf(0u, (struct o_1018c8c0_1 *)((struct o_100a8e30_v282 *)ecx), esi, (*out_eax), (uintptr_t)((struct o_100a8e30_v282 *)ecx), out_edx, &pnx_callee_esi);
        t5 = (*out_edx);
        if (t4 == 0)
        {
            edx = t5;
        }
        else
        {
            eax = t4;
            edx = t5;
        E_100a91df:;
            *out_edx = edx;
            XiAtelBuff_SubLockStatus((struct o_100a4140_0 *)eax, eax);
            t6 = (*out_edx);
            edx = t6;
        }
    E_100a91e6:;
        esi = (uint32_t)esi + 1u;
        goto L_100a91bd;
    }
L_100a91e9:;
E_100a91e9:;
    *out_eax = eax;
    *out_edx = edx;
    t7 = (uint32_t)ActorHandle_Destructor((struct o_10004ed0_0 *)(&self->a_0[5]));
    t8 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t8;
    *out_eax = ActorHandle_Destructor((struct o_10004ed0_0 *)(&self->a_0[2]));
    return;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_fn_100a91a0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) XiControlActor_fn_100a91a0(((a0) == 0x100a91abu ? 1u : (a0) == 0x100a91b4u ? 2u : (a0) == 0x100a91bbu ? 3u : (a0) == 0x100a91bdu ? 4u : (a0) == 0x100a91c4u ? 5u : (a0) == 0x100a91cdu ? 6u : (a0) == 0x100a91d1u ? 7u : (a0) == 0x100a91d5u ? 8u : (a0) == 0x100a91dfu ? 9u : (a0) == 0x100a91e6u ? 10u : (a0) == 0x100a91e9u ? 11u : 0u), (struct o_100a91a0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_100a91a0_1 *)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
