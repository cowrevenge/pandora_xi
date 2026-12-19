/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100af4c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "getworkofs_7XiEventFii_native_100af4c0.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "XiEvent_eventgetcode_100afa90.h"
#include "enDirCli_100dd9d0.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t getworkofs_7XiEventFii_native(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
double d11;
    double d12;
    double d14;
    double d17;
    double d19;
    double d26;
    double d27;
    double d29;
    double d31;
    double d33;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t13;
    uint32_t t15;
    uint32_t t16;
    uint32_t t18;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t28;
    uint32_t t3;
    uint32_t t30;
    uint32_t t32;
    uint32_t t34;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x100af4d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af4d9;
    case 0x100af4e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af4e0;
    case 0x100af4e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af4e5;
    case 0x100af4f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af4f9;
    case 0x100af506u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af506;
    case 0x100af50du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af50d;
    case 0x100af517u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af517;
    case 0x100af51bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af51b;
    case 0x100af526u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af526;
    case 0x100af53au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af53a;
    case 0x100af541u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af541;
    case 0x100af54bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af54b;
    case 0x100af54fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af54f;
    case 0x100af55au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af55a;
    case 0x100af56eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af56e;
    case 0x100af575u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af575;
    case 0x100af57fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af57f;
    case 0x100af583u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af583;
    case 0x100af58eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af58e;
    case 0x100af5a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af5a2;
    case 0x100af5adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af5ad;
    case 0x100af5beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af5be;
    case 0x100af5c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af5c4;
    case 0x100af5d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af5d2;
    case 0x100af5d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af5d9;
    case 0x100af5f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af5f4;
    case 0x100af60fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af60f;
    case 0x100af62au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af62a;
    case 0x100af65au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af65a;
    case 0x100af663u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af663;
    case 0x100af66eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af66e;
    case 0x100af67cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af67c;
    case 0x100af687u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af687;
    case 0x100af690u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af690;
    case 0x100af69bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af69b;
    case 0x100af6a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af6a6;
    case 0x100af6afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af6af;
    case 0x100af6b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af6b6;
    case 0x100af6c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af6c6;
    case 0x100af6cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af6cd;
    case 0x100af6dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af6df;
    case 0x100af6e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af6e5;
    case 0x100af6efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af6ef;
    case 0x100af6f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af6f6;
    case 0x100af708u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af708;
    case 0x100af71au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af71a;
    case 0x100af72cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af72c;
    case 0x100af74du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af74d;
    case 0x100af758u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af758;
    case 0x100af75fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af75f;
    case 0x100af76fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100af76f;
    default: break;
    }
E_100af4c0:
    t1 = arg_0x4;
    *out_eax = t1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (uint32_t)(uintptr_t)((XiEvent_eventgetcode((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((int8_t)((arg2 + t2) >> 8u) < 0)
    {
        eax = arg2 + t2;
        goto L_100af76f;
    }
    eax = arg2 + t2;
    ecx = t3;
    edx = t4;
E_100af4d9:
    if ((int32_t)eax >= 2048) goto L_100af506;
E_100af4e0:
    if ((int32_t)eax < 80) goto L_100af4f9;
E_100af4e5:
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-12)));
    (ErrorReport_NoOpVarargsA(), 0u);
    *out_esi = in_esi;
    return 0u;
L_100af4f9: ;
E_100af4f9:
    *out_esi = in_esi;
    return xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(self + (608))));
L_100af506: ;
E_100af506:
    if ((int32_t)eax >= 4352) goto L_100af53a;
E_100af50d:
    if ((int32_t)(eax - 0x1000u) >= 96)
    {
        eax = eax - 0x1000u;
        goto L_100af526;
    }
    eax = eax - 0x1000u;
E_100af517:
    if ((int32_t)eax < 0) goto L_100af526;
E_100af51b:
    *out_esi = in_esi;
    return xi_ld32(XI_PTR(unsigned char *, 0x104887f8u + eax * 4u));
L_100af526: ;
E_100af526:
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    (ErrorReport_NoOpVarargsA(), 0u);
    *out_esi = in_esi;
    return 0u;
L_100af53a: ;
E_100af53a:
    if ((int32_t)eax >= 4608) goto L_100af56e;
E_100af541:
    if ((int32_t)(eax - 0x1100u) >= 64)
    {
        eax = eax - 0x1100u;
        goto L_100af55a;
    }
    eax = eax - 0x1100u;
