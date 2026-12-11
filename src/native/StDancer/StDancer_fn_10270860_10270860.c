/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10270860.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StDancer_fn_10270860_10270860.h"
#include "Mdl_FindNthFlag40_1026fec0.h"
#include "Mdl_GetSlotPtrs_10270260.h"
#include "StAvatarSetBodyShader_step_CountSlotsFlag80_shared_step_10273860.h"
#include "StDancer_fn_1026fe80_1026fe80.h"
#include "sqmdModel_GetItemName_10279ad0.h"

uint32_t StDancer_fn_10270860(uint32_t pnx_entry, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[248];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 208;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_8c;
    uint32_t loc_94;
    uint32_t loc_98;
    uint32_t loc_9c;
    uint32_t loc_a0;
    uint32_t loc_a4;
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
    case 0x10270886u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-152)); *out_esi = xi_ld32(pnx_sp0 + (-152)); goto E_10270886;
    case 0x10270889u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_8c = xi_ld32(pnx_sp0 + (-140)); goto E_10270889;
    case 0x102708a3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102708a3;
    case 0x102708bfu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102708bf;
    case 0x102708d0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_94 = xi_ld32(pnx_sp0 + (-148)); goto E_102708d0;
    case 0x10270905u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10270905;
    case 0x10270910u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10270910;
    case 0x1027091bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027091b;
    case 0x10270926u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10270926;
    case 0x1027092eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027092e;
    case 0x10270938u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10270938;
    case 0x1027094fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027094f;
    case 0x1027095fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027095f;
    case 0x10270967u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10270967;
    case 0x1027096bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027096b;
    case 0x10270975u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10270975;
    case 0x1027097fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027097f;
    case 0x10270983u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10270983;
    case 0x10270988u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10270988;
    case 0x1027098cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027098c;
    case 0x102709b3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102709b3;
    case 0x102709bbu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102709bb;
    case 0x102709cfu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_94 = xi_ld32(pnx_sp0 + (-148)); goto E_102709cf;
    case 0x102709d3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_94 = xi_ld32(pnx_sp0 + (-148)); goto E_102709d3;
    case 0x102709e4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_8c = xi_ld32(pnx_sp0 + (-140)); goto E_102709e4;
    case 0x102709e7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_8c = xi_ld32(pnx_sp0 + (-140)); goto E_102709e7;
    default: break;
    }
E_10270860:
    xi_st32(pnx_sp0 + (-152), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-180), xi_ld32(pnx_sp0 + (-152)));
    (StDancer_fn_1026fe80((uint32_t)(uintptr_t)(pnx_sp0 + (-144))), 0u);
    t1 = machine_edx;
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0u));
    if ((int32_t)xi_ld32(pnx_sp0 + (-144)) <= 0)
    {
        ebx = in_ebx;
        ebp = in_ebp;
        edi = in_edi;
        loc_98 = in_esi;
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-144));
        edx = t1;
E_10270886:
        xi_st32(pnx_sp0 + (-156), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(in_ebp));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(in_edi));
        esi = 0u;
        loc_98 = in_esi;
        loc_9c = in_ebx;
        loc_8c = 0u;
        loc_a0 = in_ebp;
        loc_a4 = in_edi;
L_10270889: ;
E_10270889:
        xi_st32(pnx_sp0 + (-168), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-136))));
        xi_st32(pnx_sp0 + (-172), (uint32_t)(esi));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-136));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-164)));
        (Mdl_FindNthFlag40(esi, (uint32_t)(uintptr_t)(pnx_sp0 + (-136))), 0u);
        t2 = in_ecx;
        t3 = machine_edx;
        if ((int32_t)xi_ld32(pnx_sp0 + (-136)) < 0)
        {
            edx = t3;
        }
        else
        {
            eax = xi_ld32(pnx_sp0 + (-136));
            ecx = t2;
E_102708a3:
            xi_st32(pnx_sp0 + (-168), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-172), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-132))));
            xi_st32(pnx_sp0 + (-176), (uint32_t)(eax));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-132));
            xi_st32(pnx_sp0 + (164), xi_ld32(pnx_sp0 + (-164)));
            (Mdl_GetSlotPtrs(eax, (uint32_t)(uintptr_t)(pnx_sp0 + (-132)), XI_CAST(uint32_t *, 0u)), 0u);
            t4 = machine_edx;
            if (xi_ld32(pnx_sp0 + (-132)) == 0u)
            {
                edx = t4;
            }
            else
            {
                edx = t4;
                ebp = xi_ld32(pnx_sp0 + (-132));
E_102708bf:
                xi_st32(pnx_sp0 + (-148), (uint32_t)(0u));
                if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (88)) <= 0) goto L_102709d3;
                eax = 0u;
                loc_94 = 0u;
