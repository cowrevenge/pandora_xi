/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f4250 */
#define XI_TYPED
#include "FFMsg_MsgOperation__PMsg_CheckLimOnReadFolder_shared_step_100f4250.h"

uintptr_t FFMsg_MsgOperation__PMsg_CheckLimOnReadFolder_shared_step(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100f4259;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100f4260;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100f4268;
        case 4:
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100f4270;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            self = machine_esi - 0xe48u;
            *out_esi = l_4.f_0;
            goto E_100f4283;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            self = machine_esi - 0xe48u;
            *out_esi = l_4.f_0;
            goto E_100f4287;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            self = machine_esi - 0xe48u;
            *out_esi = l_4.f_0;
            goto E_100f4291;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100f42a1;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            goto E_100f42a9;
        default:
            break;
    }
    if ((uint32_t)arg1 > 3u)
    {
        goto L_100f42a9;
    }
E_100f4259:;
    switch ((uint32_t)arg1)
    {
        case 3:
            goto L_100f4260;
        case 0:
            goto L_100f4268;
        case 1:
            goto L_100f4270;
        case 2:
            goto L_100f42a1;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100f4260:;
E_100f4260:;
    *out_esi = in_esi;
    return 3u;
L_100f4268:;
E_100f4268:;
    *out_esi = in_esi;
    return 0x16u;
L_100f4270:;
E_100f4270:;
    *out_eax = arg1;
    *out_ecx = self;
    *out_edx = in_edx;
    t2 = XI_CALL_AT(-4, (uintptr_t)g_103291e4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(self + 0xe48u));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 == 0xffffffffu)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    else
    {
        eax = t2;
        ecx = t3;
        edx = t4;
    E_100f4283:;
        if ((uint32_t)eax & 1u)
        {
        E_100f4287:;
            t5 = ((uint32_t)eax & 0xffffff00u) | ((uint32_t)eax & 0xfeu);
            *out_eax = t5;
            *out_ecx = ecx;
            *out_edx = edx;
            t6 = XI_CALL_AT(-4, (uintptr_t)g_103291e0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(self + 0xe48u), (uintptr_t)t5);
            t7 = (*out_ecx);
            t8 = (*out_edx);
            eax = t6;
            ecx = t7;
            edx = t8;
        }
    }
E_100f4291:;
    XI_CALL_AT(-4, (uintptr_t)g_10329124, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(self + 0xe48u));
    *out_esi = in_esi;
    return 0x17u;
L_100f42a1:;
E_100f42a1:;
    *out_esi = in_esi;
    return 6u;
L_100f42a9:;
E_100f42a9:;
    *out_esi = in_esi;
    return 0x15u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsg_MsgOperation__PMsg_CheckLimOnReadFolder_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) FFMsg_MsgOperation__PMsg_CheckLimOnReadFolder_shared_step(((a0) == 0x100f4259u ? 1u : (a0) == 0x100f4260u ? 2u : (a0) == 0x100f4268u ? 3u : (a0) == 0x100f4270u ? 4u : (a0) == 0x100f4283u ? 5u : (a0) == 0x100f4287u ? 6u : (a0) == 0x100f4291u ? 7u : (a0) == 0x100f42a1u ? 8u : (a0) == 0x100f42a9u ? 9u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
