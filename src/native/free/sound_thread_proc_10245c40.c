/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10245c40 */
#define XI_TYPED
#include "sound_thread_proc_10245c40.h"
#include "sound_thread_proc_inner_step_1024c040.h"

uint32_t sound_thread_proc(uint32_t pnx_entry, struct o_100030c0_v5 *arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_edi = machine_edi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10245c4c;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10245c53;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10245c60;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10245c64;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_8;
            in_esi = l_4;
            *out_edi = l_8;
            *out_esi = l_4;
            goto E_10245c6b;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = machine_edi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10245c6c;
        default:
            break;
    }
E_10245c40:;
    if (arg1->f_8 == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = arg1->f_8;
    E_10245c4c:;
        edx = in_edx;
        edi = g_103290f8;
    L_10245c53:;
    E_10245c53:;
        *out_eax = eax;
        t1 = g_106690b0;
        t2 = ((XI_AT(-16) sound_thread_proc_inner_step((struct o_100493f0_v7 *)t1, 1u, 0u, edi, 0u, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)(*out_eax));
        t3 = (uint32_t)(*out_ecx);
        t4 = (uint32_t)(*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
    E_10245c60:;
        *out_edx = edx;
        XI_CALL_AT(-8, (uintptr_t)edi, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)0x10u);
        t5 = (uint32_t)(*out_edx);
        edx = t5;
    E_10245c64:;
        if (arg1->f_8 != 0u)
        {
            eax = arg1->f_8;
            goto L_10245c53;
        }
    E_10245c6b:;
    }
E_10245c6c:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0u;
    return eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_thread_proc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) sound_thread_proc(((a0) == 0x10245c4cu ? 1u : (a0) == 0x10245c53u ? 2u : (a0) == 0x10245c60u ? 3u : (a0) == 0x10245c64u ? 4u : (a0) == 0x10245c6bu ? 5u : (a0) == 0x10245c6cu ? 6u : 0u), (struct o_100030c0_v5 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
