/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10272f40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "mdlviewWriteCameraRestrictFile_10272f40.h"
#include "StAvatar_StoreEntry_10271d20.h"
#include "fn_10312031_10312031.h"
#include "fn_10314d95_10314d95.h"
#include "mdlview_printf_to_output_10291220.h"
#include "sq_debug_printf_102858b0.h"

void mdlviewWriteCameraRestrictFile(unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[296];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 256;
uint32_t al_m8c;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    const unsigned char *sp1 = pnx_sp0 + (-8);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(in_edi));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-232), xi_ld32(pnx_sp0 + (-144)));
    (StAvatar_StoreEntry(), 0u);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0x103b24d8u));
    xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-136))));
    *out_edx = t2;
    xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-132)));
    t3 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-136))), 0x103b24d8u, in_edi, eax, in_ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0x10361d24u));
    xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-136))));
    *out_edx = t4;
    xi_st32(pnx_sp0 + (132), xi_ld32(pnx_sp0 + (-152)));
    t5 = (mdlview_printf_to_output(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-136))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-136)), 0x10361d24u, in_af, in_cf, in_df, eax, edi, in_of, in_pf, in_sf, in_zf, edi, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t5 != 0u)
    {
        ecx = t6;
        edx = t7;
        esi = t5;
        goto L_10272f92;
    }
    eax = t5;
    ecx = t6;
    xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-136))));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0x103b21d8u));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-136));
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-144)));
    t8 = sq_debug_printf(0x103b21d8u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    *out_edx = t9;
    return;
L_10272f92: ;
    edi = 0u;
L_10272f94: ;
    d10 = (double)xi_ldf32(XI_PTR(unsigned char *, 0x103b1c30u + edi * 0x24u));
    xi_stf64(pnx_sp0 + (-152), (double)(d10));
    d11 = (double)xi_ldf32(XI_PTR(unsigned char *, 0x103b1c2cu + edi * 0x24u));
    xi_stf64(pnx_sp0 + (-160), (double)(d11));
    d12 = (double)xi_ldf32(XI_PTR(unsigned char *, 0x103b1c28u + edi * 0x24u));
    xi_stf64(pnx_sp0 + (-168), (double)(d12));
    d13 = (double)xi_ldf32(XI_PTR(unsigned char *, 0x103b1c24u + edi * 0x24u));
    xi_stf64(pnx_sp0 + (-176), (double)(d13));
    d14 = (double)xi_ldf32(XI_PTR(unsigned char *, 0x103b1c20u + edi * 0x24u));
    xi_stf64(pnx_sp0 + (-184), (double)(d14));
    d15 = (double)xi_ldf32(XI_PTR(unsigned char *, 0x103b1c1cu + edi * 0x24u));
    xi_stf64(pnx_sp0 + (-192), (double)(d15));
    d16 = (double)xi_ldf32(XI_PTR(unsigned char *, 0x103b1c18u + edi * 0x24u));
    xi_stf64(pnx_sp0 + (-200), (double)(d16));
    d17 = (double)xi_ldf32(XI_PTR(unsigned char *, 0x103b1c14u + edi * 0x24u));
    xi_stf64(pnx_sp0 + (-208), (double)(d17));
    d18 = (double)xi_ldf32(XI_PTR(unsigned char *, 0x103b1c10u + edi * 0x24u));
    xi_stf64(pnx_sp0 + (-216), (double)(d18));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(0x103b2490u));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(esi));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-204)));
    fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), esi, 0x103b2490u, (*out_eax), 0u, (*out_ecx), edi, edx, esi, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if (edi > 0xcu)
    {
        ecx = t19;
        edx = t20;
        goto L_10273072;
    }
    ecx = t19;
    edx = t20;
    t21 = xi_ld32(XI_PTR(unsigned char *, 0x1027308cu + edi * 4u));
    switch (t21 - XI_RD)
    {
    case 0x10273010u: goto L_10273010;
    case 0x10273017u: goto L_10273017;
    case 0x1027301eu: goto L_1027301e;
    case 0x10273025u: goto L_10273025;
    case 0x1027302cu: goto L_1027302c;
    case 0x10273033u: goto L_10273033;
    case 0x1027303au: goto L_1027303a;
    case 0x10273041u: goto L_10273041;
    case 0x10273048u: goto L_10273048;
    case 0x1027304fu: goto L_1027304f;
    case 0x10273056u: goto L_10273056;
    case 0x1027305du: goto L_1027305d;
    case 0x10273064u: goto L_10273064;
    default: XI_TRAP(0x10273009u, "switch");
    }
    return;
L_10273010: ;
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0x103b2480u));
    al_m8c = 0x103b2480u;
L_10273069: ;
    xi_st32(pnx_sp0 + (-152), (uint32_t)(esi));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (204), xi_ld32(pnx_sp0 + (-132)));
    fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), esi, al_m8c, (*out_eax), 0u, (*out_ecx), edi, edx, esi, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    ecx = t22;
    edx = t23;
L_10273072: ;
    if ((int32_t)(edi + 1u) < 13)
    {
        edi = edi + 1u;
        goto L_10272f94;
    }
    edi = edi + 1u;
    xi_st32(pnx_sp0 + (-148), (uint32_t)(esi));
    *out_edi = edi;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (132), xi_ld32(pnx_sp0 + (-136)));
    t24 = pnx_gcall(0x10311f70u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-144))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-140))));
    t25 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-140));
    *out_edi = xi_ld32(pnx_sp0 + (-144));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = t25;
    return;
L_10273017: ;
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0x103b2470u));
    al_m8c = 0x103b2470u;
    goto L_10273069;
L_1027301e: ;
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0x103b2460u));
    al_m8c = 0x103b2460u;
    goto L_10273069;
L_10273025: ;
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0x103b2450u));
    al_m8c = 0x103b2450u;
    goto L_10273069;
L_1027302c: ;
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0x103b2440u));
    al_m8c = 0x103b2440u;
    goto L_10273069;
L_10273033: ;
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0x103b2430u));
    al_m8c = 0x103b2430u;
    goto L_10273069;
L_1027303a: ;
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0x103b2420u));
    al_m8c = 0x103b2420u;
    goto L_10273069;
L_10273041: ;
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0x103b2410u));
    al_m8c = 0x103b2410u;
    goto L_10273069;
L_10273048: ;
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0x103b2400u));
    al_m8c = 0x103b2400u;
    goto L_10273069;
L_1027304f: ;
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0x103b23f0u));
    al_m8c = 0x103b23f0u;
    goto L_10273069;
L_10273056: ;
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0x103b23e0u));
    al_m8c = 0x103b23e0u;
    goto L_10273069;
L_1027305d: ;
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0x103b23d0u));
    al_m8c = 0x103b23d0u;
    goto L_10273069;
L_10273064: ;
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0x103b23c0u));
    al_m8c = 0x103b23c0u;
    goto L_10273069;
}