E_100af54b:
    if ((int32_t)eax < 0) goto L_100af55a;
E_100af54f:
    *out_esi = in_esi;
    return xi_ld32(XI_PTR(unsigned char *, 0x10488a00u + eax * 4u));
L_100af55a: ;
E_100af55a:
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    (ErrorReport_NoOpVarargsA(), 0u);
    *out_esi = in_esi;
    return 0u;
L_100af56e: ;
E_100af56e:
    if ((int32_t)eax >= 6144) goto L_100af5a2;
E_100af575:
    if ((int32_t)(eax - 0x1700u) >= 32)
    {
        eax = eax - 0x1700u;
        goto L_100af58e;
    }
    eax = eax - 0x1700u;
E_100af57f:
    if ((int32_t)eax < 0) goto L_100af58e;
E_100af583:
    *out_esi = in_esi;
    return xi_ld32(XI_PTR(unsigned char *, 0x10488980u + eax * 4u));
L_100af58e: ;
E_100af58e:
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    (ErrorReport_NoOpVarargsA(), 0u);
    *out_esi = in_esi;
    return 0u;
L_100af5a2: ;
E_100af5a2:
    if ((int32_t)eax >= 32640) goto L_100af6c6;
E_100af5ad:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u)) != 0u)
    {
        ecx = xi_ld16(self + (2));
        edx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(self + (2)) * 4u));
        goto L_100af5c4;
    }
E_100af5be:
    *out_esi = in_esi;
    return 0u;
L_100af5c4: ;
E_100af5c4:
    if (eax - 0x7f00u > 0xbu) goto L_100af6df;
    eax = eax - 0x7f00u;
E_100af5d2:
    t5 = xi_ld32(XI_PTR(unsigned char *, 0x100af780u + eax * 4u));
    switch (t5 - XI_RD)
    {
    case 0x100af5d9u: goto L_100af5d9;
    case 0x100af5f4u: goto L_100af5f4;
    case 0x100af60fu: goto L_100af60f;
    case 0x100af62au: goto L_100af62a;
    case 0x100af65au: goto L_100af65a;
    case 0x100af67cu: goto L_100af67c;
    case 0x100af687u: goto L_100af687;
    case 0x100af6afu: goto L_100af6af;
    case 0x100af6b6u: goto L_100af6b6;
    case 0x100af6dfu: goto L_100af6df;
    default: XI_TRAP(0x100af5d2u, "switch");
    }
    return 0;
L_100af5d9: ;
E_100af5d9:
    d19 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(self + (608))) + (320)) * (double)(XI_GLOBAL(float, 0x10329cd8u)));
    xi_fpush(pnx_st, pnx_top, d19);
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
    t20 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    *out_esi = in_esi;
    return t20;
L_100af5f4: ;
E_100af5f4:
    t16 = xi_ld32(self + (608));
    d17 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(self + (608))) + (324)) * (double)(XI_GLOBAL(float, 0x10329cd8u)));
    xi_fpush(pnx_st, pnx_top, d17);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t18 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    *out_esi = in_esi;
    return t18;
L_100af60f: ;
E_100af60f:
    d14 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(self + (608))) + (328)) * (double)(XI_GLOBAL(float, 0x10329cd8u)));
    xi_fpush(pnx_st, pnx_top, d14);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t15 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    *out_esi = in_esi;
    return t15;
L_100af62a: ;
E_100af62a:
    t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (608))) + (340));
    t7 = xi_ld32(self + (608));
    arg_0x4 = (uint32_t)(t6);
    *out_ecx = t6;
    *out_edx = t7;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t8 = (enDirCli(t6, 0u, t6, pnx_st, pnx_top, 0u), 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    d11 = xi_fpop(pnx_st, pnx_top);
    d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d11 * (double)(XI_GLOBAL(float, 0x1032d3d8u))) * (double)(XI_GLOBAL(float, 0x1032d6b4u)));
    xi_fpush(pnx_st, pnx_top, d12);
    t13 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    *out_esi = in_esi;
    return t13;
L_100af65a: ;
E_100af65a:
    if ((xi_ld32(self + (8)) & 0xff000000u) != 0u) goto L_100af6df;
E_100af663:
    if (ecx != (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au))) goto L_100af6df;
L_100af66e: ;
E_100af66e:
    *out_esi = in_esi;
    return (uint8_t)(XI_GLOBAL(uint32_t, 0x10485640u));
