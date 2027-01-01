/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c4080.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileImpl__clearDirectory_101c4080.h"
#include "fn_10312031_10312031.h"

uint32_t XiFileImpl__clearDirectory(uint32_t pnx_entry, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    switch (pnx_entry)
    {
    case 0x101c40c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-848)); in_esi = xi_ld32(pnx_sp0 + (-844)); in_ebp = xi_ld32(pnx_sp0 + (-840)); in_ebx = xi_ld32(pnx_sp0 + (-836)); *out_ebp = xi_ld32(pnx_sp0 + (-840)); *out_ebx = xi_ld32(pnx_sp0 + (-836)); *out_edi = xi_ld32(pnx_sp0 + (-848)); *out_esi = xi_ld32(pnx_sp0 + (-844)); goto E_101c40c1;
    case 0x101c40d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-848)); in_esi = xi_ld32(pnx_sp0 + (-844)); in_ebp = xi_ld32(pnx_sp0 + (-840)); in_ebx = xi_ld32(pnx_sp0 + (-836)); *out_ebp = xi_ld32(pnx_sp0 + (-840)); *out_ebx = xi_ld32(pnx_sp0 + (-836)); *out_edi = xi_ld32(pnx_sp0 + (-848)); *out_esi = xi_ld32(pnx_sp0 + (-844)); goto E_101c40d0;
    case 0x101c40e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-848)); in_esi = xi_ld32(pnx_sp0 + (-844)); in_ebp = xi_ld32(pnx_sp0 + (-840)); in_ebx = xi_ld32(pnx_sp0 + (-836)); *out_ebp = xi_ld32(pnx_sp0 + (-840)); *out_ebx = xi_ld32(pnx_sp0 + (-836)); *out_edi = xi_ld32(pnx_sp0 + (-848)); *out_esi = xi_ld32(pnx_sp0 + (-844)); goto E_101c40e4;
    case 0x101c40f8u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-848)); in_esi = xi_ld32(pnx_sp0 + (-844)); in_ebp = xi_ld32(pnx_sp0 + (-840)); in_ebx = xi_ld32(pnx_sp0 + (-836)); *out_ebp = xi_ld32(pnx_sp0 + (-840)); *out_ebx = xi_ld32(pnx_sp0 + (-836)); *out_edi = xi_ld32(pnx_sp0 + (-848)); *out_esi = xi_ld32(pnx_sp0 + (-844)); goto E_101c40f8;
    case 0x101c4125u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-848)); in_esi = xi_ld32(pnx_sp0 + (-844)); in_ebp = xi_ld32(pnx_sp0 + (-840)); in_ebx = xi_ld32(pnx_sp0 + (-836)); *out_ebp = xi_ld32(pnx_sp0 + (-840)); *out_ebx = xi_ld32(pnx_sp0 + (-836)); *out_edi = xi_ld32(pnx_sp0 + (-848)); *out_esi = xi_ld32(pnx_sp0 + (-844)); goto E_101c4125;
    case 0x101c4135u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c4135;
    case 0x101c4158u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101c4158;
    default: break;
    }

    xi_st32(pnx_sp0 + (-836), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-840), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-844), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-848), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-852), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-856), (uint32_t)(0x1037cbb4u));
    xi_st32(pnx_sp0 + (-860), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    { xi_st32(pnx_sp0 + (-852), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-848), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-844), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); t1 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0x1037cbb4u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x360u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    xi_st32(pnx_sp0 + (-852), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-832))));
    xi_st32(pnx_sp0 + (-856), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    t2 = pnx_gcall_at((pnx_sp0_src - 0x350u), (XI_GLOBAL(uint32_t, 0x10329128u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), (uint32_t)(pnx_sp0_src + (uint32_t)(-832)));
    t3 = (*out_edx);
    if (t2 != 0xffffffffu)
    {
        edx = t3;
        ebx = t2;
        goto L_101c40d0;
    }
    eax = t2;
    E_101c40c1: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
L_101c40d0: ;
    E_101c40d0: ;
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-788));
    edi = 0x10354054u;
    ecx = 2u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi)), b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (zf) goto L_101c4125;
    E_101c40e4: ;
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-788));
    edi = 0x1037cbc4u;
    ecx = 3u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi)), b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (zf)
    {
        edx = 0u;
        goto L_101c4125;
    }
    E_101c40f8: ;
    xi_st32(pnx_sp0 + (-852), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-788))));
    xi_st32(pnx_sp0 + (-856), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-860), (uint32_t)(0x10350670u));
    xi_st32(pnx_sp0 + (-864), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))));
    *out_ebx = ebx;
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-788));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-512));
    { xi_st32(pnx_sp0 + (-856), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-852), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-788)))); xi_st32(pnx_sp0 + (-848), (uint32_t)(in_edi)); pnx_callee_eax = (*out_eax); t4 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-512)), 0x10350670u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x364u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t5 = (*out_ecx);
    xi_st32(pnx_sp0 + (-852), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))));
    *out_ecx = t5;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-512));
    t6 = pnx_gcall_at((pnx_sp0_src - 0x350u), (XI_GLOBAL(uint32_t, 0x10329124u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-512)));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (t6 == 0u)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        goto L_101c4158;
    }
    ecx = t7;
    edx = t8;
L_101c4125: ;
    E_101c4125: ;
    xi_st32(pnx_sp0 + (-852), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-832))));
    xi_st32(pnx_sp0 + (-856), (uint32_t)(ebx));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-832));
    *out_ecx = ecx;
    *out_edx = edx;
    t10 = pnx_gcall_at((pnx_sp0_src - 0x350u), (XI_GLOBAL(uint32_t, 0x10329120u)), 0x10u, 0u, 0u, 0u, 2u, ebx, (uint32_t)(pnx_sp0_src + (uint32_t)(-832)));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (t10 != 0u)
    {
        edx = t12;
        goto L_101c40d0;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
    E_101c4135: ;
    xi_st32(pnx_sp0 + (-852), (uint32_t)(ebx));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t13 = pnx_gcall_at((pnx_sp0_src - 0x350u), (XI_GLOBAL(uint32_t, 0x1032911cu)), 0x10u, 0u, 0u, 0u, 1u, ebx);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-852), (uint32_t)(arg1));
    t16 = pnx_gcall_at((pnx_sp0_src - 0x350u), (XI_GLOBAL(uint32_t, 0x1032920cu)), 0x10u, 0u, 0u, 0u, 1u, arg1);
    *out_ebx = xi_ld32(pnx_sp0 + (-836));
    *out_esi = xi_ld32(pnx_sp0 + (-844));
    *out_edi = xi_ld32(pnx_sp0 + (-848));
    *out_ebp = xi_ld32(pnx_sp0 + (-840));
    return (-(t16 != 0u) & 2u) - 1u;
L_101c4158: ;
    E_101c4158: ;
    xi_st32(pnx_sp0 + (-852), (uint32_t)(ebx));
    *out_eax = eax;
    t9 = pnx_gcall_at((pnx_sp0_src - 0x350u), (XI_GLOBAL(uint32_t, 0x1032911cu)), 0x10u, 0u, 0u, 0u, 1u, ebx);
    *out_ebx = xi_ld32(pnx_sp0 + (-836));
    *out_esi = xi_ld32(pnx_sp0 + (-844));
    *out_edi = xi_ld32(pnx_sp0 + (-848));
    *out_ebp = xi_ld32(pnx_sp0 + (-840));
    return 0xffffffffu;
}
