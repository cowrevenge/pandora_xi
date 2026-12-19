/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10079420.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_nominate_10079420.h"
#include "FsPreParser_get_currentIndex_101ad830.h"
#include "cmd_chat_prepare_text_1018fb30.h"
#include "gcSwitchProposal_100f8cc0.h"

uint32_t cmd_nominate(uint32_t pnx_entry, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[1216];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 1176;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_460;
    uint32_t loc_464;
    uint32_t loc_468;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t10;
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
    case 0x10079443u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_10079443;
    case 0x10079455u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_10079455;
    case 0x1007945au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_1007945a;
    case 0x1007945eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_1007945e;
    case 0x10079463u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_468 = xi_ld32(pnx_sp0 + (-1128)); loc_464 = xi_ld32(pnx_sp0 + (-1124)); loc_460 = xi_ld32(pnx_sp0 + (-1120)); goto E_10079463;
    case 0x10079468u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_468 = xi_ld32(pnx_sp0 + (-1128)); loc_464 = xi_ld32(pnx_sp0 + (-1124)); loc_460 = xi_ld32(pnx_sp0 + (-1120)); goto E_10079468;
    case 0x10079486u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_468 = xi_ld32(pnx_sp0 + (-1128)); loc_464 = xi_ld32(pnx_sp0 + (-1124)); loc_460 = xi_ld32(pnx_sp0 + (-1120)); goto E_10079486;
    case 0x100794b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_100794b6;
    case 0x100794c5u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_100794c5;
    case 0x100794cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_100794ca;
    case 0x100794ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_100794ce;
    case 0x100794d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_100794d4;
    case 0x100794e6u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_100794e6;
    case 0x100794ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_100794eb;
    case 0x100794efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_100794ef;
    case 0x100794fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_100794fd;
    case 0x1007950fu: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_1007950f;
    case 0x10079514u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_10079514;
    case 0x10079518u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_10079518;
    case 0x10079526u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_10079526;
    case 0x10079538u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_10079538;
    case 0x1007953du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_1007953d;
    case 0x10079545u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_10079545;
    case 0x10079554u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_10079554;
    case 0x10079559u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_10079559;
    case 0x10079561u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_10079561;
    case 0x10079573u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_10079573;
    case 0x10079578u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_10079578;
    case 0x1007957cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_1007957c;
    case 0x1007958au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_1007958a;
    case 0x10079599u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_10079599;
    case 0x1007959eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_1007959e;
    case 0x100795a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_100795a2;
    case 0x100795b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_100795b0;
    case 0x100795c2u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_100795c2;
    case 0x100795c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_100795c7;
    case 0x100795cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_100795cb;
    case 0x100795d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_100795d8;
    case 0x100795e7u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_100795e7;
    case 0x100795ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_100795ec;
    case 0x100795f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_100795f0;
    case 0x100795fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_100795fd;
    case 0x1007960fu: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_1007960f;
    case 0x10079614u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_10079614;
    case 0x10079618u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_10079618;
    case 0x10079626u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_10079626;
    case 0x10079638u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_10079638;
    case 0x1007963du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_1007963d;
    case 0x10079641u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_10079641;
    case 0x1007964fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_1007964f;
    case 0x10079661u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_10079661;
    case 0x10079666u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_10079666;
    case 0x1007966eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_1007966e;
    case 0x10079680u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_10079680;
    case 0x10079685u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_10079685;
    case 0x1007968du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_1007968d;
    case 0x1007969fu: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_1007969f;
    case 0x100796a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_100796a4;
    case 0x100796acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_100796ac;
    case 0x100796beu: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_100796be;
    case 0x100796c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_100796c3;
    case 0x100796c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_100796c7;
    case 0x100796d9u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_100796d9;
    case 0x100796deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_100796de;
    case 0x100796e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_100796e2;
    case 0x100796f4u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_100796f4;
    case 0x100796f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_100796f9;
    case 0x100796fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_100796fd;
    case 0x10079714u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_10079714;
    case 0x10079726u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_10079726;
    case 0x1007972bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_1007972b;
    case 0x1007972fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_1007972f;
    case 0x10079743u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_10079743;
    case 0x10079751u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1128)); in_esi = xi_ld32(pnx_sp0 + (-1124)); in_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_ebx = xi_ld32(pnx_sp0 + (-1120)); *out_edi = xi_ld32(pnx_sp0 + (-1128)); *out_esi = xi_ld32(pnx_sp0 + (-1124)); goto E_10079751;
    case 0x10079762u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10079762;
    case 0x10079769u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10079769;
    case 0x10079773u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10079773;
    case 0x1007977du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007977d;
    case 0x10079786u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10079786;
    case 0x10079790u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_468 = xi_ld32(pnx_sp0 + (-1128)); loc_464 = xi_ld32(pnx_sp0 + (-1124)); loc_460 = xi_ld32(pnx_sp0 + (-1120)); goto E_10079790;
    case 0x100797b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_468 = xi_ld32(pnx_sp0 + (-1128)); loc_464 = xi_ld32(pnx_sp0 + (-1124)); loc_460 = xi_ld32(pnx_sp0 + (-1120)); goto E_100797b0;
    case 0x100797c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_468 = xi_ld32(pnx_sp0 + (-1128)); loc_464 = xi_ld32(pnx_sp0 + (-1124)); loc_460 = xi_ld32(pnx_sp0 + (-1120)); goto E_100797c2;
    default: break;
    }
