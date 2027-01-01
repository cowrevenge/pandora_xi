/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102088b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_102088b0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkItemData_LoadItemDataNow_NOICON_1015bc40.h"
#include "CheckUse_i_shared_step_a_100fcbc0.h"
#include "YkWndItemCtrlPlntSubC_make_list_inner_step_shared_step_100fcc50.h"
#include "YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_inner_step_102079d0.h"
#include "YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_shared_step_10207990.h"
#include "YkWndListItem_Set_101f4b20.h"
#include "operator_delete_10311bf0.h"

uint32_t YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber(uint32_t pnx_entry, unsigned char *self, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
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
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
    case 0x102088beu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); goto E_102088be;
    case 0x102088c5u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); goto E_102088c5;
    case 0x102088d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); goto E_102088d5;
    case 0x102088dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); goto E_102088dc;
    case 0x102088ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_20 = xi_ld32(pnx_sp0 + (-32)); in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); goto E_102088ec;
    case 0x10208903u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_20 = xi_ld32(pnx_sp0 + (-32)); in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); goto E_10208903;
    case 0x10208912u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_20 = xi_ld32(pnx_sp0 + (-32)); in_edi = xi_ld32(pnx_sp0 + (-28)); in_ebp = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); goto E_10208912;
    case 0x1020891bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1020891b;
    case 0x10208924u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10208924;
    case 0x1020893au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1020893a;
    case 0x10208964u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10208964;
    case 0x1020896au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1020896a;
    case 0x10208973u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10208973;
    case 0x1020897cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1020897c;
    case 0x10208996u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10208996;
    case 0x102089afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102089af;
    case 0x102089b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102089b8;
    case 0x102089c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102089c9;
    case 0x102089d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102089d1;
    case 0x102089e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102089e5;
    case 0x102089f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102089f6;
    case 0x102089fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102089fd;
    case 0x10208a0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10208a0a;
    case 0x10208a1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10208a1a;
    case 0x10208a21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10208a21;
    case 0x10208a35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10208a35;
    case 0x10208a3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10208a3e;
    case 0x10208a48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10208a48;
    case 0x10208a4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10208a4e;
    case 0x10208a53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10208a53;
    case 0x10208a5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10208a5c;
    case 0x10208a5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10208a5e;
    case 0x10208a63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10208a63;
    case 0x10208a75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10208a75;
    case 0x10208a7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10208a7c;
    case 0x10208a81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10208a81;
    case 0x10208aa0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10208aa0;
    case 0x10208aa5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10208aa5;
    case 0x10208aabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10208aab;
    case 0x10208ab3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10208ab3;
    case 0x10208abbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10208abb;
    case 0x10208acdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10208acd;
    case 0x10208ad6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10208ad6;
    case 0x10208adbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10208adb;
    case 0x10208adfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10208adf;
    case 0x10208b38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10208b38;
    case 0x10208b49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10208b49;
    case 0x10208b4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10208b4b;
    default: break;
    }

    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x21u)) != 0u)
    {
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        goto L_10208912;
    }
    E_102088be: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) == 0u)
    {
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
    E_102088c5: ;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
        operator_delete(eax, (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx);
        t1 = (*out_ecx);
        t2 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(0u));
        ecx = t1;
        edx = t2;
    }
    E_102088d5: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
    E_102088dc: ;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x800u));
        *out_eax = eax;
        { xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp)); pnx_callee_eax = (*out_eax); *out_edx = edx; t3 = Allocator_Generic(0x800u, (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx); }
        t4 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(t3));
        edx = t4;
    }
    E_102088ec: ;
    edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
    eax = 0u;
    ecx = 0x200u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
        ebx = in_ebx;
        esi = in_esi;
        loc_18 = in_ebp;
        loc_1c = in_edi;
        goto L_10208b4b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
    E_10208903: ;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x21u), (uint8_t)(1u));
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x21u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x21u));
        ebx = in_ebx;
        esi = in_esi;
        loc_18 = in_ebp;
        loc_1c = in_edi;
        goto L_10208b4b;
    }
