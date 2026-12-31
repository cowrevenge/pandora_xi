/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100eeb70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcLoginRenameChrProc_100eeb70.h"
#include "StringPageDestroyAll_10152f20.h"
#include "ntTcpDLLRequestResetError_10115820.h"
#include "NetCellFont_ResetCounter_100edea0.h"
#include "gcLoginGetError_100ef8f0.h"
#include "gcLoginSetInfoMationString_100f0000.h"
#include "net_connection_timeout_poll_100edeb0.h"
#include "ntTcpDLLRequestGetWork_10115970.h"
#include "ntTcpDLLRequestRenameChr_10115c30.h"
#include "ntTcpDLLRequestSetWork_10115930.h"
#include "ntTcpDLLStatus_10115d50.h"

uint32_t gcLoginRenameChrProc(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    case 0x100eeb7cu: in_eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eeb7c;
    case 0x100eeb82u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_edi = machine_edi; zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eeb82;
    case 0x100eeb8eu: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eeb8e;
    case 0x100eeb95u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eeb95;
    case 0x100eeba2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eeba2;
    case 0x100eebadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eebad;
    case 0x100eebb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eebb4;
    case 0x100eebf7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eebf7;
    case 0x100eec1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eec1d;
    case 0x100eec1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eec1f;
    case 0x100eec2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eec2f;
    case 0x100eec48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eec48;
    case 0x100eec4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eec4d;
    case 0x100eec73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eec73;
    case 0x100eec75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eec75;
    case 0x100eec83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eec83;
    case 0x100eec8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eec8f;
    case 0x100eeca7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eeca7;
    case 0x100eeccdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eeccd;
    case 0x100eecd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eecd3;
    case 0x100eece4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eece4;
    case 0x100eece9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eece9;
    case 0x100eed19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eed19;
    case 0x100eed2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eed2c;
    case 0x100eed3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eed3e;
    case 0x100eed40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eed40;
    case 0x100eed4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eed4c;
    case 0x100eed4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eed4e;
    case 0x100eed53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eed53;
    case 0x100eed73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eed73;
    case 0x100eed99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eed99;
    case 0x100eeda1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eeda1;
    case 0x100eeda6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100eeda6;
    default: break;
    }
E_100eeb70:
    if ((XI_GLOBAL(uint32_t, 0x104df770u)) != 0u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x104df770u));
        goto L_100eeb82;
    }
E_100eeb7c:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_100eeb82: ;
E_100eeb82:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) != 0u) goto L_100eeb95;
E_100eeb8e:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (NetCellFont_ResetCounter(), 0u);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    ecx = t1;
    edx = t2;
L_100eeba2: ;
E_100eeba2:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) > 0xau) goto L_100eec48;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
E_100eebad:
    switch (eax)
    {
    case 0: goto L_100eebb4;
    case 1: goto L_100eebf7;
    case 2: goto L_100eec2f;
    case 3: goto L_100eec4d;
    case 4: goto L_100eec8f;
    case 5: goto L_100eeca7;
    case 6: goto L_100eece9;
    case 7: goto L_100eed19;
    case 8: goto L_100eed53;
    case 9: goto L_100eed73;
    case 10: goto L_100eeda6;
    default: XI_TRAP(0x0eebadu, "switch");
    }
    return 0;
L_100eeb95: ;
E_100eeb95:
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t3 = net_connection_timeout_poll();
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (t3 != 0u) goto L_100eeda1;
    ecx = t4;
    edx = t5;
    goto L_100eeba2;
L_100eebb4: ;
E_100eebb4:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t22 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x18u, 0u, pnx_esp, 8u, 0x18u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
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
L_100eebf7: ;
E_100eebf7:
    t21 = xi_ld32(XI_PTR(unsigned char *, edx) + (79504));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    ntTcpDLLStatus(0u, XI_CAST(unsigned char *, t21), edx + 0x13698u, edx + 0x13698u, in_ebx, in_edi, edx, in_esi, zf, in_ebx, in_edi, in_esi, (pnx_esp - 0xcu), t21, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79512)) == 0u)
    {
E_100eec1d:
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u));
    }