E_10079420:
    xi_st32(pnx_sp0 + (-1120), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-1124), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-1128), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e0u))) + (4));
    xi_st8(pnx_sp0 + (-1112), (uint8_t)(1u));
    if (t1 == 0u)
    {
        eax = t1;
        edx = in_edx;
        goto L_10079743;
    }
    eax = t1;
E_10079443:
    esi = eax;
    edi = 0x10357cb0u;
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (zf)
    {
        edx = 0u;
    }
    else
    {
E_10079455:
        edx = -cf + 1u - cf;
    }
E_1007945a:
    if (edx != 0u) goto L_100794b6;
E_1007945e:
    xi_st8(pnx_sp0 + (-1112), (uint8_t)(2u));
    loc_460 = in_ebx;
    loc_464 = in_esi;
    loc_468 = in_edi;
L_10079463: ;
E_10079463:
    xi_st8(pnx_sp0 + (-1116), (uint8_t)(5u));
L_10079468: ;
E_10079468:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e4u)) + (uint8_t)xi_ld32(pnx_sp0 + (-1112)) * 4u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x103551e4u)) + (uint8_t)xi_ld32(pnx_sp0 + (-1112)) * 4u;
        edx = (XI_GLOBAL(uint32_t, 0x103551e4u));
        goto L_10079790;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103551e4u)) + (uint8_t)xi_ld32(pnx_sp0 + (-1112)) * 4u));
    edx = (XI_GLOBAL(uint32_t, 0x103551e4u));
E_10079486:
    xi_st32(pnx_sp0 + (-1132), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-1136), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
    xi_st32(pnx_sp0 + (-1148), xi_ld32(pnx_sp0 + (-1108)));
    cmd_chat_prepare_text((uint32_t)(uintptr_t)(pnx_sp0 + (-1024)), (uint32_t)(uintptr_t)(pnx_sp0 + (-1024)), edx, ecx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_ecx);
    xi_st32(pnx_sp0 + (-1140), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
    t7 = xi_ld32(pnx_sp0 + (-1116));
    xi_st32(pnx_sp0 + (-1144), (uint32_t)(t7));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024));
    xi_st32(pnx_sp0 + (1108), xi_ld32(pnx_sp0 + (-1136)));
    gcSwitchProposal(XI_CAST(unsigned char *, t7), (uint32_t)(uintptr_t)(pnx_sp0 + (-1024)), (uint32_t)(uintptr_t)(pnx_sp0 + (-1024)), in_df, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-1120));
    *out_esi = xi_ld32(pnx_sp0 + (-1124));
    *out_edi = xi_ld32(pnx_sp0 + (-1128));
    *out_edx = t8;
    return arg3;
L_100794b6: ;
E_100794b6:
    esi = eax;
    edi = 0x1034f7b0u;
    ecx = 2u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (zf)
    {
        edx = 0u;
    }
    else
    {
E_100794c5:
        edx = -cf + 1u - cf;
    }
E_100794ca:
    if (edx != 0u) goto L_100794d4;
E_100794ce:
    xi_st8(pnx_sp0 + (-1112), (uint8_t)(2u));
    loc_460 = in_ebx;
    loc_464 = in_esi;
    loc_468 = in_edi;
    goto L_10079463;