L_10208912: ;
    E_10208912: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    esi = 1u;
    edi = 0u;
    loc_18 = in_ebp;
    loc_1c = in_edi;
    loc_20 = in_ebx;
    loc_24 = in_esi;
L_1020891b: ;
    E_1020891b: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)))) & 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
        goto L_1020896a;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
    E_10208924: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(esi + 0x2100u));
    *out_eax = eax;
    *out_edx = edx;
    t5 = (XI_GLOBAL(uint32_t, 0x10621808u));
    t6 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, t5), esi + 0x2100u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_edi), (*out_esi), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (t6 == 0u)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
    }
    else
    {
        eax = t6;
    E_1020893a: ;
        xi_st16(XI_PTR(unsigned char *, esi * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) + 2u), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax + 0x14f4u))))));
        t9 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax + 0x14dcu))));
        t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
        xi_st32(XI_PTR(unsigned char *, esi * 8u + t10 + 4u), (uint32_t)(t9));
        t11 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
        xi_st8(XI_PTR(unsigned char *, esi * 8u + t11), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi * 8u + t11)) | 1u));
        eax = esi * 8u + t11;
        ecx = t10;
        edx = t9;
    }
    E_10208964: ;
    if ((int32_t)(edi + 1u) > 40)
    {
        edi = edi + 1u;
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        goto L_10208973;
    }
    edi = edi + 1u;
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
L_1020896a: ;
    E_1020896a: ;
    if ((int32_t)(esi + 1u) < 256)
    {
        esi = esi + 1u;
        goto L_1020891b;
    }
L_10208973: ;
    E_10208973: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    ebx = 1u;
    loc_10 = 1u;
L_1020897c: ;
    E_1020897c: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x1202u));
    t12 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x22u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t12));
    *out_edi = edi;
    *out_eax = eax;
    *out_ecx = t12;
    *out_edx = edx;
    t13 = YkWndItemCtrlPlntSubC_make_list_inner_step_shared_step(0u, t12, 0x1202u, ebx, (*out_eax), (*out_ecx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_eax), (pnx_sp0_src - 0x34u), &pnx_callee_esi);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if ((uint8_t)t13 == 0u)
    {
        eax = t13;
        ecx = t14;
        edx = t15;
    }
    else
    {
        ecx = t14;
    E_10208996: ;
        t16 = xi_ld32(XI_PTR(unsigned char *, ebx * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) + 4u));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t16));
        if (!(xi_ld8(XI_PTR(unsigned char *, ebx * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)))) & 1u))
        {
            eax = ebx * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u))));
            edx = t16;
        }
        else
        {
            eax = ebx * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u))));
            edx = t16;
            loc_c = t16;
    E_102089af: ;
            if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) == 0u)
            {
                ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
                goto L_102089c9;
            }
            ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    E_102089b8: ;
            if (xi_ld16(XI_PTR(unsigned char *, eax + 2u)) != (uint32_t)(int16_t)ecx)
            {
                eax = (uint32_t)(int16_t)ecx;
                goto L_10208b38;
            }