E_100eec1f:
    zf = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79512)) + 1u == 0u;
L_100eed4c: ;
E_100eed4c:
    if (zf) goto L_100eeda1;
E_100eed4e:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_100eec2f: ;
E_100eec2f:
    t19 = xi_ld32(XI_PTR(unsigned char *, edx) + (79504));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    ntTcpDLLRequestRenameChr(XI_CAST(unsigned char *, arg2), t19, arg2, in_ebx, 0u, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t20 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t20));
L_100eec48: ;
E_100eec48:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_100eec4d: ;
E_100eec4d:
    t17 = xi_ld32(XI_PTR(unsigned char *, edx) + (79504));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    ntTcpDLLStatus(0u, XI_CAST(unsigned char *, t17), edx + 0x13698u, edx + 0x13698u, in_ebx, in_edi, edx, in_esi, zf, in_ebx, in_edi, in_esi, (pnx_esp - 0xcu), t17, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79512)) == 0u)
    {
E_100eec73:
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u));
    }
E_100eec75:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79512)) != 0xffffffffu) goto L_100eec48;
E_100eec83:
    t18 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 3u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t18));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_100eec8f: ;
E_100eec8f:
    t16 = xi_ld32(XI_PTR(unsigned char *, edx) + (79504));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (ntTcpDLLRequestGetWork((uint32_t)(uintptr_t)(XI_CAST(uint32_t *, t16)), edx + 0x136dcu, (uint32_t *)(uintptr_t)(out_eax)), 0u);
L_100eed2c: ;
E_100eed2c:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79512)) == 0u)
    {
E_100eed3e:
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u));
    }
E_100eed40:
    zf = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79512)) + 1u == 0u;
    goto L_100eed4c;
L_100eeca7: ;
E_100eeca7:
    t15 = xi_ld32(XI_PTR(unsigned char *, edx) + (79504));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    ntTcpDLLStatus(0u, XI_CAST(unsigned char *, t15), edx + 0x13698u, edx + 0x13698u, in_ebx, in_edi, edx, in_esi, zf, in_ebx, in_edi, in_esi, (pnx_esp - 0xcu), t15, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79512)) == 0u)
    {
E_100eeccd:
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0xau));
    }
E_100eecd3:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79512)) == 0xffffffffu) goto L_100eeda1;
E_100eece4:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_100eece9: ;
E_100eece9:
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
L_100eed19: ;
E_100eed19:
    t10 = xi_ld32(XI_PTR(unsigned char *, edx) + (79504));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    ntTcpDLLStatus(0u, XI_CAST(unsigned char *, edx + 0x13698u), edx + 0x13698u, edx + 0x13698u, in_ebx, in_edi, edx, in_esi, zf, in_ebx, in_edi, in_esi, (pnx_esp - 0xcu), t10, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    goto L_100eed2c;
L_100eed53: ;
E_100eed53:
    t8 = xi_ld32(XI_PTR(unsigned char *, edx) + (79504));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (ntTcpDLLRequestGetWork((uint32_t)(uintptr_t)(XI_CAST(uint32_t *, t8)), edx + 0x136dcu, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) + 1u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t9));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_100eed73: ;
E_100eed73:
    t7 = xi_ld32(XI_PTR(unsigned char *, edx) + (79504));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    ntTcpDLLStatus(0u, XI_CAST(unsigned char *, t7), edx + 0x13698u, edx + 0x13698u, in_ebx, in_edi, edx, in_esi, zf, in_ebx, in_edi, in_esi, (pnx_esp - 0xcu), t7, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79512)) == 0u) goto L_100eeda1;
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (79512));
E_100eed99:
    if (eax != 0xffffffffu) goto L_100eec48;
L_100eeda1: ;
E_100eeda1:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_100eeda6: ;
E_100eeda6:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 1u;
    return eax;
}
