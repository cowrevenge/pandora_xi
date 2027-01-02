/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10273ea0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Chasm_ToggleLayerState_10273ea0.h"
#include "Mdl_SetChannelActive_1026f920.h"

uintptr_t Chasm_ToggleLayerState(uint32_t pnx_entry, struct o_10273ea0_1 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edi, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t2;
    uintptr_t t3;
    void *t4;
    uint32_t t5;
    uintptr_t t6;
    void *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10273ebf;
        case 2:
            ecx = (*out_ecx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10273ec8;
        case 3:
            ecx = (*out_ecx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10273ecd;
        case 4:
            ecx = (*out_ecx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10273edf;
        case 5:
            ecx = (*out_ecx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10273ef1;
        case 6:
            ecx = (*out_ecx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10273ef5;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10273efe;
        case 8:
            ecx = (*out_ecx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10273f27;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10273f34;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10273f57;
        default:
            break;
    }
    if (((uint32_t)(*(uintptr_t *)((unsigned char *)(arg1->f_10) + ((int32_t)((uint32_t)arg2)) * XI_BY(12, 16))) & 2u) == 0u)
    {
        goto L_10273f57;
    }
    ecx = *(uintptr_t *)((unsigned char *)(arg1->f_10) + ((int32_t)((uint32_t)arg2)) * XI_BY(12, 16));
    esi = (uintptr_t)(((unsigned char *)(arg1->f_10) + ((int32_t)((uint32_t)arg2)) * XI_BY(12, 16)));
E_10273ebf:;
    if (arg3 != 0xffffffffu)
    {
        goto L_10273ef1;
    }
E_10273ec8:;
    if (((uint32_t)ecx & 4u) == 0u)
    {
        goto L_10273edf;
    }
E_10273ecd:;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        (XI_AT(-24) Chasm_ToggleLayerState(0u, arg1, arg2, 0u, (*out_edi), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *out_esi = in_esi;
    *out_edi = in_edi;
    return arg1->f_4;
L_10273edf:;
E_10273edf:;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        (XI_AT(-24) Chasm_ToggleLayerState(0u, arg1, arg2, 1u, (*out_edi), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *out_esi = in_esi;
    *out_edi = in_edi;
    return arg1->f_4;
L_10273ef1:;
E_10273ef1:;
    if (arg3 == 0)
    {
        goto L_10273f27;
    }
E_10273ef5:;
    arg1->f_4 = arg2;
    if (((*((uint8_t *)esi)) & 4u) != 0u)
    {
        goto L_10273f57;
    }
E_10273efe:;
    t1 = ((struct o_10273ea0_v67 *)esi)->f_4;
    *out_eax = t1;
    *out_edx = arg3;
    {
        pnx_callee_eax = (*out_eax);
        t2 = ((XI_AT(-24) Mdl_SetChannelActive(0u, ((void *)ecx), t1, 4u, 1u, (*out_esi), (struct o_1026f920_6 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t3 = (*out_edx);
    t4 = ((struct o_10273ea0_v67 *)esi)->f_8;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-36) Mdl_SetChannelActive(0u, t4, (uintptr_t)t4, 4u, 1u, (*out_esi), (struct o_1026f920_6 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t5 = (((struct o_10273ea0_v67 *)esi)->f_0 & 0xffffff00u) | ((uint8_t)(((struct o_10273ea0_v67 *)esi)->f_0 | 4u));
    ((struct o_10273ea0_v67 *)esi)->f_0 = t5;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return arg1->f_4;
L_10273f27:;
E_10273f27:;
    arg1->f_4 = 0xffffffffu;
    if (((*((uint8_t *)esi)) & 4u) != 0u)
    {
        eax = ((uint32_t)arg2 & 0xffffff00u) | (*((uint8_t *)esi));
    E_10273f34:;
        t6 = ((struct o_10273ea0_v103 *)esi)->f_4;
        *out_edx = t6;
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-24) Mdl_SetChannelActive(0u, ((void *)ecx), t6, 0u, 0u, (*out_esi), (struct o_1026f920_6 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t7 = ((void *)(*out_ecx));
        t8 = (*out_edx);
        t9 = ((struct o_10273ea0_v103 *)esi)->f_8;
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-36) Mdl_SetChannelActive(0u, t7, t9, 0u, 0u, (*out_esi), (struct o_1026f920_6 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t10 = (((struct o_10273ea0_v103 *)esi)->f_0 & 0xffffff00u) | (((struct o_10273ea0_v103 *)esi)->f_0 & 0xfbu);
        ((struct o_10273ea0_v103 *)esi)->f_0 = t10;
    }
L_10273f57:;
E_10273f57:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return arg1->f_4;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define Chasm_ToggleLayerState(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) Chasm_ToggleLayerState(((a0) == 0x10273ebfu ? 1u : (a0) == 0x10273ec8u ? 2u : (a0) == 0x10273ecdu ? 3u : (a0) == 0x10273edfu ? 4u : (a0) == 0x10273ef1u ? 5u : (a0) == 0x10273ef5u ? 6u : (a0) == 0x10273efeu ? 7u : (a0) == 0x10273f27u ? 8u : (a0) == 0x10273f34u ? 9u : (a0) == 0x10273f57u ? 10u : 0u), (struct o_10273ea0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