L_102089c9: ;
    E_102089c9: ;
            if (edx == 0u)
            {
    E_10208a5e: ;
                xi_st8(pnx_sp0 + (-17), (uint8_t)(0u));
            }
            else
            {
    E_102089d1: ;
                eax = (XI_GLOBAL(uint32_t, 0x1066442cu)) + 0x1du;
                edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
                esi = 0xffffffe3u - (XI_GLOBAL(uint32_t, 0x1066442cu));
                edi = (XI_GLOBAL(uint32_t, 0x1066442cu));
L_102089e5: ;
    E_102089e5: ;
                xi_st8(XI_PTR(unsigned char *, edx), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + 8u)) - xi_ld8(XI_PTR(unsigned char *, eax)))));
                if ((int32_t)(eax + esi + 1u) <= 7)
                {
                    ecx = eax + esi + 1u;
                    eax = eax + 1u;
                    edx = edx + 1u;
                    goto L_102089e5;
                }
                edx = edx + 1u;
    E_102089f6: ;
                if ((int32_t)xi_ld32(XI_PTR(unsigned char *, edi + 0x14u)) >= 0)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, edi + 0x14u));
    E_102089fd: ;
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
                    *out_eax = eax;
                    *out_edx = edx;
                    t17 = YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_inner_step(XI_CAST(unsigned char *, edi), 1u, (*out_edi), (*out_edx), (pnx_sp0_src - 0x2cu), out_ecx, &pnx_callee_edi, out_edx);
                    t18 = (*out_edx);
                    if (t17 == 0u)
                    {
                        loc_c = xi_ld32(pnx_sp0 + (-12));
                    }
                    else
                    {
                        eax = t17;
                        edx = t18;
    E_10208a0a: ;
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
                        *out_eax = eax;
                        { pnx_callee_eax = (*out_eax); t19 = CTkItemData_LoadItemDataNow_NOICON(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), eax, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (pnx_sp0_src - 0x2cu), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
                        if (t19 == 0u)
                        {
                            loc_c = xi_ld32(pnx_sp0 + (-12));
                        }
                        else
                        {
                            eax = t19;
    E_10208a1a: ;
                            ecx = 0u;
                            esi = xi_ld32(XI_PTR(unsigned char *, eax + 0x18u));
                            eax = 0u;
                            cf = 0u;
                            pf = PARITY(0u);
                            zf = 1u;
                            sf = 0u;
                            of = 0u;
L_10208a21: ;
    E_10208a21: ;
                            xi_st8(XI_PTR(unsigned char *, eax + pnx_sp0_src - 8u), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + pnx_sp0_src - 8u)) + (esi >> (ecx & 0x1fu) & 0xfu))));
                            if ((int32_t)(ecx + 4u) <= 28)
                            {
                                eax = eax + 1u;
                                cf = ecx + 4u < 0x1cu;
                                pf = PARITY((uint8_t)(ecx - 0x18u));
                                zf = ecx == 0x18u;
                                sf = (int32_t)(ecx - 0x18u) < 0;
                                of = ((ecx + 4u ^ 0x1cu) & (ecx + 4u ^ ecx - 0x18u)) >> 0x1fu;
                                ecx = ecx + 4u;
                                goto L_10208a21;
                            }
                            loc_c = xi_ld32(pnx_sp0 + (-12));
                        }
                    }
                }
    E_10208a35: ;
                xi_st8(pnx_sp0 + (-17), (uint8_t)(1u));
                ecx = 0u;
                edx = 0u;
                cf = 0u;
                pf = PARITY(0u);
                zf = 1u;
                sf = 0u;
                of = 0u;
L_10208a3e: ;
    E_10208a3e: ;
                if ((loc_c >> (ecx & 0x1fu) & 0xfu) != 0u)
                {
                    eax = (loc_c >> (ecx & 0x1fu) & 0xffffff00u) | (loc_c >> (ecx & 0x1fu) & 0xfu);
    E_10208a48: ;
                    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, edx + pnx_sp0_src - 8u)) < (int8_t)eax)
                    {
    E_10208a4e: ;
                        xi_st8(pnx_sp0 + (-17), (uint8_t)(0u));
                    }
                }
    E_10208a53: ;
                if ((int32_t)(ecx + 4u) <= 28)
                {
                    edx = edx + 1u;
                    cf = ecx + 4u < 0x1cu;
                    pf = PARITY((uint8_t)(ecx - 0x18u));
                    zf = ecx == 0x18u;
                    sf = (int32_t)(ecx - 0x18u) < 0;
                    of = ((ecx + 4u ^ 0x1cu) & (ecx + 4u ^ ecx - 0x18u)) >> 0x1fu;
                    ecx = ecx + 4u;
                    goto L_10208a3e;
                }
                edx = edx + 1u;
    E_10208a5c: ;
            }
    E_10208a63: ;
            if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u)) != ebx + 0x2100u)
            {
                eax = ebx + 0x2100u;
                ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10u));
    E_10208a7c: ;
                esi = 2u;
                edi = 0x80808080u;
