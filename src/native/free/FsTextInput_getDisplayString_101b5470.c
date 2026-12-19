/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b5470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_getDisplayString_101b5470.h"
#include "FsPhraseConstructor_FsPhraseConstructor_convertPhrase_101ac990.h"
#include "FsPhraseConstructor_getIndexedStringLen_101ac200.h"
#include "FsTextInput_GetActiveBuffer_101ac1b0.h"

uint32_t FsTextInput_getDisplayString(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[2224];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 2184;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_840;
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
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x101b548eu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-2128)); in_esi = xi_ld32(pnx_sp0 + (-2124)); in_ebp = xi_ld32(pnx_sp0 + (-2120)); in_ebx = xi_ld32(pnx_sp0 + (-2116)); *out_ebp = xi_ld32(pnx_sp0 + (-2120)); *out_ebx = xi_ld32(pnx_sp0 + (-2116)); *out_edi = xi_ld32(pnx_sp0 + (-2128)); *out_esi = xi_ld32(pnx_sp0 + (-2124)); goto E_101b548e;
    case 0x101b54a6u: ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b54a6;
    case 0x101b54a9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b54a9;
    case 0x101b54b8u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-2128)); in_esi = xi_ld32(pnx_sp0 + (-2124)); in_ebp = xi_ld32(pnx_sp0 + (-2120)); in_ebx = xi_ld32(pnx_sp0 + (-2116)); *out_ebp = xi_ld32(pnx_sp0 + (-2120)); *out_ebx = xi_ld32(pnx_sp0 + (-2116)); *out_edi = xi_ld32(pnx_sp0 + (-2128)); *out_esi = xi_ld32(pnx_sp0 + (-2124)); goto E_101b54b8;
    case 0x101b54c3u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-2128)); in_esi = xi_ld32(pnx_sp0 + (-2124)); in_ebp = xi_ld32(pnx_sp0 + (-2120)); in_ebx = xi_ld32(pnx_sp0 + (-2116)); *out_ebp = xi_ld32(pnx_sp0 + (-2120)); *out_ebx = xi_ld32(pnx_sp0 + (-2116)); *out_edi = xi_ld32(pnx_sp0 + (-2128)); *out_esi = xi_ld32(pnx_sp0 + (-2124)); goto E_101b54c3;
    case 0x101b54d2u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-2128)); in_esi = xi_ld32(pnx_sp0 + (-2124)); in_ebp = xi_ld32(pnx_sp0 + (-2120)); in_ebx = xi_ld32(pnx_sp0 + (-2116)); *out_ebp = xi_ld32(pnx_sp0 + (-2120)); *out_ebx = xi_ld32(pnx_sp0 + (-2116)); *out_edi = xi_ld32(pnx_sp0 + (-2128)); *out_esi = xi_ld32(pnx_sp0 + (-2124)); goto E_101b54d2;
    case 0x101b54dbu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-2128)); in_esi = xi_ld32(pnx_sp0 + (-2124)); in_ebp = xi_ld32(pnx_sp0 + (-2120)); in_ebx = xi_ld32(pnx_sp0 + (-2116)); *out_ebp = xi_ld32(pnx_sp0 + (-2120)); *out_ebx = xi_ld32(pnx_sp0 + (-2116)); *out_edi = xi_ld32(pnx_sp0 + (-2128)); *out_esi = xi_ld32(pnx_sp0 + (-2124)); goto E_101b54db;
    case 0x101b5508u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-2128)); in_esi = xi_ld32(pnx_sp0 + (-2124)); in_ebp = xi_ld32(pnx_sp0 + (-2120)); in_ebx = xi_ld32(pnx_sp0 + (-2116)); *out_ebp = xi_ld32(pnx_sp0 + (-2120)); *out_ebx = xi_ld32(pnx_sp0 + (-2116)); *out_edi = xi_ld32(pnx_sp0 + (-2128)); *out_esi = xi_ld32(pnx_sp0 + (-2124)); goto E_101b5508;
    case 0x101b5516u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-2128)); in_esi = xi_ld32(pnx_sp0 + (-2124)); in_ebp = xi_ld32(pnx_sp0 + (-2120)); in_ebx = xi_ld32(pnx_sp0 + (-2116)); *out_ebp = xi_ld32(pnx_sp0 + (-2120)); *out_ebx = xi_ld32(pnx_sp0 + (-2116)); *out_edi = xi_ld32(pnx_sp0 + (-2128)); *out_esi = xi_ld32(pnx_sp0 + (-2124)); goto E_101b5516;
    case 0x101b552du: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b552d;
    case 0x101b5536u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5536;
    case 0x101b5540u: eax = in_eax; ecx = in_ecx; ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5540;
    case 0x101b5559u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5559;
    case 0x101b5564u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5564;
    case 0x101b5568u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5568;
    case 0x101b5582u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5582;
    case 0x101b5589u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5589;
    case 0x101b559au: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b559a;
    case 0x101b559cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b559c;
    case 0x101b55b2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b55b2;
    case 0x101b55b7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_840 = xi_ld32(pnx_sp0 + (-2112)); goto E_101b55b7;
    case 0x101b55beu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_840 = xi_ld32(pnx_sp0 + (-2112)); goto E_101b55be;
    case 0x101b55e4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b55e4;
    case 0x101b55eeu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b55ee;
    case 0x101b55f2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b55f2;
    case 0x101b55f6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b55f6;
    case 0x101b5613u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5613;
    case 0x101b5621u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_840 = xi_ld32(pnx_sp0 + (-2112)); goto E_101b5621;
    case 0x101b5661u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-2128)); in_esi = xi_ld32(pnx_sp0 + (-2124)); in_ebp = xi_ld32(pnx_sp0 + (-2120)); in_ebx = xi_ld32(pnx_sp0 + (-2116)); *out_ebp = xi_ld32(pnx_sp0 + (-2120)); *out_ebx = xi_ld32(pnx_sp0 + (-2116)); *out_edi = xi_ld32(pnx_sp0 + (-2128)); *out_esi = xi_ld32(pnx_sp0 + (-2124)); goto E_101b5661;
    case 0x101b567cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b567c;
    case 0x101b5688u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5688;
    case 0x101b568cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b568c;
    default: break;
    }
