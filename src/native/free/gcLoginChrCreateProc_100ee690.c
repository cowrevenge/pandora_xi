/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ee690.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcLoginChrCreateProc_100ee690.h"
#include "StringPageDestroyAll_10152f20.h"
#include "ntTcpDLLRequestResetError_10115820.h"
#include "NetCellFont_ResetCounter_100edea0.h"
#include "gcLoginGetError_100ef8f0.h"
#include "gcLoginSetInfoMationString_100f0000.h"
#include "net_connection_timeout_poll_100edeb0.h"
#include "ntTcpDLLRequestCreateChr_10115a00.h"
#include "ntTcpDLLRequestGetWork_10115970.h"
#include "ntTcpDLLRequestSetWork_10115930.h"
#include "ntTcpDLLStatus_10115d50.h"

uint32_t gcLoginChrCreateProc(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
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
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
    switch (pnx_entry)
    {
    case 0x100ee69cu: in_eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee69c;
    case 0x100ee6a2u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_edi = machine_edi; zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee6a2;
    case 0x100ee6aeu: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee6ae;
    case 0x100ee6b5u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee6b5;
    case 0x100ee6c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee6c2;
    case 0x100ee6cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee6cd;
    case 0x100ee6d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee6d4;
    case 0x100ee717u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee717;
    case 0x100ee73du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee73d;
    case 0x100ee73fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee73f;
    case 0x100ee74fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee74f;
    case 0x100ee768u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee768;
    case 0x100ee76du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee76d;
    case 0x100ee793u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee793;
    case 0x100ee795u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee795;
    case 0x100ee7a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee7a3;
    case 0x100ee7afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee7af;
    case 0x100ee7c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee7c7;
    case 0x100ee7edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee7ed;
    case 0x100ee7f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee7f3;
    case 0x100ee804u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee804;
    case 0x100ee809u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee809;
    case 0x100ee839u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee839;
    case 0x100ee84cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee84c;
    case 0x100ee85eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee85e;
    case 0x100ee860u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee860;
    case 0x100ee86cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee86c;
    case 0x100ee86eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee86e;
    case 0x100ee873u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee873;
    case 0x100ee893u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee893;
    case 0x100ee8b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee8b9;
    case 0x100ee8c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee8c1;
    case 0x100ee8c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100ee8c6;
    default: break;
    }
E_100ee690:
    if ((XI_GLOBAL(uint32_t, 0x104df770u)) != 0u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x104df770u));
        goto L_100ee6a2;
    }
E_100ee69c:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_100ee6a2: ;
E_100ee6a2:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) != 0u) goto L_100ee6b5;
E_100ee6ae:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (NetCellFont_ResetCounter(), 0u);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
L_100ee6c2: ;
E_100ee6c2:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) > 0xau) goto L_100ee768;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
E_100ee6cd:
    switch (eax)
    {
    case 0: goto L_100ee6d4;
    case 1: goto L_100ee717;
    case 2: goto L_100ee74f;
    case 3: goto L_100ee76d;
    case 4: goto L_100ee7af;
    case 5: goto L_100ee7c7;
    case 6: goto L_100ee809;
    case 7: goto L_100ee839;
    case 8: goto L_100ee873;
    case 9: goto L_100ee893;
    case 10: goto L_100ee8c6;
    default: XI_TRAP(0x0ee6cdu, "switch");
    }
    return 0;
L_100ee6b5: ;
E_100ee6b5:
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t3 = net_connection_timeout_poll();
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 != 0u) goto L_100ee8c1;
    ecx = t4;
    edx = t5;
    goto L_100ee6c2;
L_100ee6d4: ;
E_100ee6d4:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t22 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x16u, 0u, pnx_esp, 8u, 0x16u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x10u;
    gcLoginSetInfoMationString(t22);
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79532), (uint32_t)(0u));
    t25 = (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x136dcu;
    t26 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79504));
    pnx_esp = pnx_sp0_src - 0x14u;
    (ntTcpDLLRequestSetWork(XI_CAST(uint32_t *, t26), t25, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t27 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t27));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_100ee717: ;
E_100ee717:
    t21 = xi_ld32(XI_PTR(unsigned char *, edx) + (79504));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    ntTcpDLLStatus(0u, XI_CAST(unsigned char *, t21), edx + 0x13698u, edx + 0x13698u, in_ebx, in_edi, edx, in_esi, zf, in_ebx, in_edi, in_esi, (pnx_esp - 0xcu), t21, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79512)) == 0u)
    {
E_100ee73d:
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u));
    }
