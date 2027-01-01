/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10269de0 */
#define XI_TYPED
#include "CBaseList_AddHead_list_10269de0.h"
#include "CBaseList_AddHeadI_10269d20.h"
#include "CBaseList_GetI_10269bb0.h"
#include "CBaseList_GetTailPositionI_10269b70.h"

uint32_t CBaseList_AddHead_list(uint32_t pnx_entry, struct o_10269de0_1 *self, struct o_10269de0_2 *arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10269de0_1 *machine_ebx, struct o_10269de0_8 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t eax;
    uint32_t edx;
    uintptr_t esi;
    struct o_10269de0_8 *t1;
    uint32_t t2;
    struct o_10269320_9 *t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10269df6;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10269e0a;
        case 3:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10269e0e;
        case 4:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10269e13;
        case 5:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10269e15;
        case 6:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10269e19;
        case 7:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10269e24;
        default:
            break;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (CBaseList_GetTailPositionI((struct o_10269b70_0 *)arg1, &pnx_callee_eax), ((struct o_10269de0_8 *)pnx_callee_eax));
    }
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        goto L_10269e19;
    }
    eax = (uintptr_t)t1;
    edx = t2;
    esi = (uintptr_t)t1;
L_10269df6:;
E_10269df6:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (CBaseList_GetI((struct o_10269bb0_0 *)((struct o_10269320_v161 *)esi), &pnx_callee_eax), ((struct o_10269320_9 *)pnx_callee_eax));
    }
    t4 = (uint32_t)(*out_edx);
    *out_edx = t4;
    t5 = (uintptr_t)(XI_AT(-20) CBaseList_AddHeadI((struct o_10269d20_0 *)self, t3, (struct o_10269320_v237 *)(*out_eax), (*out_edx)));
    t6 = (uint32_t)(*out_edx);
    if (t5 == 0)
    {
        edx = t6;
        goto L_10269e24;
    }
    eax = t5;
    edx = t6;
E_10269e0a:;
    if (esi != 0)
    {
    E_10269e13:;
        esi = (uintptr_t)(*((struct o_n18692 **)esi));
    }
    else
    {
    E_10269e0e:;
        esi = (uintptr_t)arg1->f_4;
    }
E_10269e15:;
    if (esi != 0)
    {
        goto L_10269df6;
    }
L_10269e19:;
E_10269e19:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 1u;
L_10269e24:;
E_10269e24:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0u;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseList_AddHead_list(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a9) CBaseList_AddHead_list(((a0) == 0x10269df6u ? 1u : (a0) == 0x10269e0au ? 2u : (a0) == 0x10269e0eu ? 3u : (a0) == 0x10269e13u ? 4u : (a0) == 0x10269e15u ? 5u : (a0) == 0x10269e19u ? 6u : (a0) == 0x10269e24u ? 7u : 0u), (struct o_10269de0_1 *)(uintptr_t)(a1), (struct o_10269de0_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (struct o_10269de0_1 *)(uintptr_t)(a7), (struct o_10269de0_8 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