L_100794d4: ;
E_100794d4:
    esi = eax;
    edi = 0x10357ca8u;
    ecx = 6u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (zf)
    {
        edx = 0u;
    }
    else
    {
E_100794e6:
        edx = -cf + 1u - cf;
    }
E_100794eb:
    if (edx != 0u) goto L_100794fd;
E_100794ef:
    xi_st8(pnx_sp0 + (-1116), (uint8_t)(6u));
    xi_st8(pnx_sp0 + (-1112), (uint8_t)(2u));
    loc_460 = in_ebx;
    loc_464 = in_esi;
    loc_468 = in_edi;
    goto L_10079468;
L_100794fd: ;
E_100794fd:
    esi = eax;
    edi = 0x10357ca4u;
    ecx = 3u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (zf)
    {
        edx = 0u;
    }
    else
    {
E_1007950f:
        edx = -cf + 1u - cf;
    }
E_10079514:
    if (edx != 0u) goto L_10079526;
E_10079518:
    xi_st8(pnx_sp0 + (-1116), (uint8_t)(6u));
    xi_st8(pnx_sp0 + (-1112), (uint8_t)(2u));
    loc_460 = in_ebx;
    loc_464 = in_esi;
    loc_468 = in_edi;
    goto L_10079468;
L_10079526: ;
E_10079526:
    esi = eax;
    edi = 0x10357c9cu;
    ecx = 5u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (zf)
    {
        edx = 0u;
    }
    else
    {
E_10079538:
        edx = -cf + 1u - cf;
    }
E_1007953d:
    if (edx == 0u) goto L_100796fd;
E_10079545:
    esi = eax;
    edi = 0x10357c98u;
    ecx = 2u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (zf)
    {
        edx = 0u;
    }
    else
    {
E_10079554:
        edx = -cf + 1u - cf;
    }
E_10079559:
    if (edx == 0u) goto L_1007972f;
E_10079561:
    esi = eax;
    edi = 0x10357c90u;
    ecx = 6u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (zf)
    {
        edx = 0u;
    }
    else
    {
E_10079573:
        edx = -cf + 1u - cf;
    }
E_10079578:
    if (edx != 0u) goto L_1007958a;
E_1007957c:
    xi_st8(pnx_sp0 + (-1116), (uint8_t)(1u));
    xi_st8(pnx_sp0 + (-1112), (uint8_t)(2u));
    loc_460 = in_ebx;
    loc_464 = in_esi;
    loc_468 = in_edi;
    goto L_10079468;
L_1007958a: ;
E_1007958a:
    esi = eax;
    edi = 0x10357c8cu;
    ecx = 2u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (zf)
    {
        edx = 0u;
    }
    else
    {
E_10079599:
        edx = -cf + 1u - cf;
    }
E_1007959e:
    if (edx != 0u) goto L_100795b0;
E_100795a2:
    xi_st8(pnx_sp0 + (-1116), (uint8_t)(1u));
    xi_st8(pnx_sp0 + (-1112), (uint8_t)(2u));
    loc_460 = in_ebx;
    loc_464 = in_esi;
    loc_468 = in_edi;
    goto L_10079468;
L_100795b0: ;
E_100795b0:
    esi = eax;
    edi = 0x10357c80u;
    ecx = 0xau;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (zf)
    {
        edx = 0u;
    }
    else
    {
E_100795c2:
        edx = -cf + 1u - cf;
    }
E_100795c7:
    if (edx != 0u) goto L_100795d8;
E_100795cb:
    xi_st8(pnx_sp0 + (-1116), (uint8_t)(2u));
    xi_st8(pnx_sp0 + (-1112), (uint8_t)(2u));
    loc_460 = in_ebx;
    loc_464 = in_esi;
    loc_468 = in_edi;
    goto L_10079468;
L_100795d8: ;
E_100795d8:
    esi = eax;
    edi = 0x10357c7cu;
    ecx = 2u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (zf)
    {
        edx = 0u;
    }
    else
    {
E_100795e7:
        edx = -cf + 1u - cf;
    }
E_100795ec:
    if (edx != 0u) goto L_100795fd;
E_100795f0:
    xi_st8(pnx_sp0 + (-1116), (uint8_t)(2u));
    xi_st8(pnx_sp0 + (-1112), (uint8_t)(2u));
    loc_460 = in_ebx;
    loc_464 = in_esi;
    loc_468 = in_edi;
    goto L_10079468;
