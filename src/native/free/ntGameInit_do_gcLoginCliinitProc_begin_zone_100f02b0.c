/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f02b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntGameInit_do_gcLoginCliinitProc_begin_zone_100f02b0.h"
#include "KmItem_fn_100fc160_100fc160.h"
#include "NetCellFont_TickSecondCounters_shared_step_100f04f0.h"
#include "NetCellFont_UpdateSession_100f9d50.h"
#include "gcLoginCliinitProcStart_shared_step_10103970.h"
#include "gcLoginCliinitProc_begin_zone_100f9a30.h"
#include "gcZoneEnd_100f9db0.h"

uint32_t ntGameInit_do_gcLoginCliinitProc_begin_zone(uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t loc_4;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x104df770u)) == 0u) goto L_100f0396;
    eax = (XI_GLOBAL(uint32_t, 0x104df770u));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (284)) > 9u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (284));
        goto L_100f0403;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (284));
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100f0420u + ecx * 4u));
    switch (t1 - XI_RD)
    {
    case 0x100f02d3u: goto L_100f02d3;
    case 0x100f02e7u: goto L_100f02e7;
    case 0x100f02fbu: goto L_100f02fb;
    case 0x100f030fu: goto L_100f030f;
    case 0x100f0323u: goto L_100f0323;
    case 0x100f0337u: goto L_100f0337;
    case 0x100f0341u: goto L_100f0341;
    case 0x100f034bu: goto L_100f034b;
    case 0x100f03b0u: goto L_100f03b0;
    case 0x100f03d5u: goto L_100f03d5;
    default: XI_TRAP(0x100f02ccu, "switch");
    }
    return 0;
L_100f02d3: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (284), (uint32_t)(1u));
    edx = in_edx;
    loc_4 = 0x1034ffb8u;
L_100f0408: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = NetCellFont_TickSecondCounters_shared_step(XI_CAST(uint32_t *, loc_4));
    return xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (284));
L_100f02e7: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (284), (uint32_t)(2u));
    edx = in_edx;
    loc_4 = 0x10357c7cu;
    goto L_100f0408;
L_100f02fb: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (284), (uint32_t)(3u));
    edx = in_edx;
    loc_4 = 0x103514e4u;
    goto L_100f0408;
L_100f030f: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (284), (uint32_t)(4u));
    edx = in_edx;
    loc_4 = 0x103514e4u;
    goto L_100f0408;
L_100f0323: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (284), (uint32_t)(5u));
    edx = in_edx;
    loc_4 = 0x10361d24u;
    goto L_100f0408;
L_100f0337: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (284), (uint32_t)(7u));
L_100f0341: ;
    edx = in_edx;
    loc_4 = 0x103514e8u;
    goto L_100f0408;
L_100f034b: ;
    t12 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e0af4u))) + (12));
    t13 = xi_ld32(XI_PTR(unsigned char *, eax) + (280));
    *out_eax = t13;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t14 = gcLoginCliinitProcStart_shared_step((*out_eax));
    t15 = (XI_GLOBAL(uint32_t, 0x104df770u)) + 0xb8u;
    t16 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (180));
    t17 = (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x64u;
    t18 = (XI_GLOBAL(uint32_t, 0x104df770u)) + 0x14u;
    t19 = (t17 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (18));
    t20 = (t18 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (12));
    t21 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x104df770u)) + (0));
    *out_eax = t21;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t22 = gcLoginCliinitProc_begin_zone(0u, XI_CAST(unsigned char *, t19), t18, t17, t16, t14, t18, t17, t21, t20, t19, in_df, in_ebp, in_ebx, in_edi, t20, in_esi, (pnx_sp0_src - 0x2cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t23 = (*out_edx);
    if ((uint8_t)t22 == 1u)
    {
        eax = t22;
        edx = t23;
        goto L_100f0399;
    }
L_100f0396: ;
    return 0u;
L_100f0399: ;
    t24 = (XI_GLOBAL(uint32_t, 0x104df770u));
    xi_st32(XI_PTR(unsigned char *, t24) + (284), (uint32_t)(8u));
    ecx = t24;
    loc_4 = 0x1036205cu;
    goto L_100f0408;
L_100f03b0: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t5 = KmItem_fn_100fc160();
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if ((t5 & 8u) == 0u)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
    }
    else
    {
        eax = t5;
        ecx = t6;
        t8 = (XI_GLOBAL(uint32_t, 0x104df770u));
        xi_st32(XI_PTR(unsigned char *, t8) + (284), (uint32_t)(9u));
        edx = t8;
    }
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t9 = (NetCellFont_UpdateSession((*out_eax), 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
    loc_4 = 0x10362058u;
    goto L_100f0408;
L_100f03d5: ;
    *out_ecx = ecx;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = gcZoneEnd(edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    t4 = (XI_GLOBAL(uint32_t, 0x104df770u));
    xi_st32(XI_PTR(unsigned char *, t4) + (284), (uint32_t)(0u));
    *out_eax = NetCellFont_TickSecondCounters_shared_step(XI_CAST(uint32_t *, 0x10362058u));
    return xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (284));
L_100f0403: ;
    edx = in_edx;
    loc_4 = 0x10362054u;
    goto L_100f0408;
    return eax;
}