E_101b5470:
    xi_st32(pnx_sp0 + (-2116), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-2120), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-2124), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-2128), (uint32_t)(in_edi));
    t1 = xi_ld32(self + (61704));
    xi_st8(self + (61725), (uint8_t)(0u));
    if (t1 != 1u)
    {
        eax = t1;
        goto L_101b54b8;
    }
    eax = t1;
E_101b548e:
    xi_st32(pnx_sp0 + (-2132), (uint32_t)(0x1037c7f8u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-2156), xi_ld32(pnx_sp0 + (-2132)));
    pnx_gcall(0x101908d0u, 0x0u, 0u, 0u, 0u, 0u);
    t2 = machine_edx;
    if (arg1 == 0u)
    {
        edx = t2;
    }
    else
    {
        edx = t2;
E_101b54a6:
        xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)(0u));
    }
E_101b54a9:
    *out_ebx = xi_ld32(pnx_sp0 + (-2116));
    *out_esi = xi_ld32(pnx_sp0 + (-2124));
    *out_edi = xi_ld32(pnx_sp0 + (-2128));
    *out_ebp = xi_ld32(pnx_sp0 + (-2120));
    *out_edx = edx;
    return 0u;
L_101b54b8: ;
E_101b54b8:
    if (arg1 != 0u) goto L_101b54d2;
E_101b54c3:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_101b54d2: ;
E_101b54d2:
    if (xi_ld8(self + (61218)) != 1u) goto L_101b5508;
E_101b54db:
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xec34u);
    ecx = (uint32_t)(uintptr_t)(self);
L_101b54e5: ;
E_101b54e5:
    t3 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTRP(unsigned char *, arg1 + eax - (uint32_t)(uintptr_t)(self) - 0xec34u), (uint8_t)((uint8_t)t3));
    if ((uint8_t)t3 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t3;
        goto L_101b54e5;
    }
    ecx = (ecx & 0xffffff00u) | t3;
