/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a2f70 */
#define XI_TYPED
#include "recv_0x04D_fragments_100a2f70.h"
#include "fragment_packet_begin_100a2d20.h"
#include "recv_0x04D_fragments_step_getMOTDSigForLang_100a2dd0.h"

uint32_t recv_0x04D_fragments(struct o_100a2f70_0 *arg3, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    if ((arg3->f_4 - 1u) > 0xcu)
    {
        eax = arg3->f_4 - 1u;
        edx = (uintptr_t)arg3;
        goto L_100a2fb1;
    }
    eax = arg3->f_4 - 1u;
    switch (eax)
    {
        case 0:
            ;
        case 1:
            goto L_100a2f8e;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            goto L_100a2fa1;
        case 2:
            ;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 8:
            edx = (uintptr_t)arg3;
            goto L_100a2fb1;
        default:
            XI_TRAP(0x0a2f87u, "switch");
    }
    return 0;
L_100a2f8e:;
    if (g_10487f08 == 0)
    {
        edx = (uintptr_t)arg3;
        goto L_100a2fb1;
    }
    ecx = g_10487f08;
    *out_edx = (uintptr_t)arg3;
    t4 = (XI_AT(-8) recv_0x04D_fragments_step_getMOTDSigForLang(0u, (struct o_100a2dd0_1 *)ecx, (uintptr_t)arg3, eax, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, (struct o_100a2dd0_1 *)in_ebp, (struct o_100a2dd0_10 *)in_ebx, in_edi, (struct o_100a2dd0_12 *)in_esi, (uintptr_t)arg3, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t5 = (*out_edx);
    *out_edx = t5;
    return (t4 & 0xffffff00u) | 1u;
L_100a2fa1:;
    if (g_10487f08 == 0)
    {
        edx = (uintptr_t)arg3;
    }
    else
    {
        ecx = g_10487f08;
        t2 = (XI_AT(-8) fragment_packet_begin(0u, (struct o_100a2d20_1 *)ecx, (struct o_100a2d20_2 *)arg3, in_df, in_ebp, in_ebx, in_edi, (uintptr_t)arg3, in_esi, (struct o_100a2d20_1 *)in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
L_100a2fb1:;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x04D_fragments(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a6) recv_0x04D_fragments((struct o_100a2f70_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7)))
