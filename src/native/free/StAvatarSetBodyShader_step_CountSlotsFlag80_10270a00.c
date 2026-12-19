/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10270a00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatarSetBodyShader_step_CountSlotsFlag80_10270a00.h"
#include "Mdl_CountSlotsFlag80_1026ff10.h"
#include "Mdl_FindNthNegative_1026ff50.h"
#include "Mdl_GetSlotPtrs_10270260.h"
#include "StAvatarSetBodyShader_step_CountSlotsFlag80_shared_step_10273860.h"
#include "sqmdModel_GetItemName_10279ad0.h"

uint32_t StAvatarSetBodyShader_step_CountSlotsFlag80(uint32_t pnx_entry, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[244];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 204;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_90;
    uint32_t loc_94;
    uint32_t loc_98;
    uint32_t loc_9c;
    uint32_t loc_a0;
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
    uint32_t t2;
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
    case 0x10270a26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-148)); *out_esi = xi_ld32(pnx_sp0 + (-148)); goto E_10270a26;
    case 0x10270a29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_10270a29;
    case 0x10270a43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10270a43;
    case 0x10270a5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10270a5f;
    case 0x10270a6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10270a6c;
    case 0x10270a98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10270a98;
    case 0x10270aa3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10270aa3;
    case 0x10270aaeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10270aae;
    case 0x10270ab9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10270ab9;
    case 0x10270ac1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10270ac1;
    case 0x10270acbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10270acb;
    case 0x10270ae2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10270ae2;
    case 0x10270af2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10270af2;
    case 0x10270afau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10270afa;
    case 0x10270afeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10270afe;
    case 0x10270b08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10270b08;
    case 0x10270b12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10270b12;
    case 0x10270b16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10270b16;
    case 0x10270b1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10270b1b;
    case 0x10270b1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10270b1f;
    case 0x10270b42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10270b42;
    case 0x10270b4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10270b4a;
    case 0x10270b56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10270b56;
    case 0x10270b5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10270b5a;
    case 0x10270b6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_10270b6b;
    case 0x10270b6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_10270b6e;
    default: break;
    }
E_10270a00:
    xi_st32(pnx_sp0 + (-148), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-152), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-176), xi_ld32(pnx_sp0 + (-148)));
    (Mdl_CountSlotsFlag80((uint32_t)(uintptr_t)(pnx_sp0 + (-140))), 0u);
    t1 = (*out_edx);
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
    if ((int32_t)xi_ld32(pnx_sp0 + (-140)) <= 0)
    {
        ebx = in_ebx;
        ebp = in_ebp;
        edi = in_edi;
        loc_94 = in_esi;
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-140));
        edx = t1;
E_10270a26:
        xi_st32(pnx_sp0 + (-152), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(in_ebp));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(in_edi));
        esi = 0u;
        loc_94 = in_esi;
        loc_98 = in_ebx;
        loc_90 = 0u;
        loc_9c = in_ebp;
        loc_a0 = in_edi;
L_10270a29: ;
E_10270a29:
        xi_st32(pnx_sp0 + (-164), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-136))));
        xi_st32(pnx_sp0 + (-168), (uint32_t)(esi));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-136));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-160)));
        (Mdl_FindNthNegative(esi, (uint32_t)(uintptr_t)(pnx_sp0 + (-136))), 0u);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if ((int32_t)xi_ld32(pnx_sp0 + (-136)) < 0)
        {
            edx = t3;
        }
        else
        {
            eax = xi_ld32(pnx_sp0 + (-136));
            ecx = t2;
E_10270a43:
            xi_st32(pnx_sp0 + (-164), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-168), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-132))));
            xi_st32(pnx_sp0 + (-172), (uint32_t)(eax));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-132));
            xi_st32(pnx_sp0 + (160), xi_ld32(pnx_sp0 + (-160)));
            (Mdl_GetSlotPtrs(eax, (uint32_t)(uintptr_t)(pnx_sp0 + (-132)), XI_CAST(uint32_t *, 0u)), 0u);
            t4 = (*out_edx);
            if (xi_ld32(pnx_sp0 + (-132)) == 0u)
            {
                edx = t4;
            }
            else
            {
                edx = t4;
                ebp = xi_ld32(pnx_sp0 + (-132));
E_10270a5f:
                if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (88)) <= 0) goto L_10270b5a;
                ebx = 0u;
