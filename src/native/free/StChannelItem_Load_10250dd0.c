/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10250dd0 */
#define XI_TYPED
#include "StChannelItem_Load_10250dd0.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "TextInputFiles_FileMngQueueFileNumKind2_101c4820.h"

uint32_t StChannelItem_Load(uint32_t pnx_entry, struct o_10250dd0_1 *arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10250ddc;
        case 2:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10250dee;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10250e14;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_10250e27;
        default:
            break;
    }
E_10250dd0:;
    if (arg1->a_0[0].f_18 == 0)
    {
        goto L_10250dee;
    }
    ecx = arg1->a_0[0].f_18;
E_10250ddc:;
    *out_eax = (uintptr_t)arg1;
    t1 = (ErrorReport_NoOpVarargsA(), 0u);
    *out_esi = in_esi;
    return 0xffffffffu;
L_10250dee:;
E_10250dee:;
    arg1->a_0[0].f_4 = arg2;
    *out_eax = (uintptr_t)arg1;
    *out_edx = in_edx;
    t2 = g_10662dcc;
    t3 = ((XI_AT(-68) TextInputFiles_FileMngQueueFileNumKind2((struct o_101c4820_0 *)t2, arg2, 0u, (uintptr_t)arg1, (uintptr_t)c_10250ee0, (uintptr_t)c_10250e30, (uintptr_t)c_10250ee0, (uintptr_t)c_10250e30)), 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (((int32_t)t3) >= 0)
    {
        goto L_10250e27;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
E_10250e14:;
    *out_eax = eax;
    t6 = (ErrorReport_NoOpVarargsA(), 0u);
    *out_esi = in_esi;
    return 0xffffffffu;
L_10250e27:;
E_10250e27:;
    *out_esi = in_esi;
    return 0u;
    return (uint32_t)eax;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define StChannelItem_Load(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) StChannelItem_Load(((a0) == 0x10250ddcu ? 1u : (a0) == 0x10250deeu ? 2u : (a0) == 0x10250e14u ? 3u : (a0) == 0x10250e27u ? 4u : 0u), (struct o_10250dd0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
