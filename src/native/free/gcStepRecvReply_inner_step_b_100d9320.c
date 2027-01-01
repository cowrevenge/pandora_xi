/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d9320 */
#define XI_TYPED
#include "gcStepRecvReply_inner_step_b_100d9320.h"

uint32_t gcStepRecvReply_inner_step_b(uint32_t pnx_entry, void *self, struct o_100d8ba0_2 *arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d932f;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d9342;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d934c;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d9368;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_100d9375;
        default:
            break;
    }
    if (arg1 == 0)
    {
        edi = 1u;
    }
    else
    {
    E_100d932f:;
        t1 = arg1->f_46c;
        *out_eax = t1;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        t2 = XI_CALL_AT(-8, (uintptr_t)g_103291c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)0x32u);
        t3 = (*out_ecx);
        t4 = (uint32_t)(*out_edx);
        if (t2 != 0)
        {
            edi = 1u;
        }
        else
        {
            ecx = t3;
            edx = t4;
        E_100d9342:;
            if (arg1->f_460 != 0u)
            {
                eax = arg1->f_460;
                edi = 1u;
            }
            else
            {
                eax = arg1->f_460;
            E_100d934c:;
                t5 = arg1->f_470;
                arg1->f_460 = 7u;
                *out_eax = (uint32_t)eax;
                *out_ecx = t5;
                t6 = XI_CALL_AT(-8, (uintptr_t)g_103291d8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t5, (uintptr_t)1u, (uintptr_t)0u);
                t7 = (uint32_t)(*out_ecx);
                eax = t6;
                ecx = t7;
                edi = 0u;
            }
        E_100d9368:;
            t8 = arg1->f_46c;
            XI_CALL_AT(-8, (uintptr_t)g_103291cc, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t8);
        }
    }
E_100d9375:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return edi;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcStepRecvReply_inner_step_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a7) gcStepRecvReply_inner_step_b(((a0) == 0x100d932fu ? 1u : (a0) == 0x100d9342u ? 2u : (a0) == 0x100d934cu ? 3u : (a0) == 0x100d9368u ? 4u : (a0) == 0x100d9375u ? 5u : 0u), (void *)(uintptr_t)(a1), (struct o_100d8ba0_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