L_10208a81: ;
    E_10208a81: ;
                xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(0x1200u));
                t20 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x22u));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(t20));
                *out_edi = edi;
                *out_eax = t20;
                *out_ecx = ecx;
                *out_edx = edx;
                t21 = CheckUse_i_shared_step_a(t20, 0x1200u, esi, (*out_eax));
                t22 = (*out_ecx);
                t23 = (*out_edx);
                if (xi_ld32(pnx_sp0 + (-16)) != (uint8_t)t21)
                {
                    eax = (uint8_t)t21;
                    ecx = t22;
                    edx = t23;
                    ebx = xi_ld32(pnx_sp0 + (-16));
                }
                else
                {
                    eax = (uint8_t)t21;
                    ecx = t22;
                    edx = t23;
                    ebx = xi_ld32(pnx_sp0 + (-16));
    E_10208aa0: ;
                    edi = 0x80509050u;
                }
    E_10208aa5: ;
                if ((int32_t)(esi + 1u) < 14)
                {
                    esi = esi + 1u;
                    goto L_10208a81;
                }
    E_10208aab: ;
                if (edi == 0x80808080u)
                {
    E_10208ab3: ;
                    if (xi_ld8(pnx_sp0 + (-17)) == 0u)
                    {
    E_10208abb: ;
                        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066442cu)) + 0x14u)) < 0)
                        {
                            edi = 0x80404040u;
                        }
                        else
                        {
                            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066442cu)) + 0x14u));
                            ecx = (XI_GLOBAL(uint32_t, 0x1066442cu));
    E_10208acd: ;
                            *out_edi = 0x80404040u;
                            *out_eax = eax;
                            t24 = YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_shared_step(XI_CAST(unsigned char *, ecx), (*out_edx), (pnx_sp0_src - 0x28u), out_ecx, out_edx);
                            if (t24 != ebx)
                            {
                                edi = 0x80404040u;
                            }
                            else
                            {
    E_10208ad6: ;
                                edi = 0x80509050u;
                            }
                        }
                    }
                }
    E_10208adb: ;
                ebx = xi_ld32(pnx_sp0 + (-16));
            }
            else
            {
    E_10208a75: ;
                edi = 0x80804020u;
            }
    E_10208adf: ;
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0x80808080u));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(ebx + 0x2100u));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0x15u));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
            t25 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) * 0x54u;
            *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) * 8u - xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
            t26 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
            t27 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu));
            t28 = YkWndListItem_Set(XI_CAST(unsigned char *, t25), 0x80808080u, 0u, 0x15u, ebx + 0x2100u, t27, out_edx);
            t29 = (*out_edx);
            xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(ebx + 0x2100u));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0x19u));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
            t30 = YkWndListItem_Set(XI_CAST(unsigned char *, t25), edi, 1u, 0x19u, ebx + 0x2100u, t29, out_edx);
            t31 = (*out_ecx);
            t32 = (*out_edx);
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0x288u));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0xeu));
            *out_ecx = t31;
            *out_edx = t32;
            t33 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x288u, (*out_edx), (pnx_sp0_src - 0x30u), 0xeu, 0x288u, &pnx_callee_eax, out_ecx, out_edx);
            t34 = (*out_ecx);
            t35 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, t25 + 0x4cu), (uint32_t)(t33));
            xi_st32(XI_PTR(unsigned char *, t25 + 0x48u), (uint32_t)(ebx + 0x2100u));
            t36 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) + 1u;
            t37 = xi_ld32(pnx_sp0 + (-16));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(t36));
            eax = t36;
            ecx = t34;
            edx = t35;
            ebx = t37;
        }
    }
L_10208b38: ;
    E_10208b38: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(ebx + 1u));
    if ((int32_t)(ebx + 1u) < 256)
    {
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_10 = ebx + 1u;
        ebx = ebx + 1u;
        goto L_1020897c;
    }
    E_10208b49: ;
    ebx = xi_ld32(pnx_sp0 + (-32));
    esi = xi_ld32(pnx_sp0 + (-36));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
L_10208b4b: ;
    E_10208b4b: ;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = loc_1c;
    *out_ebp = loc_18;
    return eax;
}