L_102708d0: ;
E_102708d0:
                t5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (152)) + xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, ebp) + (160)))) * 4u));
                xi_st32(pnx_sp0 + (-168), (uint32_t)(t5));
                xi_st32(pnx_sp0 + (-172), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-176), (uint32_t)(ebp));
                *out_eax = t5;
                *out_ecx = xi_ld32(XI_PTR(unsigned char *, ebp) + (160));
                t6 = xi_ld32(XI_PTR(unsigned char *, ebp) + (160));
                t7 = xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, ebp) + (160))));
                xi_st32(pnx_sp0 + (164), xi_ld32(pnx_sp0 + (-164)));
                t8 = sqmdModel_GetItemName(0u, ebp, 1u, t5, eax, edx, esi, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
                t9 = in_ecx;
                edi = t8;
                eax = 0u;
                ecx = 0xffffffffu;
                cf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164)) < (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176));
                pf = PARITY((uint8_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))));
                af = ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176)) ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))) >> 4u & 1u;
                zf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) == 0xa4u;
                sf = (int32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))) < 0;
                of = (((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-176)) ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164))) & ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164)) ^ 0xcu)) >> 0x1fu;
                while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
                if ((int32_t)(~ecx - 1u) < 6)
                {
                    edx = t8;
                }
                else
                {
                    ecx = ~ecx - 1u;
                    edx = t8;
                    ebx = t7;
E_10270905:
                    if (xi_ld8(XI_PTR(unsigned char *, ecx + edx - 6u)) == 0x43u)
                    {
E_10270910:
                        if (xi_ld8(XI_PTR(unsigned char *, ecx + edx - 5u)) == 0x48u)
                        {
E_1027091b:
                            if (xi_ld8(XI_PTR(unsigned char *, ecx + edx - 4u)) == 0x47u)
                            {
E_10270926:
                                eax = edx;
                                esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)) - edx;
L_1027092e: ;
E_1027092e:
                                t10 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                                xi_st8(XI_PTR(unsigned char *, eax + esi), (uint8_t)((uint8_t)t10));
                                if ((uint8_t)t10 != 0u)
                                {
                                    eax = eax + 1u;
                                    edx = (edx & 0xffffff00u) | t10;
                                    goto L_1027092e;
                                }
                                edx = (edx & 0xffffff00u) | t10;
E_10270938:
                                t11 = xi_ld32(XI_PTR(unsigned char *, ebp) + (52));
                                xi_st8(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-131))), (uint8_t)((uint8_t)((uint8_t)arg1 + 0x30u)));
                                if ((int32_t)t11 <= 0)
                                {
                                    edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)arg1 + 0x30u);
                                    goto L_102709bb;
                                }
                                eax = t11;
                                edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)arg1 + 0x30u);
                                edi = 0u;
L_1027094f: ;
E_1027094f:
                                xi_st32(pnx_sp0 + (-168), (uint32_t)(edi));
                                xi_st32(pnx_sp0 + (-172), (uint32_t)(1u));
                                xi_st32(pnx_sp0 + (-176), (uint32_t)(ebp));
                                *out_eax = eax;
                                *out_ecx = ecx;
                                *out_edx = edx;
                                xi_st32(pnx_sp0 + (164), xi_ld32(pnx_sp0 + (-164)));
                                t12 = sqmdModel_GetItemName(0u, ebp, 1u, edi, eax, edx, esi, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
                                t13 = in_ecx;
                                t14 = machine_edx;
                                eax = t12;
                                ecx = t13;
                                edx = t14;
                                esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
L_1027095f: ;
E_1027095f:
                                if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != xi_ld8(XI_PTR(unsigned char *, esi) + (0)))
                                {
                                    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                                    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                                    cf = xi_ld8(XI_PTR(unsigned char *, eax) + (0)) < xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                                    goto L_10270983;
                                }
                                ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
