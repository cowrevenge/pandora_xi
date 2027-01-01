/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10269f90 */
#define XI_TYPED
#include "CBaseList_AddBefore_list_10269f90.h"
#include "CBaseList_AddHead_10269f10.h"
#include "CBaseList_GetI_10269bb0.h"
#include "CBaseList_GetTailPositionI_10269b70.h"

uint32_t CBaseList_AddBefore_list(uint32_t pnx_entry, struct o_10269320_v240 *self, struct o_10269b20_v4 *arg1, struct o_10269de0_2 *arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_10269320_v240 *machine_ebx, struct o_10269de0_8 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10269e30_v15 *t1;
    uint32_t t2;
    struct o_10269320_9 *t3;
    struct o_10269c30_v6 *t4;
    struct o_10269320_v237 *t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10269320_v237 *)(*out_eax));
            edx = (uintptr_t)((struct o_10269b20_v4 *)(*out_edx));
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10269fa6;
        case 2:
            eax = (uintptr_t)((struct o_10269320_v237 *)(*out_eax));
            edx = (uintptr_t)((struct o_10269b20_v4 *)(*out_edx));
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10269faa;
        case 3:
            eax = (uintptr_t)((struct o_10269320_v237 *)(*out_eax));
            edx = (uintptr_t)((struct o_10269b20_v4 *)(*out_edx));
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10269fc1;
        case 4:
            eax = (uintptr_t)((struct o_10269320_v237 *)(*out_eax));
            edx = (uintptr_t)((struct o_10269b20_v4 *)(*out_edx));
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10269fc5;
        case 5:
            eax = (uintptr_t)((struct o_10269320_v237 *)(*out_eax));
            edx = (uintptr_t)((struct o_10269b20_v4 *)(*out_edx));
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10269fca;
        case 6:
            eax = (uintptr_t)((struct o_10269320_v237 *)(*out_eax));
            edx = (uintptr_t)((struct o_10269b20_v4 *)(*out_edx));
            self = machine_ebx;
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10269fcc;
        case 7:
            eax = (uintptr_t)((struct o_10269320_v237 *)(*out_eax));
            edx = (uintptr_t)((struct o_10269b20_v4 *)(*out_edx));
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10269fd0;
        case 8:
            eax = (uintptr_t)((struct o_10269320_v237 *)(*out_eax));
            edx = (uintptr_t)((struct o_10269b20_v4 *)(*out_edx));
            esi = (uintptr_t)machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10269fdb;
        default:
            break;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_10269320_v237 *)(*out_eax));
        t1 = (CBaseList_GetTailPositionI((struct o_10269b70_0 *)arg2, &pnx_callee_eax), ((struct o_10269e30_v15 *)pnx_callee_eax));
    }
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        goto L_10269fd0;
    }
    eax = (uintptr_t)t1;
    esi = (uintptr_t)t1;
E_10269fa6:;
    edx = (uintptr_t)arg1;
L_10269faa:;
E_10269faa:;
    *out_eax = (uintptr_t)((struct o_10269320_v237 *)eax);
    *out_edx = (uintptr_t)((struct o_10269c30_v6 *)edx);
    {
        pnx_callee_eax = (uintptr_t)((struct o_10269320_v237 *)(*out_eax));
        t3 = (CBaseList_GetI((struct o_10269bb0_0 *)((struct o_10269320_v161 *)esi), &pnx_callee_eax), ((struct o_10269320_9 *)pnx_callee_eax));
    }
    t4 = ((struct o_10269c30_v6 *)(*out_edx));
    {
        pnx_callee_eax = (uintptr_t)((struct o_10269320_v237 *)(*out_eax));
        t5 = ((XI_AT(-24) CBaseList_AddHead(0u, (struct o_10269e30_0 *)self, t4, t3, (*out_edi), (uintptr_t)((struct o_10269c30_v6 *)(*out_edx)), (*out_esi), (struct o_10269e30_0 *)(*out_esi), &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), ((struct o_10269320_v237 *)pnx_callee_eax));
    }
    if (t5 == 0)
    {
        edx = (uintptr_t)t5;
        goto L_10269fdb;
    }
    eax = (uintptr_t)t5;
    edx = (uintptr_t)t5;
E_10269fc1:;
    if (esi != 0)
    {
    E_10269fca:;
        esi = (uintptr_t)(*((struct o_n18692 **)esi));
    }
    else
    {
    E_10269fc5:;
        esi = (uintptr_t)arg2->f_4;
    }
E_10269fcc:;
    if (esi != 0)
    {
        goto L_10269faa;
    }
L_10269fd0:;
E_10269fd0:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 1u;
L_10269fdb:;
E_10269fdb:;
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
#define CBaseList_AddBefore_list(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a10) CBaseList_AddBefore_list(((a0) == 0x10269fa6u ? 1u : (a0) == 0x10269faau ? 2u : (a0) == 0x10269fc1u ? 3u : (a0) == 0x10269fc5u ? 4u : (a0) == 0x10269fcau ? 5u : (a0) == 0x10269fccu ? 6u : (a0) == 0x10269fd0u ? 7u : (a0) == 0x10269fdbu ? 8u : 0u), (struct o_10269320_v240 *)(uintptr_t)(a1), (struct o_10269b20_v4 *)(uintptr_t)(a2), (struct o_10269de0_2 *)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (struct o_10269320_v240 *)(uintptr_t)(a8), (struct o_10269de0_8 *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
