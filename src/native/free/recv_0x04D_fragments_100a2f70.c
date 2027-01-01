/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a2f70 */
#define XI_TYPED
#include "recv_0x04D_fragments_100a2f70.h"

/* not converted yet: fragment_packet_begin */
#ifdef XI_JUDGE32
#include "fragment_packet_begin_100a2d20.h"
#ifdef XI_STACK
#define fragment_packet_begin(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(fragment_packet_begin)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define fragment_packet_begin(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(fragment_packet_begin)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t fragment_packet_begin(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define fragment_packet_begin(sp, ...) (fragment_packet_begin)(__VA_ARGS__)
#endif
/* not converted yet: recv_0x04D_fragments_step_getMOTDSigForLang */
#ifdef XI_JUDGE32
#include "recv_0x04D_fragments_step_getMOTDSigForLang_100a2dd0.h"
#ifdef XI_STACK
#define recv_0x04D_fragments_step_getMOTDSigForLang(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(recv_0x04D_fragments_step_getMOTDSigForLang)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#else
#define recv_0x04D_fragments_step_getMOTDSigForLang(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a14, a15, a16, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(recv_0x04D_fragments_step_getMOTDSigForLang)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#endif
#else
extern uintptr_t recv_0x04D_fragments_step_getMOTDSigForLang(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define recv_0x04D_fragments_step_getMOTDSigForLang(sp, ...) (recv_0x04D_fragments_step_getMOTDSigForLang)(__VA_ARGS__)
#endif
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
    t4 = ((uint32_t)recv_0x04D_fragments_step_getMOTDSigForLang(-8, 0x0u, ecx, (uintptr_t)arg3, eax, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, (uintptr_t)arg3, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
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
        t2 = ((uint32_t)fragment_packet_begin(-8, 0x0u, ecx, (uintptr_t)arg3, in_df, in_ebp, in_ebx, in_edi, (uintptr_t)arg3, in_esi, in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
L_100a2fb1:;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}

#undef fragment_packet_begin
#undef recv_0x04D_fragments_step_getMOTDSigForLang

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x04D_fragments(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a6) recv_0x04D_fragments((struct o_100a2f70_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7)))