E_10270967:
                                if ((uint8_t)ecx == 0u) goto L_1027097f;
E_1027096b:
                                if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != xi_ld8(XI_PTR(unsigned char *, esi) + (1)))
                                {
                                    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
                                    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
                                    cf = xi_ld8(XI_PTR(unsigned char *, eax) + (1)) < xi_ld8(XI_PTR(unsigned char *, esi) + (1));
                                    goto L_10270983;
                                }
                                ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
                                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
E_10270975:
                                if ((uint8_t)ecx != 0u)
                                {
                                    eax = eax + 2u;
                                    esi = esi + 2u;
                                    goto L_1027095f;
                                }
L_1027097f: ;
E_1027097f:
                                eax = 0u;
L_10270988: ;
E_10270988:
                                if (eax == 0u)
                                {
E_1027098c:
                                    t15 = xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, ebp) + (44))));
                                    xi_st32(pnx_sp0 + (-168), (uint32_t)(t15));
                                    t16 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (156)) + xi_ld32(pnx_sp0 + (-148)) * 4u));
                                    xi_st32(pnx_sp0 + (-172), (uint32_t)(t16));
                                    xi_st32(pnx_sp0 + (-176), (uint32_t)(ebp));
                                    *out_ecx = t16;
                                    xi_st32(pnx_sp0 + (164), xi_ld32(pnx_sp0 + (-164)));
                                    (StAvatarSetBodyShader_step_CountSlotsFlag80_shared_step(ebp, t16, t15), 0u);
                                    t17 = in_ecx;
                                    t18 = xi_ld32(XI_PTR(unsigned char *, ebp) + (152));
                                    xi_st32(XI_PTR(unsigned char *, ebx * 4u + t18), (uint32_t)(edi));
                                    ecx = t17;
                                    edx = t18;
                                }
E_102709b3:
                                if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (52)))
                                {
                                    eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (52));
                                    edi = edi + 1u;
                                    goto L_1027094f;
                                }
                            }
                        }
                    }
                }
L_102709bb: ;
E_102709bb:
                t19 = xi_ld32(pnx_sp0 + (-148)) + 1u;
                t20 = xi_ld32(pnx_sp0 + (-148));
                xi_st32(pnx_sp0 + (-148), (uint32_t)(t19));
                if ((int32_t)(t20 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (88)))
                {
                    eax = t19;
                    loc_94 = t19;
                    goto L_102708d0;
                }
E_102709cf:
                esi = xi_ld32(pnx_sp0 + (-140));
            }
        }
L_102709d3: ;
E_102709d3:
        xi_st32(pnx_sp0 + (-140), (uint32_t)(esi + 1u));
        if ((int32_t)(esi + 1u) < (int32_t)xi_ld32(pnx_sp0 + (-144)))
        {
            eax = xi_ld32(pnx_sp0 + (-144));
            loc_98 = xi_ld32(pnx_sp0 + (-152));
            loc_9c = xi_ld32(pnx_sp0 + (-156));
            loc_8c = esi + 1u;
            esi = esi + 1u;
            loc_a0 = xi_ld32(pnx_sp0 + (-160));
            loc_a4 = xi_ld32(pnx_sp0 + (-164));
            goto L_10270889;
        }
E_102709e4:
        ebx = xi_ld32(pnx_sp0 + (-156));
        ebp = xi_ld32(pnx_sp0 + (-160));
        edi = xi_ld32(pnx_sp0 + (-164));
        loc_98 = xi_ld32(pnx_sp0 + (-152));
    }
E_102709e7:
    *out_ebx = ebx;
    *out_esi = loc_98;
    *out_edi = edi;
    *out_ebp = ebp;
    return 0u;
L_10270983: ;
E_10270983:
    eax = -cf + 1u - cf;
    goto L_10270988;
    return eax;
}