L_100af67c: ;
E_100af67c:
    *out_esi = in_esi;
return (uint32_t)(uintptr_t)((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edx) + (239)));
L_100af687: ;
E_100af687:
    if ((xi_ld32(self + (8)) & 0xff000000u) != 0u) goto L_100af6a6;
E_100af690:
    if (ecx != (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au))) goto L_100af6a6;
L_100af69b: ;
E_100af69b:
    *out_esi = in_esi;
return (uint32_t)(uintptr_t)((XI_GLOBAL(uint8_t, 0x10485641u)));
L_100af6a6: ;
E_100af6a6:
    *out_esi = in_esi;
    return 1u;
L_100af6af: ;
E_100af6af:
    *out_esi = in_esi;
    return xi_ld32(XI_PTR(unsigned char *, edx) + (120));
L_100af6b6: ;
E_100af6b6:
    *out_esi = in_esi;
    return xi_ld32(XI_PTR(unsigned char *, edx) + (292)) >> 0x19u & 1u;
L_100af6c6: ;
E_100af6c6:
    if ((int32_t)eax >= 32767) goto L_100af6df;
E_100af6cd:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u));
        goto L_100af6e5;
    }
L_100af6df: ;
E_100af6df:
    *out_esi = in_esi;
    return 0u;
L_100af6e5: ;
E_100af6e5:
    if (eax - 0x7f80u > 0xbu) goto L_100af6df;
    eax = eax - 0x7f80u;
E_100af6ef:
    t21 = xi_ld32(XI_PTR(unsigned char *, 0x100af7b0u + eax * 4u));
    switch (t21 - XI_RD)
    {
    case 0x100af66eu: goto L_100af66e;
    case 0x100af69bu: goto L_100af69b;
    case 0x100af6dfu: goto L_100af6df;
    case 0x100af6f6u: goto L_100af6f6;
    case 0x100af708u: goto L_100af708;
    case 0x100af71au: goto L_100af71a;
    case 0x100af72cu: goto L_100af72c;
    case 0x100af74du: goto L_100af74d;
    case 0x100af758u: goto L_100af758;
    case 0x100af75fu: goto L_100af75f;
    default: XI_TRAP(0x100af6efu, "switch");
    }
    return 0;
L_100af6f6: ;
E_100af6f6:
    d33 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4)) * (double)(XI_GLOBAL(float, 0x10329cd8u)));
    xi_fpush(pnx_st, pnx_top, d33);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t34 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    *out_esi = in_esi;
    return t34;
L_100af708: ;
E_100af708:
    d31 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8)) * (double)(XI_GLOBAL(float, 0x10329cd8u)));
    xi_fpush(pnx_st, pnx_top, d31);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t32 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    *out_esi = in_esi;
    return t32;
L_100af71a: ;
E_100af71a:
    d29 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (12)) * (double)(XI_GLOBAL(float, 0x10329cd8u)));
    xi_fpush(pnx_st, pnx_top, d29);
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t30 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    *out_esi = in_esi;
    return t30;
L_100af72c: ;
E_100af72c:
    t22 = xi_ld32(XI_PTR(unsigned char *, ecx) + (16));
    *out_ecx = ecx;
    *out_edx = t22;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t23 = (enDirCli(t22, 0u, t22, pnx_st, pnx_top, 0u), 0u);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    d26 = xi_fpop(pnx_st, pnx_top);
    d27 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d26 * (double)(XI_GLOBAL(float, 0x1032d3d8u))) * (double)(XI_GLOBAL(float, 0x1032d6b4u)));
    xi_fpush(pnx_st, pnx_top, d27);
    t28 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    *out_esi = in_esi;
    return t28;
L_100af74d: ;
E_100af74d:
    *out_esi = in_esi;
return (uint32_t)(uintptr_t)((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ecx) + (239)));
L_100af758: ;
E_100af758:
    *out_esi = in_esi;
    return xi_ld32(XI_PTR(unsigned char *, ecx) + (120));
L_100af75f: ;
E_100af75f:
    *out_esi = in_esi;
    return xi_ld32(XI_PTR(unsigned char *, ecx) + (292)) >> 0x19u & 1u;
L_100af76f: ;
E_100af76f:
    *out_esi = in_esi;
    return xi_ld32(XI_PTR(unsigned char *, (eax & 0x7fffu) * 4u + xi_ld32(self + (28))));
    return eax;
}