L_100795fd: ;
E_100795fd:
    esi = eax;
    edi = 0x10357c4cu;
    ecx = 0xbu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (zf)
    {
        edx = 0u;
    }
    else
    {
E_1007960f:
        edx = -cf + 1u - cf;
    }
E_10079614:
    if (edx != 0u) goto L_10079626;
E_10079618:
    xi_st8(pnx_sp0 + (-1116), (uint8_t)(3u));
    xi_st8(pnx_sp0 + (-1112), (uint8_t)(2u));
    loc_460 = in_ebx;
    loc_464 = in_esi;
    loc_468 = in_edi;
    goto L_10079468;
L_10079626: ;
E_10079626:
    esi = eax;
    edi = 0x10357c48u;
    ecx = 3u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (zf)
    {
        edx = 0u;
    }
    else
    {
E_10079638:
        edx = -cf + 1u - cf;
    }
E_1007963d:
    if (edx != 0u) goto L_1007964f;
E_10079641:
    xi_st8(pnx_sp0 + (-1116), (uint8_t)(3u));
    xi_st8(pnx_sp0 + (-1112), (uint8_t)(2u));
    loc_460 = in_ebx;
    loc_464 = in_esi;
    loc_468 = in_edi;
    goto L_10079468;
L_1007964f: ;
E_1007964f:
    esi = eax;
    edi = 0x10357c5cu;
    ecx = 6u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (zf)
    {
        edx = 0u;
    }
    else
    {
E_10079661:
        edx = -cf + 1u - cf;
    }
E_10079666:
    if (edx == 0u)
    {
        loc_460 = in_ebx;
        loc_464 = in_esi;
        loc_468 = in_edi;
        goto L_100797b0;
    }
E_1007966e:
    esi = eax;
    edi = 0x10357c40u;
    ecx = 8u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (zf)
    {
        edx = 0u;
    }
    else
    {
E_10079680:
        edx = -cf + 1u - cf;
    }
E_10079685:
    if (edx == 0u)
    {
        loc_460 = in_ebx;
        loc_464 = in_esi;
        loc_468 = in_edi;
        goto L_100797b0;
    }
E_1007968d:
    esi = eax;
    edi = 0x10357c3cu;
    ecx = 3u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (zf)
    {
        edx = 0u;
    }
    else
    {
E_1007969f:
        edx = -cf + 1u - cf;
    }
E_100796a4:
    if (edx == 0u)
    {
        loc_460 = in_ebx;
        loc_464 = in_esi;
        loc_468 = in_edi;
        goto L_100797b0;
    }
E_100796ac:
    esi = eax;
    edi = 0x10357c34u;
    ecx = 8u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (zf)
    {
        edx = 0u;
    }
    else
    {
E_100796be:
        edx = -cf + 1u - cf;
    }
E_100796c3:
    if (edx == 0u) goto L_1007972f;
E_100796c7:
    esi = eax;
    edi = 0x10357c30u;
    ecx = 3u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (zf)
    {
        edx = 0u;
    }
    else
    {
E_100796d9:
        edx = -cf + 1u - cf;
    }
E_100796de:
    if (edx == 0u) goto L_1007972f;
E_100796e2:
    esi = eax;
    edi = 0x10357c74u;
    ecx = 6u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (zf)
    {
        edx = 0u;
    }
    else
    {
E_100796f4:
        edx = -cf + 1u - cf;
    }
E_100796f9:
    if (edx != 0u) goto L_10079714;
L_100796fd: ;
E_100796fd:
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1108));
    eax = 0u;
    ecx = 0x15u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-1132), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1108))));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1108));
    loc_460 = in_ebx;
    loc_464 = in_esi;
    loc_468 = in_edi;
L_100797c2: ;
E_100797c2:
    xi_st16(pnx_sp0 + (-1100), (uint16_t)(0x69u));
    *out_ebx = 2u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1136), xi_ld32(pnx_sp0 + (-1132)));
    pnx_gcall(0x100a1ab0u, 0x0u, 0u, 0u, 0u, 0u);
    t5 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-1120));
    *out_esi = xi_ld32(pnx_sp0 + (-1124));
    *out_edi = xi_ld32(pnx_sp0 + (-1128));
    *out_edx = t5;
    return arg3;
L_10079714: ;
E_10079714:
    esi = eax;
    edi = 0x10357c70u;
    ecx = 3u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (zf)
    {
        eax = 0u;
    }
    else
    {
E_10079726:
        eax = -cf + 1u - cf;
    }
