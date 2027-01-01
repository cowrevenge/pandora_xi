/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10113c50 */
#define XI_TYPED
#include "FDtSendReportX_global_state_routine_10113c50.h"
#include "operator_delete_10311bf0.h"

uint32_t FDtSendReportX_global_state_routine(uint32_t pnx_entry, void *self, uint32_t arg4, struct o_10113c50_3 *arg1, uint32_t arg3, uintptr_t in_eax, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    void *t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10113c59;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10113c5f;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10113c73;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10113c7a;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10113c82;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10113c8c;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_10113c95;
        default:
            break;
    }
E_10113c50:;
    if (arg1 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
    E_10113c59:;
        if (arg1->f_0 == 0)
        {
            eax = arg1->f_0;
            ecx = (uintptr_t)self;
            edx = in_edx;
        }
        else
        {
            eax = arg1->f_0;
        E_10113c5f:;
            t1 = arg1->f_4;
            *out_eax = eax;
            *out_edx = t1;
            t2 = XI_CALL_AT(-4, (uintptr_t)eax, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)arg4, (uintptr_t)t1, (uintptr_t)arg4);
            t3 = ((void *)(*out_ecx));
            t4 = (uint32_t)(*out_edx);
            arg1->f_0 = 0u;
            eax = t2;
            ecx = (uintptr_t)t3;
            edx = t4;
        }
    E_10113c73:;
        if (arg3 == 1u)
        {
        E_10113c7a:;
            if ((uintptr_t)arg1 == *((uintptr_t *)&g_104e1958.a_0[0].p_210))
            {
            E_10113c82:;
                *((uintptr_t *)&g_104e1958.a_0[0].p_210) = 0u;
            }
        E_10113c8c:;
            *out_eax = eax;
            t5 = (XI_AT(-12) operator_delete((uintptr_t)arg1, out_eax, out_ecx));
            t6 = (uint32_t)(*out_edx);
            eax = t5;
            edx = t6;
        }
    }
E_10113c95:;
    *out_esi = in_esi;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSendReportX_global_state_routine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a8) FDtSendReportX_global_state_routine(((a0) == 0x10113c59u ? 1u : (a0) == 0x10113c5fu ? 2u : (a0) == 0x10113c73u ? 3u : (a0) == 0x10113c7au ? 4u : (a0) == 0x10113c82u ? 5u : (a0) == 0x10113c8cu ? 6u : (a0) == 0x10113c95u ? 7u : 0u), (void *)(uintptr_t)(a1), (a2), (struct o_10113c50_3 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
