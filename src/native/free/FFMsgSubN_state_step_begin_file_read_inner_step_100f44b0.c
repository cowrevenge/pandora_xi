/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f44b0 */
#define XI_TYPED
#include "FFMsgSubN_state_step_begin_file_read_inner_step_100f44b0.h"

uintptr_t FFMsgSubN_state_step_begin_file_read_inner_step(uint32_t pnx_entry, struct o_100f4250_1 *self, uintptr_t arg1, struct o_10004ed0_0 *arg2, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    switch (pnx_entry)
    {
        case 1:
            self = ((struct o_100f4250_1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f44be;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f4250_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f44c5;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f4250_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f44cb;
        case 4:
            self = ((struct o_100f4250_1 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f44d4;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f4250_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f44fa;
        case 6:
            ecx = (uintptr_t)((struct o_100f4250_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f4502;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f4250_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f4508;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f4250_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f4511;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f4250_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f451a;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f4250_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100f4525;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f4250_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f4536;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100f4250_1 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100f453f;
        default:
            break;
    }
    if ((uint32_t)arg1 > 3u)
    {
        goto L_100f453f;
    }
E_100f44be:;
    switch ((uint32_t)arg1)
    {
        case 3:
            goto L_100f44c5;
        case 0:
            goto L_100f44cb;
        case 1:
            goto L_100f44d4;
        case 2:
            goto L_100f4536;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100f44c5:;
E_100f44c5:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_100f44cb:;
E_100f44cb:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x16u;
L_100f44d4:;
E_100f44d4:;
    *out_eax = arg1;
    *out_ecx = (uintptr_t)(&self->p_e48);
    *out_edx = in_edx;
    t2 = XI_CALL_AT(-4, (uintptr_t)g_103291ec, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 7u, (uintptr_t)(&self->p_e48), (uintptr_t)0x80000000u, (uintptr_t)1u, (uintptr_t)0u, (uintptr_t)3u, (uintptr_t)0x80u, (uintptr_t)0u);
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    if (t2 != 0xffffffffu)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        esi = t2;
        goto L_100f4511;
    }
E_100f44fa:;
    if (arg2 != 0)
    {
    E_100f4502:;
        arg2->f_0 = 0u;
    }
E_100f4508:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x10u;
L_100f4511:;
E_100f4511:;
    if (arg2 != 0)
    {
    E_100f451a:;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t5 = XI_CALL_AT(-8, (uintptr_t)g_103291e8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)esi, (uintptr_t)0u);
        t6 = (*out_ecx);
        t7 = (uint32_t)(*out_edx);
        arg2->f_0 = t5;
        eax = t5;
        ecx = t6;
        edx = t7;
    }
E_100f4525:;
    XI_CALL_AT(-8, (uintptr_t)g_10329104, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)esi);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x17u;
L_100f4536:;
E_100f4536:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 6u;
L_100f453f:;
E_100f453f:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0x15u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsgSubN_state_step_begin_file_read_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a9) FFMsgSubN_state_step_begin_file_read_inner_step(((a0) == 0x100f44beu ? 1u : (a0) == 0x100f44c5u ? 2u : (a0) == 0x100f44cbu ? 3u : (a0) == 0x100f44d4u ? 4u : (a0) == 0x100f44fau ? 5u : (a0) == 0x100f4502u ? 6u : (a0) == 0x100f4508u ? 7u : (a0) == 0x100f4511u ? 8u : (a0) == 0x100f451au ? 9u : (a0) == 0x100f4525u ? 10u : (a0) == 0x100f4536u ? 11u : (a0) == 0x100f453fu ? 12u : 0u), (struct o_100f4250_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10004ed0_0 *)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
