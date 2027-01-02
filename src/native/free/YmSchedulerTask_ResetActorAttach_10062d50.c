/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10062d50 */
#define XI_TYPED
#include "YmSchedulerTask_ResetActorAttach_10062d50.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"
#include "CYyObject_IsKindOf_1002c8f0.h"

void YmSchedulerTask_ResetActorAttach(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, struct o_10062d50_9 *machine_edi, struct o_10062d50_10 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10062d5c;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10062d60;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10062d69;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10062d70;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10062d74;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10062d81;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10062d91;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10062d9f;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10062da3;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10062da8;
        case 11:
            self = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10062dad;
        case 12:
            self = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10062db1;
        case 13:
            self = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10062dc0;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10062dcf;
        default:
            break;
    }
    eax = in_eax;
L_10062d5c:;
E_10062d5c:;
    if (((uint8_t)arg3) == 0u)
    {
    E_10062d69:;
        edi = (uintptr_t)((struct o_10057fb0_v24686 *)arg1)->f_6c;
    }
    else
    {
    E_10062d60:;
        eax = arg1;
        edi = (uintptr_t)((struct o_10057fb0_v24686 *)arg1)->f_68;
    }
L_10062d70:;
E_10062d70:;
    if (edi == 0)
    {
        goto L_10062dcf;
    }
E_10062d74:;
    *out_eax = eax;
    *out_edx = *((uintptr_t *)edi);
    t1 = *((uintptr_t *)edi);
    t2 = XI_CALL_AT(-16, (uintptr_t)(*(uint32_t *)((unsigned char *)t1 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)edi), (uintptr_t)0u, 0u);
    t3 = (*out_edx);
    if (t2 == 0)
    {
        eax = t2;
        goto L_10062d9f;
    }
    eax = t2;
    edx = t3;
    esi = t2;
E_10062d81:;
    *out_eax = eax;
    t4 = CYyObject_IsKindOf((uintptr_t *)esi, (uintptr_t)(&g_1032b108), edx, &pnx_callee_eax, out_edx);
    t5 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        eax = t4;
        goto L_10062d9f;
    }
    edx = t5;
E_10062d91:;
    if (((struct o_10062d50_v81 *)esi)->f_f0 == self)
    {
        goto L_10062dad;
    }
    eax = self;
L_10062d9f:;
E_10062d9f:;
    if (((uint8_t)arg3) == 0u)
    {
    E_10062da8:;
        edi = (uintptr_t)((struct o_10062d50_v83 *)edi)->f_30;
    }
    else
    {
    E_10062da3:;
        edi = (uintptr_t)((struct o_10062d50_v84 *)edi)->f_2c;
    }
    goto L_10062d70;
L_10062dad:;
E_10062dad:;
    if (((uint8_t)arg3) == 0u)
    {
    E_10062dc0:;
        *out_eax = self;
        t7 = (XI_AT(-24) CMoAttachments_SetTarget((uintptr_t)(&((struct o_10041af0_v6 *)esi)->a_0[12]), (struct o_1003b830_1 *)arg2, (*out_edx), &pnx_callee_eax, out_edx));
        eax = t7;
    }
    else
    {
    E_10062db1:;
        *out_eax = self;
        t6 = (XI_AT(-24) CMoAttachments_SetCaster((uintptr_t)(&((struct o_10041af0_v6 *)esi)->a_0[12]), (struct o_1003b7b0_1 *)arg2, (*out_edx), &pnx_callee_eax, out_edx));
        eax = t6;
    }
    goto L_10062d5c;
L_10062dcf:;
E_10062dcf:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_ResetActorAttach(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a11) YmSchedulerTask_ResetActorAttach(((a0) == 0x10062d5cu ? 1u : (a0) == 0x10062d60u ? 2u : (a0) == 0x10062d69u ? 3u : (a0) == 0x10062d70u ? 4u : (a0) == 0x10062d74u ? 5u : (a0) == 0x10062d81u ? 6u : (a0) == 0x10062d91u ? 7u : (a0) == 0x10062d9fu ? 8u : (a0) == 0x10062da3u ? 9u : (a0) == 0x10062da8u ? 10u : (a0) == 0x10062dadu ? 11u : (a0) == 0x10062db1u ? 12u : (a0) == 0x10062dc0u ? 13u : (a0) == 0x10062dcfu ? 14u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_10062d50_9 *)(uintptr_t)(a9), (struct o_10062d50_10 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