E_101b54ef:
    edi = arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t4 = ~ecx - 1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = (uint32_t)(uintptr_t)(arg1 - ((uint32_t)(uintptr_t)(self) + 0xec34u));
    return t4;
L_101b5508: ;
E_101b5508:
    if (xi_ld8(self + (61676)) != 0u) goto L_101b5661;
    eax = (eax & 0xffffff00u) | xi_ld8(self + (61676));
E_101b5516:
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (2132), xi_ld32(pnx_sp0 + (-2128)));
    t5 = (uint32_t)(uintptr_t)((FsPhraseConstructor_getIndexedStringLen((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7e30u), &pnx_callee_eax), 0u));
    t6 = in_ecx;
    t7 = machine_edx;
    if ((int32_t)t5 <= 1050)
    {
        eax = t5;
        edx = t7;
        ebx = t5;
        goto L_101b5559;
    }
    ecx = t6;
E_101b552d:
    eax = 0x1037c7f0u;
L_101b5536: ;
E_101b5536:
    t8 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, arg1 + eax - 0x1037c7f0u), (uint8_t)((uint8_t)t8));
    if ((uint8_t)t8 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t8;
        goto L_101b5536;
    }
    ecx = (ecx & 0xffffff00u) | t8;
E_101b5540:
    edi = arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t9 = ~ecx - 1u;
    *out_ebx = xi_ld32(pnx_sp0 + (-2116));
    *out_esi = xi_ld32(pnx_sp0 + (-2124));
    *out_edi = xi_ld32(pnx_sp0 + (-2128));
    *out_ebp = xi_ld32(pnx_sp0 + (-2120));
    *out_edx = arg1 - 0x1037c7f0u;
    return t9;
L_101b5559: ;
E_101b5559:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (2128), xi_ld32(pnx_sp0 + (-2128)));
    t10 = (uint32_t)(uintptr_t)((FsTextInput_GetActiveBuffer((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7e30u), &pnx_callee_eax), 0u));
    t11 = machine_edx;
    if ((int32_t)ebx <= 0)
    {
        eax = t10;
        edx = t11;
        goto L_101b5582;
    }
    eax = t10;
    edx = t11;
E_101b5564:
    if (eax == 0u) goto L_101b5582;
E_101b5568:
    esi = eax;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2104));
    ecx = ebx >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = ebx & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    eax = ebx;
    esi = ebx;
L_101b5589: ;
E_101b5589:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (2128), xi_ld32(pnx_sp0 + (-2128)));
    t12 = pnx_gcall(0x101ac560u, 0x0u, 0u, 0u, 0u, 0u);
    t13 = machine_edx;
    if ((int32_t)t12 > (int32_t)esi)
    {
        eax = t12;
        goto L_101b559c;
    }
    eax = t12;
    edx = t13;
    edi = t12;
    zf = t12 == esi;
E_101b559a:
    if (!zf) goto L_101b55ee;
L_101b559c: ;
E_101b559c:
    xi_st32(pnx_sp0 + (-2132), (uint32_t)(0x41au - esi));
    t20 = esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2104));
    xi_st32(pnx_sp0 + (-2136), (uint32_t)(t20));
    xi_st32(pnx_sp0 + (2128), xi_ld32(pnx_sp0 + (-2128)));
    t21 = pnx_gcall(0x101b72f0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t20), (uint32_t)(uintptr_t)(0x41au - esi));
    eax = t21;
    esi = esi + t21;
L_101b55b2: ;
E_101b55b2:
    xi_st8(XI_PTR(unsigned char *, esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2104))), (uint8_t)(0u));
