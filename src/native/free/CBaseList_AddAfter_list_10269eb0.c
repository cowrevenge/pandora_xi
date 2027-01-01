/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10269eb0 */
#define XI_TYPED
#include "CBaseList_AddAfter_list_10269eb0.h"
#include "CBaseList_AddTail_10269e30.h"
#include "CBaseList_GetHeadPositionI_10269b60.h"
#include "CBaseList_GetI_10269bb0.h"

uint32_t CBaseList_AddAfter_list(uint32_t pnx_entry, struct o_10269eb0_1 *self, struct o_10269e30_v15 *arg1, struct o_n18694 **arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10269eb0_1 *machine_ebx, struct o_10269eb0_9 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t edx;
    uintptr_t esi;
    struct o_10269eb0_9 *t1;
    uint32_t t2;
    struct o_10269320_9 *t3;
    struct o_10269e30_1 *t4;
    struct o_10269e30_v15 *t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (uintptr_t)((struct o_10269e30_v15 *)(*out_edx));
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10269ec6;
        case 2:
            eax = (uint32_t)(*out_eax);
            edx = (uintptr_t)((struct o_10269e30_v15 *)(*out_edx));
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10269eca;
        case 3:
            eax = (uint32_t)(*out_eax);
            edx = (uintptr_t)((struct o_10269e30_v15 *)(*out_edx));
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10269ee1;
        case 4:
            eax = (uint32_t)(*out_eax);
            edx = (uintptr_t)((struct o_10269e30_v15 *)(*out_edx));
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10269ee5;
        case 5:
            eax = (uint32_t)(*out_eax);
            edx = (uintptr_t)((struct o_10269e30_v15 *)(*out_edx));
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10269ee9;
        case 6:
            eax = (uint32_t)(*out_eax);
            edx = (uintptr_t)((struct o_10269e30_v15 *)(*out_edx));
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10269eec;
        case 7:
            eax = (uint32_t)(*out_eax);
            edx = (uintptr_t)((struct o_10269e30_v15 *)(*out_edx));
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10269ef0;
        case 8:
            eax = (uint32_t)(*out_eax);
            edx = (uintptr_t)((struct o_10269e30_v15 *)(*out_edx));
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10269efb;
        default:
            break;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (CBaseList_GetHeadPositionI(arg2, &pnx_callee_eax), ((struct o_10269eb0_9 *)pnx_callee_eax));
    }
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        goto L_10269ef0;
    }
    eax = (uintptr_t)t1;
    esi = (uintptr_t)t1;
E_10269ec6:;
    edx = (uintptr_t)arg1;
L_10269eca:;
E_10269eca:;
    *out_eax = eax;
    *out_edx = (uintptr_t)((struct o_10269e30_1 *)edx);
    {
        pnx_callee_eax = (*out_eax);
        t3 = (CBaseList_GetI((struct o_10269bb0_0 *)((struct o_10269320_v161 *)esi), &pnx_callee_eax), ((struct o_10269320_9 *)pnx_callee_eax));
    }
    t4 = ((struct o_10269e30_1 *)(*out_edx));
    t5 = ((XI_AT(-24) CBaseList_AddTail((struct o_10269e30_0 *)self, t4, t3, (uint32_t)(*out_edi), (uintptr_t)((struct o_10269e30_1 *)(*out_edx)), (*out_esi), &pnx_callee_eax)), ((struct o_10269e30_v15 *)pnx_callee_eax));
    if (t5 == 0)
    {
        edx = (uintptr_t)t5;
        goto L_10269efb;
    }
    eax = (uintptr_t)t5;
    edx = (uintptr_t)t5;
E_10269ee1:;
    if (esi != 0)
    {
    E_10269ee9:;
        esi = (uintptr_t)((struct o_10269b20_v1 *)esi)->f_4;
    }
    else
    {
    E_10269ee5:;
        esi = (uintptr_t)(*arg2);
    }
E_10269eec:;
    if (esi != 0)
    {
        goto L_10269eca;
    }
L_10269ef0:;
E_10269ef0:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 1u;
L_10269efb:;
E_10269efb:;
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
#define CBaseList_AddAfter_list(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a10) CBaseList_AddAfter_list(((a0) == 0x10269ec6u ? 1u : (a0) == 0x10269ecau ? 2u : (a0) == 0x10269ee1u ? 3u : (a0) == 0x10269ee5u ? 4u : (a0) == 0x10269ee9u ? 5u : (a0) == 0x10269eecu ? 6u : (a0) == 0x10269ef0u ? 7u : (a0) == 0x10269efbu ? 8u : 0u), (struct o_10269eb0_1 *)(uintptr_t)(a1), (struct o_10269e30_v15 *)(uintptr_t)(a2), (struct o_n18694 **)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (struct o_10269eb0_1 *)(uintptr_t)(a8), (struct o_10269eb0_9 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