L_10270a6c: ;
E_10270a6c:
                t5 = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(XI_PTR(unsigned char *, ebp) + (152))));
                xi_st32(pnx_sp0 + (-164), (uint32_t)(t5));
                xi_st32(pnx_sp0 + (-168), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-172), (uint32_t)(ebp));
                *out_eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (152));
                *out_ecx = t5;
                t6 = xi_ld32(XI_PTR(unsigned char *, ebp) + (152));
                xi_st32(pnx_sp0 + (160), xi_ld32(pnx_sp0 + (-160)));
                t7 = sqmdModel_GetItemName(0u, ebp, 1u, t5, eax, edx, esi, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
                t8 = (*out_ecx);
                edi = t7;
                eax = 0u;
                ecx = 0xffffffffu;
                cf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160)) < (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-172));
                pf = PARITY((uint8_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160))));
                af = ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-172)) ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160))) >> 4u & 1u;
                zf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) == 0xa0u;
                sf = (int32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160))) < 0;
                of = (((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-172)) ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160))) & ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160)) ^ 0xcu)) >> 0x1fu;
                while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
                if ((int32_t)(~ecx - 1u) < 6)
                {
                    edx = t7;
                }
                else
                {
                    ecx = ~ecx - 1u;
                    edx = t7;
E_10270a98:
                    if (xi_ld8(XI_PTR(unsigned char *, ecx + edx - 6u)) == 0x43u)
                    {
E_10270aa3:
                        if (xi_ld8(XI_PTR(unsigned char *, ecx + edx - 5u)) == 0x48u)
                        {
E_10270aae:
                            if (xi_ld8(XI_PTR(unsigned char *, ecx + edx - 4u)) == 0x47u)
                            {
E_10270ab9:
                                eax = edx;
                                esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)) - edx;
L_10270ac1: ;
E_10270ac1:
                                t9 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                                xi_st8(XI_PTR(unsigned char *, eax + esi), (uint8_t)((uint8_t)t9));
                                if ((uint8_t)t9 != 0u)
                                {
                                    eax = eax + 1u;
                                    edx = (edx & 0xffffff00u) | t9;
                                    goto L_10270ac1;
                                }
                                edx = (edx & 0xffffff00u) | t9;
E_10270acb:
                                t10 = xi_ld32(XI_PTR(unsigned char *, ebp) + (52));
                                xi_st8(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-131))), (uint8_t)((uint8_t)((uint8_t)arg1 + 0x30u)));
                                if ((int32_t)t10 <= 0)
                                {
                                    edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)arg1 + 0x30u);
                                    goto L_10270b4a;
                                }
                                eax = t10;
                                edx = (edx & 0xffffff00u) | (uint8_t)((uint8_t)arg1 + 0x30u);
                                edi = 0u;
L_10270ae2: ;
E_10270ae2:
                                xi_st32(pnx_sp0 + (-164), (uint32_t)(edi));
                                xi_st32(pnx_sp0 + (-168), (uint32_t)(1u));
                                xi_st32(pnx_sp0 + (-172), (uint32_t)(ebp));
                                *out_eax = eax;
                                *out_ecx = ecx;
                                *out_edx = edx;
                                xi_st32(pnx_sp0 + (160), xi_ld32(pnx_sp0 + (-160)));
                                t11 = sqmdModel_GetItemName(0u, ebp, 1u, edi, eax, edx, esi, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
                                t12 = (*out_ecx);
                                t13 = (*out_edx);
                                eax = t11;
                                ecx = t12;
                                edx = t13;
                                esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
L_10270af2: ;
E_10270af2:
                                if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != xi_ld8(XI_PTR(unsigned char *, esi) + (0)))
                                {
                                    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                                    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                                    cf = xi_ld8(XI_PTR(unsigned char *, eax) + (0)) < xi_ld8(XI_PTR(unsigned char *, esi) + (0));
                                    goto L_10270b16;
                                }
                                ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
