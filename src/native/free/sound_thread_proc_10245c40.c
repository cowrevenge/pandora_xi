/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10245c40 */
#define XI_TYPED
#include "sound_thread_proc_10245c40.h"
#include "sound_thread_proc_inner_step_1024c040.h"

uint32_t sound_thread_proc(uint32_t pnx_entry, struct o_10245c40_1 *arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10245c4c;
        case 2:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10245c53;
        case 3:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10245c60;
        case 4:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10245c64;
        case 5:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10245c6b;
        case 6:
            eax = (uintptr_t)((uintptr_t *)(*out_eax));
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10245c6c;
        default:
            break;
    }
    if (arg1->f_8 == 0)
    {
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)arg1->f_8;
    E_10245c4c:;
        edx = in_edx;
        edi = g_103290f8;
    L_10245c53:;
    E_10245c53:;
        *out_eax = (uintptr_t)((uintptr_t *)eax);
        t1 = g_106690b0;
        {
            pnx_callee_eax = (uintptr_t)((uintptr_t *)(*out_eax));
            *out_edx = edx;
            t2 = ((XI_AT(-16) sound_thread_proc_inner_step((struct o_10028cd0_v170 *)t1, 1u, reg_ebx, (uint32_t)(*out_edi), (uint32_t)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
        }
        t3 = (*out_ecx);
        t4 = (*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
    E_10245c60:;
        *out_edx = edx;
        XI_CALL_AT(-8, (uintptr_t)edi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)0x10u);
        t5 = (*out_edx);
        edx = t5;
    E_10245c64:;
        if (arg1->f_8 != 0)
        {
            eax = (uintptr_t)arg1->f_8;
            goto L_10245c53;
        }
    E_10245c6b:;
    }
E_10245c6c:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_thread_proc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) sound_thread_proc(((a0) == 0x10245c4cu ? 1u : (a0) == 0x10245c53u ? 2u : (a0) == 0x10245c60u ? 3u : (a0) == 0x10245c64u ? 4u : (a0) == 0x10245c6bu ? 5u : (a0) == 0x10245c6cu ? 6u : 0u), (struct o_10245c40_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