E_100ee73f:
    zf = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79512)) + 1u == 0u;
L_100ee86c: ;
E_100ee86c:
    if (zf) goto L_100ee8c1;
E_100ee86e:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_100ee74f: ;
E_100ee74f:
    t19 = xi_ld32(XI_PTR(unsigned char *, edx) + (79504));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    ntTcpDLLRequestCreateChr(0u, XI_CAST(unsigned char *, arg2), t19, arg2, in_ebx, in_edi, edx, in_esi, in_ebx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t20 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t20));
L_100ee768: ;
E_100ee768:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_100ee76d: ;
E_100ee76d:
    t17 = xi_ld32(XI_PTR(unsigned char *, edx) + (79504));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    ntTcpDLLStatus(0u, XI_CAST(unsigned char *, t17), edx + 0x13698u, edx + 0x13698u, in_ebx, in_edi, edx, in_esi, zf, in_ebx, in_edi, in_esi, (pnx_esp - 0xcu), t17, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79512)) == 0u)
    {
E_100ee793:
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u));
    }
E_100ee795:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79512)) != 0xffffffffu) goto L_100ee768;
E_100ee7a3:
    t18 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 3u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t18));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_100ee7af: ;
E_100ee7af:
    t16 = xi_ld32(XI_PTR(unsigned char *, edx) + (79504));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (ntTcpDLLRequestGetWork((uint32_t)(uintptr_t)(XI_CAST(uint32_t *, t16)), edx + 0x136dcu, (uint32_t *)(uintptr_t)(out_eax)), 0u);
L_100ee84c: ;
E_100ee84c:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79512)) == 0u)
    {
E_100ee85e:
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u));
    }
E_100ee860:
    zf = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79512)) + 1u == 0u;
    goto L_100ee86c;
L_100ee7c7: ;
E_100ee7c7:
    t15 = xi_ld32(XI_PTR(unsigned char *, edx) + (79504));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    ntTcpDLLStatus(0u, XI_CAST(unsigned char *, t15), edx + 0x13698u, edx + 0x13698u, in_ebx, in_edi, edx, in_esi, zf, in_ebx, in_edi, in_esi, (pnx_esp - 0xcu), t15, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79512)) == 0u)
    {
E_100ee7ed:
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0xau));
    }
E_100ee7f3:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79512)) == 0xffffffffu) goto L_100ee8c1;
E_100ee804:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_100ee809: ;
E_100ee809:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t11 = gcLoginGetError(0u, XI_CAST(unsigned char *, ecx), eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx));
    t12 = (XI_GLOBAL(uint32_t, 0x104df770u));
    xi_st32(XI_PTR(unsigned char *, t12) + (79532), (uint32_t)(t11));
    t13 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79504));
    pnx_esp = pnx_sp0_src - 0x0u;
    ntTcpDLLRequestResetError(t13, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t14 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t14));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_100ee839: ;
E_100ee839:
    t10 = xi_ld32(XI_PTR(unsigned char *, edx) + (79504));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    ntTcpDLLStatus(0u, XI_CAST(unsigned char *, edx + 0x13698u), edx + 0x13698u, edx + 0x13698u, in_ebx, in_edi, edx, in_esi, zf, in_ebx, in_edi, in_esi, (pnx_esp - 0xcu), t10, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    goto L_100ee84c;
L_100ee873: ;
E_100ee873:
    t8 = xi_ld32(XI_PTR(unsigned char *, edx) + (79504));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (ntTcpDLLRequestGetWork((uint32_t)(uintptr_t)(XI_CAST(uint32_t *, t8)), edx + 0x136dcu, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t9));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_100ee893: ;
E_100ee893:
    t7 = xi_ld32(XI_PTR(unsigned char *, edx) + (79504));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    ntTcpDLLStatus(0u, XI_CAST(unsigned char *, t7), edx + 0x13698u, edx + 0x13698u, in_ebx, in_edi, edx, in_esi, zf, in_ebx, in_edi, in_esi, (pnx_esp - 0xcu), t7, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79512)) == 0u) goto L_100ee8c1;
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79512));
E_100ee8b9:
    if (eax != 0xffffffffu) goto L_100ee768;
L_100ee8c1: ;
E_100ee8c1:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_100ee8c6: ;
E_100ee8c6:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 1u;
    return eax;
}