E_1007972b:
    if (eax != 0u) goto L_10079743;
L_1007972f: ;
E_1007972f:
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1108));
    eax = 0u;
    ecx = 0x15u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-1132), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1108))));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1108));
    loc_460 = in_ebx;
    loc_464 = in_esi;
    loc_468 = in_edi;
    goto L_100797c2;
L_10079743: ;
E_10079743:
    if ((XI_GLOBAL(uint32_t, 0x10662da4u)) == 0u)
    {
        loc_460 = in_ebx;
        loc_464 = in_esi;
        loc_468 = in_edi;
        goto L_10079463;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10662da4u));
E_10079751:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1132), xi_ld32(pnx_sp0 + (-1128)));
    t2 = (FsPreParser_get_currentIndex(XI_CAST(uint32_t *, ecx), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t3 = (*out_edx);
    if (t2 - 3u > 9u)
    {
        loc_460 = in_ebx;
        loc_464 = in_esi;
        loc_468 = in_edi;
        goto L_10079463;
    }
    eax = t2 - 3u;
    edx = t3;
E_10079762:
    t4 = xi_ld32(XI_PTR(unsigned char *, 0x100797e4u + eax * 4u));
    switch (t4 - XI_RD)
    {
    case 0x10079463u: loc_460 = xi_ld32(pnx_sp0 + (-1120)); loc_464 = xi_ld32(pnx_sp0 + (-1124)); loc_468 = xi_ld32(pnx_sp0 + (-1128)); goto L_10079463;
    case 0x10079769u: goto L_10079769;
    case 0x10079773u: goto L_10079773;
    case 0x1007977du: goto L_1007977d;
    case 0x10079786u: goto L_10079786;
    case 0x100797b0u: loc_460 = xi_ld32(pnx_sp0 + (-1120)); loc_464 = xi_ld32(pnx_sp0 + (-1124)); loc_468 = xi_ld32(pnx_sp0 + (-1128)); goto L_100797b0;
    default: XI_TRAP(0x10079762u, "switch");
    }
    return 0;
L_10079769: ;
E_10079769:
    xi_st8(pnx_sp0 + (-1116), (uint8_t)(6u));
    loc_460 = xi_ld32(pnx_sp0 + (-1120));
    loc_464 = xi_ld32(pnx_sp0 + (-1124));
    loc_468 = xi_ld32(pnx_sp0 + (-1128));
    goto L_10079468;
L_10079773: ;
E_10079773:
    xi_st8(pnx_sp0 + (-1116), (uint8_t)(1u));
    loc_460 = xi_ld32(pnx_sp0 + (-1120));
    loc_464 = xi_ld32(pnx_sp0 + (-1124));
    loc_468 = xi_ld32(pnx_sp0 + (-1128));
    goto L_10079468;
L_1007977d: ;
E_1007977d:
    xi_st8(pnx_sp0 + (-1116), (uint8_t)(2u));
    loc_460 = xi_ld32(pnx_sp0 + (-1120));
    loc_464 = xi_ld32(pnx_sp0 + (-1124));
    loc_468 = xi_ld32(pnx_sp0 + (-1128));
    goto L_10079468;
L_10079786: ;
E_10079786:
    xi_st8(pnx_sp0 + (-1116), (uint8_t)(3u));
    loc_460 = xi_ld32(pnx_sp0 + (-1120));
    loc_464 = xi_ld32(pnx_sp0 + (-1124));
    loc_468 = xi_ld32(pnx_sp0 + (-1128));
    goto L_10079468;
L_10079790: ;
E_10079790:
    xi_st32(pnx_sp0 + (-1132), (uint32_t)(0u));
    t9 = xi_ld32(pnx_sp0 + (-1116));
    xi_st32(pnx_sp0 + (-1136), (uint32_t)(t9));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1128), xi_ld32(pnx_sp0 + (-1128)));
    gcSwitchProposal(XI_CAST(unsigned char *, t9), 0u, 0u, in_df, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-1120));
    *out_esi = xi_ld32(pnx_sp0 + (-1124));
    *out_edi = xi_ld32(pnx_sp0 + (-1128));
    *out_edx = t10;
    return arg3;
L_100797b0: ;
E_100797b0:
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1108));
    eax = 0u;
    ecx = 0x15u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-1132), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1108))));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1108));
    goto L_100797c2;
    return eax;
}