L_101b55b7: ;
E_101b55b7:
L_101b55be: ;
E_101b55be:
    xi_st32(pnx_sp0 + (-2132), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-2136), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-2140), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-2144), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2104))));
    xi_st32(pnx_sp0 + (-2148), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-2152), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (2128), xi_ld32(pnx_sp0 + (-2128)));
    t23 = (uint32_t)(uintptr_t)(FsPhraseConstructor_FsPhraseConstructor_convertPhrase((struct FsPhraseConstructor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7e30u), arg1, arg2, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2104)), esi, 0u, 1u, 0u, ebx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7e30u), edi, machine_edx, esi, machine_edx, &pnx_callee_ecx, &pnx_callee_edx));
    if ((int32_t)t23 >= 0)
    {
        eax = t23;
E_101b5688:
        xi_st8(XI_PTR(unsigned char *, arg1 + eax), (uint8_t)(0u));
    }
    else
    {
E_101b55e4:
        xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)(0u));
        eax = 0u;
    }
E_101b568c:
    esi = arg1;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xec34u);
    ecx = eax >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = eax & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    xi_st8(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self) + 0xec34u), (uint8_t)(0u));
    t24 = xi_ld32(pnx_sp0 + (-2128));
    xi_st8(self + (61218), (uint8_t)(1u));
    *out_ebx = xi_ld32(pnx_sp0 + (-2116));
    *out_esi = xi_ld32(pnx_sp0 + (-2124));
    *out_edi = t24;
    *out_ebp = xi_ld32(pnx_sp0 + (-2120));
    *out_edx = eax;
    return eax;
L_101b5582: ;
E_101b5582:
    xi_st8(pnx_sp0 + (-2104), (uint8_t)(0u));
    esi = 0u;
    goto L_101b5589;
L_101b55ee: ;
E_101b55ee:
    if ((int32_t)edi >= (int32_t)esi) goto L_101b55b7;
E_101b55f2:
    if ((int32_t)edi < 0) goto L_101b55b7;
E_101b55f6:
    xi_st32(pnx_sp0 + (-2132), (uint32_t)(0x41au - esi));
    xi_st32(pnx_sp0 + (-2136), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1052))));
    xi_st32(pnx_sp0 + (2128), xi_ld32(pnx_sp0 + (-2128)));
    t14 = pnx_gcall(0x101b72f0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1052))), (uint32_t)(uintptr_t)(0x41au - esi));
    t15 = in_ecx;
    if ((int32_t)t14 <= 0)
    {
        eax = t14;
        goto L_101b55b7;
    }
    ecx = t15;
    ebx = t14;
E_101b5613:
    xi_st32(pnx_sp0 + (-2112), (uint32_t)(ebx + esi));
    if ((int32_t)(ebx + esi) >= 1050)
    {
        eax = ebx + esi;
        goto L_101b55b7;
    }
    loc_840 = ebx + esi;
E_101b5621:
    xi_st32(pnx_sp0 + (-2132), (uint32_t)(esi - edi));
    t16 = edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2104));
    xi_st32(pnx_sp0 + (-2108), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-2136), (uint32_t)(t16));
    t17 = ebx + edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2104));
    xi_st32(pnx_sp0 + (-2140), (uint32_t)(t17));
    *out_eax = t17;
    xi_st32(pnx_sp0 + (2128), xi_ld32(pnx_sp0 + (-2120)));
    t18 = pnx_gcall(0x10314a10u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t17), (uint32_t)(uintptr_t)(t16), (uint32_t)(uintptr_t)(esi - edi), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2128))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2124))));
    t19 = xi_ld32(pnx_sp0 + (-2108));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1052));
    edi = t19;
    ecx = ebx >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = ebx & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    eax = t18;
    esi = xi_ld32(pnx_sp0 + (-2112));
    goto L_101b55b2;
L_101b5661: ;
E_101b5661:
    xi_st32(pnx_sp0 + (-2132), (uint32_t)(0x41au));
    xi_st32(pnx_sp0 + (-2136), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2104))));
    xi_st32(pnx_sp0 + (2120), xi_ld32(pnx_sp0 + (-2128)));
    t22 = pnx_gcall(0x101b7d00u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2104))), 0x41au);
    if ((int32_t)t22 >= 0)
    {
        eax = t22;
        esi = t22;
    }
    else
    {
        eax = t22;
E_101b567c:
        xi_st8(pnx_sp0 + (-2104), (uint8_t)(0u));
        esi = 0u;
    }
    goto L_101b55be;
    return eax;
}