E_10270afa:
                                if ((uint8_t)ecx == 0u) goto L_10270b12;
E_10270afe:
                                if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != xi_ld8(XI_PTR(unsigned char *, esi) + (1)))
                                {
                                    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
                                    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
                                    cf = xi_ld8(XI_PTR(unsigned char *, eax) + (1)) < xi_ld8(XI_PTR(unsigned char *, esi) + (1));
                                    goto L_10270b16;
                                }
                                ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
                                edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
E_10270b08:
                                if ((uint8_t)ecx != 0u)
                                {
                                    eax = eax + 2u;
                                    esi = esi + 2u;
                                    goto L_10270af2;
                                }
L_10270b12: ;
E_10270b12:
                                eax = 0u;
L_10270b1b: ;
E_10270b1b:
                                if (eax == 0u)
                                {
E_10270b1f:
                                    t14 = xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, ebp) + (44))));
                                    xi_st32(pnx_sp0 + (-164), (uint32_t)(t14));
                                    t15 = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(XI_PTR(unsigned char *, ebp) + (156))));
                                    xi_st32(pnx_sp0 + (-168), (uint32_t)(t15));
                                    xi_st32(pnx_sp0 + (-172), (uint32_t)(ebp));
                                    *out_edx = xi_ld32(XI_PTR(unsigned char *, ebp) + (156));
                                    t16 = xi_ld32(XI_PTR(unsigned char *, ebp) + (156));
                                    xi_st32(pnx_sp0 + (160), xi_ld32(pnx_sp0 + (-160)));
                                    (StAvatarSetBodyShader_step_CountSlotsFlag80_shared_step(ebp, t15, t14), 0u);
                                    t17 = (*out_edx);
                                    t18 = xi_ld32(XI_PTR(unsigned char *, ebp) + (152));
                                    xi_st32(XI_PTR(unsigned char *, ebx * 4u + t18), (uint32_t)(edi));
                                    ecx = t18;
                                    edx = t17;
                                }
E_10270b42:
                                if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (52)))
                                {
                                    eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (52));
                                    edi = edi + 1u;
                                    goto L_10270ae2;
                                }
                            }
                        }
                    }
                }
L_10270b4a: ;
E_10270b4a:
                if ((int32_t)(ebx + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (88)))
                {
                    ebx = ebx + 1u;
                    goto L_10270a6c;
                }
E_10270b56:
                esi = xi_ld32(pnx_sp0 + (-144));
            }
        }
L_10270b5a: ;
E_10270b5a:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(esi + 1u));
        if ((int32_t)(esi + 1u) < (int32_t)xi_ld32(pnx_sp0 + (-140)))
        {
            eax = xi_ld32(pnx_sp0 + (-140));
            loc_94 = xi_ld32(pnx_sp0 + (-148));
            loc_98 = xi_ld32(pnx_sp0 + (-152));
            loc_90 = esi + 1u;
            esi = esi + 1u;
            loc_9c = xi_ld32(pnx_sp0 + (-156));
            loc_a0 = xi_ld32(pnx_sp0 + (-160));
            goto L_10270a29;
        }
E_10270b6b:
        ebx = xi_ld32(pnx_sp0 + (-152));
        ebp = xi_ld32(pnx_sp0 + (-156));
        edi = xi_ld32(pnx_sp0 + (-160));
        loc_94 = xi_ld32(pnx_sp0 + (-148));
    }
E_10270b6e:
    *out_ebx = ebx;
    *out_esi = loc_94;
    *out_edi = edi;
    *out_ebp = ebp;
    return 0u;
L_10270b16: ;
E_10270b16:
    eax = -cf + 1u - cf;
    goto L_10270b1b;
    return eax;
}
