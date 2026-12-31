/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ef020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcLoginChrDeleteProc_100ef020.h"
#include "StringPageDestroyAll_10152f20.h"
#include "NetCellFont_ResetCounter_100edea0.h"
#include "gcLoginSetInfoMationString_100f0000.h"
#include "net_connection_timeout_poll_100edeb0.h"
#include "ntTcpDLLRequestDeleteChr_10115a90.h"
#include "ntTcpDLLStatus_10115d50.h"

uint32_t gcLoginChrDeleteProc(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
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
    case 0x100ef02bu: in_eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ef02b;
    case 0x100ef030u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ef030;
    case 0x100ef039u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ef039;
    case 0x100ef040u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ef040;
    case 0x100ef049u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ef049;
    case 0x100ef050u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ef050;
    case 0x100ef053u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ef053;
    case 0x100ef056u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ef056;
    case 0x100ef05du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ef05d;
    case 0x100ef083u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ef083;
    case 0x100ef085u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ef085;
    case 0x100ef093u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ef093;
    case 0x100ef098u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ef098;
    case 0x100ef0d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ef0d5;
    default: break;
    }
E_100ef020:
    if ((XI_GLOBAL(uint32_t, 0x104df770u)) != 0u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x104df770u));
        goto L_100ef030;
    }
E_100ef02b:
    *out_esi = in_esi;
    return 0xffffffffu;
L_100ef030: ;
E_100ef030:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) != 0u) goto L_100ef040;
E_100ef039:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (NetCellFont_ResetCounter(), 0u);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
L_100ef049: ;
E_100ef049:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        goto L_100ef098;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
E_100ef050:
    if (eax == 1u) goto L_100ef05d;
    eax = eax - 1u;
E_100ef053:
    if (eax != 1u) goto L_100ef0d5;
E_100ef056:
    *out_esi = in_esi;
    return 1u;
L_100ef040: ;
E_100ef040:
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
        goto L_100ef093;
    }
    ecx = t4;
    edx = t5;
    goto L_100ef049;
L_100ef05d: ;
E_100ef05d:
    t6 = xi_ld32(XI_PTR(unsigned char *, edx) + (79504));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    ntTcpDLLStatus(0u, XI_CAST(unsigned char *, t6), edx + 0x13698u, edx + 0x13698u, in_ebx, in_edi, edx, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0xcu), t6, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79512)) == 0u)
    {
E_100ef083:
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u));
    }
E_100ef085:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79512)) != 0xffffffffu) goto L_100ef0d5;
    eax = (XI_GLOBAL(uint32_t, 0x104df770u));
L_100ef093: ;
E_100ef093:
    *out_esi = in_esi;
    return 0xffffffffu;
L_100ef098: ;
E_100ef098:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t7 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x1cu, 0u, pnx_esp, 8u, 0x1cu, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0xcu;
    gcLoginSetInfoMationString(t7);
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79532), (uint32_t)(0u));
    t10 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79504));
    pnx_esp = pnx_sp0_src - 0x10u;
    ntTcpDLLRequestDeleteChr(0u, XI_CAST(unsigned char *, t10), t10, arg2, in_ebx, in_edi, edx, in_esi, in_ebx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t11 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t11));
L_100ef0d5: ;
E_100ef0d5:
    *out_esi = in_esi;
    return 0u;
    return eax;
}
