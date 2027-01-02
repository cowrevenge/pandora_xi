/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003cbb0 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_inner_step_q_1003cbb0.h"

void CMoSchedularTask_Interpret_inner_step_q(uint32_t pnx_entry, void *self, uintptr_t in_edi, uintptr_t in_esi, void *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    struct o_100013c0_t3 *t1;
    uintptr_t t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1003cbb4;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1003cbbf;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1003cbc3;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1003cbd0;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1003cbd5;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1003cbda;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1003cbe5;
        default:
            break;
    }
L_1003cbb4:;
E_1003cbb4:;
    eax = g_1047d140;
    esi = ((struct o_100108b0_v474 *)g_1047d140)->f_d50;
L_1003cbbf:;
E_1003cbbf:;
    if (esi == 0)
    {
        goto L_1003cbe5;
    }
E_1003cbc3:;
    *out_eax = eax;
    *out_edx = (uintptr_t)((struct o_100013c0_v109 *)esi)->f_0;
    t1 = ((struct o_100013c0_v109 *)esi)->f_0;
    t2 = XI_CALL_AT(-8, (uintptr_t)t1->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v109 *)esi), (uintptr_t)0u, 0u);
    t3 = (*out_edx);
    if (t2 != (uintptr_t)(&g_1032ab34))
    {
        eax = t2;
        goto L_1003cbd5;
    }
    eax = t2;
    edx = t3;
E_1003cbd0:;
    if (((struct o_1003cbb0_v37 *)esi)->f_74 == (uintptr_t)self)
    {
        goto L_1003cbda;
    }
L_1003cbd5:;
E_1003cbd5:;
    esi = ((struct o_100057d0_v234 *)esi)->f_c;
    goto L_1003cbbf;
L_1003cbda:;
E_1003cbda:;
    XI_CALL_AT(-8, (uintptr_t)(*(uint32_t *)((unsigned char *)(*((struct o_100013c0_v172 **)esi)) + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100013c0_v172 **)esi), (uintptr_t)0u, 1u, (uintptr_t)1u);
    goto L_1003cbb4;
L_1003cbe5:;
E_1003cbe5:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_inner_step_q(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) CMoSchedularTask_Interpret_inner_step_q(((a0) == 0x1003cbb4u ? 1u : (a0) == 0x1003cbbfu ? 2u : (a0) == 0x1003cbc3u ? 3u : (a0) == 0x1003cbd0u ? 4u : (a0) == 0x1003cbd5u ? 5u : (a0) == 0x1003cbdau ? 6u : (a0) == 0x1003cbe5u ? 7u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (void *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
