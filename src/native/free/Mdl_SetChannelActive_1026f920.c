/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026f920 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Mdl_SetChannelActive_1026f920.h"
#include "SqDebug_SetByte14_10285800.h"
#include "sqTimerNow_102750b0.h"

void Mdl_SetChannelActive(uint32_t pnx_entry, void *self, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_esi, struct o_1026f920_6 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_8;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    void *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            goto E_1026f929;
        case 2:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = (uintptr_t)machine_esi;
            goto E_1026f92f;
        case 3:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1026f947;
        case 4:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1026f94d;
        case 5:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1026f953;
        case 6:
            self = ((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1026f95d;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1026f963;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1026f96e;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1026f978;
        case 10:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1026f97f;
        case 11:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1026f984;
        case 12:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1026f98e;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_8 = l_8;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1026f990;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_8 = l_8;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1026f996;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_8 = l_8;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1026f999;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_8 = l_8;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1026f99e;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_8 = l_8;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1026f9a3;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_8 = l_8;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1026f9ab;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_8 = l_8;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1026f9b0;
        default:
            break;
    }
    if (arg1 != 0xffffffffu)
    {
        eax = arg1;
    }
    else
    {
    E_1026f929:;
        eax = g_1099aed8 - 1u;
    }
E_1026f92f:;
    if (arg3 != 0xffffffffu)
    {
        esi = (uintptr_t)(((unsigned char *)g_1099aedc + ((int32_t)((uint32_t)eax)) * XI_BY(192, 212)));
        goto L_1026f95d;
    }
    edx = g_1099aedc;
    esi = (uintptr_t)(((unsigned char *)g_1099aedc + ((int32_t)((uint32_t)eax)) * XI_BY(192, 212)));
E_1026f947:;
    if (((uint32_t)(*((uintptr_t *)esi)) & 2u) == 0u)
    {
        eax = *((uintptr_t *)esi);
        goto L_1026f953;
    }
    eax = *((uintptr_t *)esi);
E_1026f94d:;
    t1 = ((uint32_t)eax & 0xffffff00u) | ((uint32_t)eax & 0xfdu);
    ((struct o_10004ed0_0 *)esi)->f_0 = t1;
L_1026f984:;
E_1026f984:;
    if (((struct o_1026f920_v87 *)esi)->f_bc == 0)
    {
        eax = ((struct o_1026f920_v87 *)esi)->f_bc;
        ecx = (uintptr_t)self;
        goto L_1026f999;
    }
    eax = ((struct o_1026f920_v87 *)esi)->f_bc;
E_1026f98e:;
    ecx = (uintptr_t)self;
    loc_8 = 0u;
L_1026f990:;
E_1026f990:;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t4 = SqDebug_SetByte14((struct o_100016c0_v553 *)eax, loc_8, out_ecx, eax);
    t5 = ((void *)(*out_ecx));
    t6 = (*out_edx);
    eax = t4;
    ecx = (uintptr_t)t5;
    edx = t6;
E_1026f996:;
L_1026f999:;
E_1026f999:;
    if ((((struct o_100091b0_v1021 *)esi)->f_0_1 & 2u) == 0u)
    {
        goto L_1026f9ab;
    }
E_1026f99e:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (XI_AT(-8) sqTimerNow(0u, ((void *)ecx), edx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    }
    eax = t7;
E_1026f9a3:;
    ((struct o_1026f920_v110 *)esi)->f_8c = eax;
    *out_esi = in_esi;
    return;
L_1026f953:;
E_1026f953:;
    t2 = (((uint32_t)eax | arg2) & 0xffffff00u) | ((uint8_t)(((uint32_t)eax | arg2) | 2u));
    ((struct o_10004ed0_0 *)esi)->f_0 = t2;
    ecx = (uintptr_t)self;
L_1026f96e:;
E_1026f96e:;
    if (((struct o_1026f920_v87 *)esi)->f_bc == 0)
    {
        eax = ((struct o_1026f920_v87 *)esi)->f_bc;
        goto L_1026f999;
    }
    eax = ((struct o_1026f920_v87 *)esi)->f_bc;
E_1026f978:;
    loc_8 = 0xffu;
    goto L_1026f990;
L_1026f95d:;
E_1026f95d:;
    if (arg3 == 0)
    {
        edx = *((uintptr_t *)esi);
        goto L_1026f97f;
    }
    edx = *((uintptr_t *)esi);
E_1026f963:;
    t3 = ((uint32_t)edx | arg2) | 2u;
    ((struct o_10004ed0_0 *)esi)->f_0 = t3;
    ecx = arg2 | 2u;
    edx = t3;
    goto L_1026f96e;
L_1026f97f:;
E_1026f97f:;
    ((struct o_10004ed0_0 *)esi)->f_0 = (uint32_t)((uint32_t)edx & 0xfffffffdu);
    edx = (uint32_t)edx & 0xfffffffdu;
    goto L_1026f984;
L_1026f9ab:;
E_1026f9ab:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (XI_AT(-8) sqTimerNow(0u, ((void *)ecx), edx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    }
    eax = t8;
E_1026f9b0:;
    t9 = (uint32_t)eax - (uint32_t)((struct o_1026f920_v141 *)esi)->f_8c;
    ((struct o_1026f920_v141 *)esi)->f_8c = t9;
    *out_esi = in_esi;
    return;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mdl_SetChannelActive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) Mdl_SetChannelActive(((a0) == 0x1026f929u ? 1u : (a0) == 0x1026f92fu ? 2u : (a0) == 0x1026f947u ? 3u : (a0) == 0x1026f94du ? 4u : (a0) == 0x1026f953u ? 5u : (a0) == 0x1026f95du ? 6u : (a0) == 0x1026f963u ? 7u : (a0) == 0x1026f96eu ? 8u : (a0) == 0x1026f978u ? 9u : (a0) == 0x1026f97fu ? 10u : (a0) == 0x1026f984u ? 11u : (a0) == 0x1026f98eu ? 12u : (a0) == 0x1026f990u ? 13u : (a0) == 0x1026f996u ? 14u : (a0) == 0x1026f999u ? 15u : (a0) == 0x1026f99eu ? 16u : (a0) == 0x1026f9a3u ? 17u : (a0) == 0x1026f9abu ? 18u : (a0) == 0x1026f9b0u ? 19u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_1026f920_6 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
