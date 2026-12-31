/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100edfb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcLoginChrListProc_100edfb0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "NetCellFont_ResetCounter_100edea0.h"
#include "gcLoginSetInfoMationString_100f0000.h"
#include "net_connection_timeout_poll_100edeb0.h"
#include "ntTcpDLLRequestGetChr_10115610.h"
#include "ntTcpDLLRequestGetWork_10115970.h"
#include "ntTcpDLLStatus_10115d50.h"

uint32_t gcLoginChrListProc(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x100edfbbu: in_eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100edfbb;
    case 0x100edfc0u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100edfc0;
    case 0x100edfc9u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100edfc9;
    case 0x100edfd0u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100edfd0;
    case 0x100edfddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100edfdd;
    case 0x100edfe4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100edfe4;
    case 0x100edfebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100edfeb;
    case 0x100ee01du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee01d;
    case 0x100ee021u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee021;
    case 0x100ee040u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee040;
    case 0x100ee047u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee047;
    case 0x100ee06du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee06d;
    case 0x100ee06fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee06f;
    case 0x100ee07du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee07d;
    default: break;
    }
E_100edfb0:
    if ((XI_GLOBAL(uint32_t, 0x104df770u)) != 0u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x104df770u));
        goto L_100edfc0;
    }
E_100edfbb:
    *out_esi = in_esi;
    return 0xffffffffu;
L_100edfc0: ;
E_100edfc0:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) != 0u) goto L_100edfd0;
E_100edfc9:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (NetCellFont_ResetCounter(), 0u);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
L_100edfdd: ;
E_100edfdd:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) > 4u) goto L_100ee01d;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
E_100edfe4:
    switch (eax)
    {
    case 0: goto L_100edfeb;
    case 2: goto L_100ee021;
    case 4: goto L_100ee040;
    case 1: case 3: goto L_100ee047;
    default: XI_TRAP(0x0edfe4u, "switch");
    }
    return 0;
L_100edfd0: ;
E_100edfd0:
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t3 = net_connection_timeout_poll();
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 != 0u)
    {
        eax = t3;
        goto L_100ee07d;
    }
    ecx = t4;
    edx = t5;
    goto L_100edfdd;
L_100edfeb: ;
E_100edfeb:
    xi_st32(XI_PTR(unsigned char *, edx) + (79532), (uint32_t)(0u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t10 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 8u, 0u, pnx_esp, 8u, 8u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    *out_edx = t12;
    pnx_esp = pnx_sp0_src - 0xcu;
    gcLoginSetInfoMationString(t10);
    t13 = (*out_edx);
    t14 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79504));
    pnx_esp = pnx_sp0_src - 0x10u;
    ntTcpDLLRequestGetChr(0u, XI_CAST(unsigned char *, t14), t14, in_ebx, in_edi, edx, in_esi, in_ebx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t15 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t15));
L_100ee01d: ;
E_100ee01d:
    *out_esi = in_esi;
    return 0u;
L_100ee021: ;
E_100ee021:
    t8 = xi_ld32(XI_PTR(unsigned char *, edx) + (79504));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (ntTcpDLLRequestGetWork((uint32_t)(uintptr_t)(XI_CAST(uint32_t *, t8)), edx + 0x136dcu, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t9));
    *out_esi = in_esi;
    return 0u;
L_100ee040: ;
E_100ee040:
    *out_esi = in_esi;
    return 1u;
L_100ee047: ;
E_100ee047:
    t7 = xi_ld32(XI_PTR(unsigned char *, edx) + (79504));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    ntTcpDLLStatus(0u, XI_CAST(unsigned char *, t7), edx + 0x13698u, edx + 0x13698u, in_ebx, in_edi, edx, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0xcu), t7, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79512)) == 0u)
    {
E_100ee06d:
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u));
    }
E_100ee06f:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79512)) != 0xffffffffu) goto L_100ee01d;
    eax = (XI_GLOBAL(uint32_t, 0x104df770u));
L_100ee07d: ;
E_100ee07d:
    *out_esi = in_esi;
    return 0xffffffffu;
    return eax;
}
