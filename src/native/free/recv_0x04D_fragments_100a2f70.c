/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a2f70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x04D_fragments_100a2f70.h"
#include "fragment_packet_begin_100a2d20.h"
#include "recv_0x04D_fragments_step_getMOTDSigForLang_100a2dd0.h"

uint32_t recv_0x04D_fragments(uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (4)) - 1u > 0xcu)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, arg3) + (4)) - 1u;
        edx = arg3;
        goto L_100a2fb1;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, arg3) + (4)) - 1u;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100a2fb4u + xi_ld8(XI_PTR(unsigned char *, 0x100a2fc0u + eax)) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x100a2f8eu: goto L_100a2f8e;
    case 0x100a2fa1u: goto L_100a2fa1;
    case 0x100a2fb1u: edx = arg3; goto L_100a2fb1;
    default: XI_TRAP(0x100a2f87u, "switch");
    }
    return 0;
L_100a2f8e: ;
    if ((XI_GLOBAL(uint32_t, 0x10487f08u)) == 0u)
    {
        edx = arg3;
        goto L_100a2fb1;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10487f08u));
    *out_edx = arg3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t4 = recv_0x04D_fragments_step_getMOTDSigForLang(0u, XI_CAST(unsigned char *, ecx), arg3, eax, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), arg3, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_edx);
    *out_edx = t5;
    return (t4 & 0xffffff00u) | 1u;
L_100a2fa1: ;
    if ((XI_GLOBAL(uint32_t, 0x10487f08u)) == 0u)
    {
        edx = arg3;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10487f08u));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = fragment_packet_begin(0u, XI_CAST(unsigned char *, ecx), arg3, in_df, in_ebp, in_ebx, in_edi, arg3, in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
L_100a2fb1: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
