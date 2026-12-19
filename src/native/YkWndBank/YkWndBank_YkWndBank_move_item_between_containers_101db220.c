/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101db220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBank_YkWndBank_move_item_between_containers_101db220.h"
#include "CTkEquip_IsEquipment_10131f10.h"
#include "CTkInspect_CTkInspect_do_GetSlotForEntry_101334c0.h"
#include "KmItem_SearchFree_1021cc60.h"
#include "YkMyroom_fn_100f1080_100f1080.h"
#include "YkWndBank_move_item_between_containers_step_item_look_count_entries_101dbad0.h"
#include "gcGroupComlinkActiveGet_100e9730.h"

uint32_t YkWndBank_YkWndBank_move_item_between_containers(uint32_t pnx_entry, struct YkWndBank *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_c;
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
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x101db24eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(struct YkWndBank *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101db24e;
    case 0x101db252u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(struct YkWndBank *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101db252;
    case 0x101db258u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(struct YkWndBank *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101db258;
    case 0x101db25au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(struct YkWndBank *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101db25a;
    case 0x101db25fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(struct YkWndBank *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101db25f;
    case 0x101db268u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(struct YkWndBank *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101db268;
    case 0x101db27au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_101db27a;
    case 0x101db289u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(struct YkWndBank *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_101db289;
    case 0x101db29fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_101db29f;
    case 0x101db2b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db2b0;
    case 0x101db2b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db2b8;
    case 0x101db2c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db2c5;
    case 0x101db2c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db2c9;
    case 0x101db2d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db2d3;
    case 0x101db2d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db2d9;
    case 0x101db2ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db2eb;
    case 0x101db2f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db2f0;
    case 0x101db2f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db2f9;
    case 0x101db302u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db302;
    case 0x101db30bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db30b;
    case 0x101db314u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db314;
    case 0x101db31du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db31d;
    case 0x101db326u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db326;
    case 0x101db32fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db32f;
    case 0x101db338u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db338;
    case 0x101db33du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db33d;
    case 0x101db342u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db342;
    case 0x101db358u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db358;
    case 0x101db35du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db35d;
    case 0x101db371u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db371;
    case 0x101db376u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db376;
    case 0x101db37fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db37f;
    case 0x101db38fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db38f;
    case 0x101db394u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db394;
    case 0x101db39du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db39d;
    case 0x101db3a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_101db3a3;
    case 0x101db3c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db3c8;
    case 0x101db3d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db3d7;
    case 0x101db3d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db3d9;
    case 0x101db3dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_101db3db;
    case 0x101db3eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db3ea;
    case 0x101db3feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db3fe;
    case 0x101db411u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db411;
    case 0x101db422u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db422;
    case 0x101db42bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db42b;
    case 0x101db43au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db43a;
    case 0x101db44fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db44f;
    case 0x101db453u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db453;
    case 0x101db45cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db45c;
    case 0x101db461u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db461;
    case 0x101db46au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db46a;
    case 0x101db484u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db484;
    case 0x101db491u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db491;
    case 0x101db4a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db4a3;
    case 0x101db4c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db4c1;
    case 0x101db4ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db4cc;
    case 0x101db4dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_101db4da;
    case 0x101db4e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db4e9;
    case 0x101db504u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db504;
    case 0x101db523u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db523;
    case 0x101db527u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db527;
    case 0x101db52cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db52c;
    case 0x101db531u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db531;
    case 0x101db536u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db536;
    case 0x101db544u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db544;
    case 0x101db54eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db54e;
    case 0x101db55cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db55c;
    case 0x101db566u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db566;
    case 0x101db56du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db56d;
    case 0x101db581u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_101db581;
    case 0x101db58au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_101db58a;
    case 0x101db593u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_101db593;
    case 0x101db5a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_101db5a0;
    case 0x101db5a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_101db5a8;
    case 0x101db5b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db5b7;
    case 0x101db5cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db5cf;
    case 0x101db5d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db5d3;
    case 0x101db5dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db5db;
    case 0x101db5e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db5e4;
    case 0x101db5edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_101db5ed;
    case 0x101db5f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_101db5f2;
    case 0x101db5fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_101db5fa;
    case 0x101db609u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_101db609;
    case 0x101db614u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_101db614;
    case 0x101db61eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_101db61e;
    case 0x101db62du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_101db62d;
    default: break;
    }
E_101db220:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    *out_eax = ((uint32_t)(uintptr_t)self->field_0x0);
    t1 = ((uint32_t)(uintptr_t)self->field_0x0);
    xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (-24)));
    t2 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (100))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663468u))) + (88))) + (0));
    *out_edx = (XI_GLOBAL(uint32_t, 0x10663468u));
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663468u))) + (88))) + (0));
    t4 = (XI_GLOBAL(uint32_t, 0x10663468u));
    t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (100));
    t6 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (84))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (88))));
    t7 = (*out_edx);
    if (t2 != 1u)
    {
        eax = t6;
        edx = t7;
        esi = t5;
        edi = t2;
        goto L_101db252;
    }
    eax = t6;
    edx = t7;
    esi = t5;
    edi = t2;
E_101db24e:
    ebx = esi;
L_101db258: ;
E_101db258:
    esi = eax;
L_101db25a: ;
E_101db25a:
    if (edi != 1u) goto L_101db289;
E_101db25f:
    if (eax == 0x11u)
    {
        loc_c = in_ebx;
        loc_10 = in_ebp;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_101db3db;
    }
E_101db268:
    *out_edx = edx;
    t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663468u))) + (92));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t9 = (KmItem_SearchFree(XI_CAST(uint32_t *, t8), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if ((int8_t)t9 >= 0)
    {
        ecx = t10;
        edx = t11;
        goto L_101db29f;
    }
    edx = t11;
E_101db27a:
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = xi_ld32(pnx_sp0 + (-16));
    *out_edx = edx;
    return 0x80404040u;
L_101db252: ;
E_101db252:
    if (eax != esi)
    {
        ebx = eax;
        goto L_101db25a;
    }
    ebx = eax;
    goto L_101db258;
L_101db289: ;
E_101db289:
    *out_edx = (XI_GLOBAL(uint32_t, 0x10663740u));
    t12 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (96));
    t13 = (XI_GLOBAL(uint32_t, 0x10663740u));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t14 = (KmItem_SearchFree(XI_CAST(uint32_t *, t12), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if ((int8_t)t14 < 0)
    {
        edx = t16;
        loc_c = in_ebx;
        loc_10 = in_ebp;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_101db3db;
    }
    ecx = t15;
    edx = t16;
L_101db29f: ;
E_101db29f:
    if (ebx != 0x11u) goto L_101db358;
E_101db2b0:
    if (arg1 == 0u)
    {
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        goto L_101db3db;
    }
E_101db2b8:
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        goto L_101db3db;
    }
    ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
E_101db2c5:
    if (arg2 == 0u) goto L_101db2eb;
E_101db2c9:
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (5308)) == 0u) goto L_101db2eb;
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (5308));
E_101db2d3:
    if ((int8_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0)) >> 8u) >= 0)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        goto L_101db2eb;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_101db2d9:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(ecx));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    t17 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t18 = YkWndBank_move_item_between_containers_step_item_look_count_entries(0u, XI_CAST(unsigned char *, t17), ecx, eax, ebx, edx, esi, ebx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if ((uint8_t)t18 != 0u)
    {
        edx = t20;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        goto L_101db3db;
    }
    ecx = t19;
    edx = t20;
L_101db2eb: ;
E_101db2eb:
    if (esi == 0xbu) goto L_101db35d;
E_101db2f0:
    if (ebx == 0xcu) goto L_101db411;
E_101db2f9:
    if (esi == 0xcu) goto L_101db411;
E_101db302:
    if (ebx == 0xdu) goto L_101db3fe;
E_101db30b:
    if (esi == 0xdu) goto L_101db3fe;
E_101db314:
    if (ebx == 0xeu) goto L_101db3ea;
E_101db31d:
    if (esi == 0xeu) goto L_101db3ea;
E_101db326:
    if (ebx == 0xfu) goto L_101db3c8;
E_101db32f:
    if (esi == 0xfu) goto L_101db3c8;
E_101db338:
    if (ebx == 0x10u) goto L_101db342;
E_101db33d:
    if (esi != 0x10u) goto L_101db371;
L_101db342: ;
E_101db342:
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103601bcu))) + (180)) >> 7u;
    zf = !(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103601bcu))) + (180)) >> 7u & 1u);
L_101db3d9: ;
E_101db3d9:
    if (!zf) goto L_101db371;
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
L_101db3db: ;
E_101db3db:
    *out_ebx = loc_c;
    *out_esi = loc_14;
    *out_edi = loc_18;
    *out_ebp = loc_10;
    *out_edx = edx;
    return 0x80404040u;
L_101db358: ;
E_101db358:
    if (ebx != 0xbu) goto L_101db2eb;
L_101db35d: ;
E_101db35d:
    if (!(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103601bcu))) + (180)) >> 2u & 1u))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103601bcu))) + (180)) >> 2u;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        goto L_101db3db;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x103601bcu));
    edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103601bcu))) + (180)) >> 2u;
L_101db371: ;
E_101db371:
    if (ebx == 1u) goto L_101db37f;
    eax = ebx - 1u;
E_101db376:
    if (eax != 8u) goto L_101db422;
L_101db37f: ;
E_101db37f:
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (5300))) + (0)) == 0xau)
    {
        eax = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (5300))) + (0)) - 0xau;
        ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (5300));
        goto L_101db39d;
    }
    eax = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (5300))) + (0)) - 0xau;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (5300));
E_101db38f:
    if (eax == 2u)
    {
        eax = eax - 2u;
        goto L_101db39d;
    }
    eax = eax - 2u;
E_101db394:
    if (eax != 2u) goto L_101db422;
    eax = eax - 2u;
L_101db39d: ;
E_101db39d:
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (17)) & 0x40u) == 0u) goto L_101db422;
E_101db3a3:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t21 = (YkMyroom_fn_100f1080((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t22 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = xi_ld32(pnx_sp0 + (-16));
    *out_edx = xi_ld8(XI_PTR(unsigned char *, arg1) + (17)) & 3u;
    return (-(t21 != (xi_ld8(XI_PTR(unsigned char *, arg1) + (17)) & 3u)) & 0x1fdfe0u) - 0x7fbfbfc0u;
L_101db3c8: ;
E_101db3c8:
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103601bcu))) + (180)) >> 6u;
    edx = (XI_GLOBAL(uint32_t, 0x103601bcu));
L_101db3d7: ;
E_101db3d7:
    zf = !(eax & 1u);
    goto L_101db3d9;
L_101db3ea: ;
E_101db3ea:
    ecx = (XI_GLOBAL(uint32_t, 0x103601bcu));
    edx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103601bcu))) + (180)) >> 5u;
    zf = !(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103601bcu))) + (180)) >> 5u & 1u);
    goto L_101db3d9;
L_101db3fe: ;
E_101db3fe:
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103601bcu))) + (180)) >> 4u;
    zf = !(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103601bcu))) + (180)) >> 4u & 1u);
    goto L_101db3d9;
L_101db411: ;
E_101db411:
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103601bcu))) + (180)) >> 3u;
    edx = (XI_GLOBAL(uint32_t, 0x103601bcu));
    goto L_101db3d7;
L_101db422: ;
E_101db422:
    if (ebx > 0x10u) goto L_101db5d3;
E_101db42b:
    t23 = xi_ld32(XI_PTR(unsigned char *, 0x101db63cu + xi_ld8(XI_PTR(unsigned char *, 0x101db64cu + ebx)) * 4u));
    switch (t23 - XI_RD)
    {
    case 0x101db43au: eax = xi_ld8(XI_PTR(unsigned char *, 0x101db64cu + ebx)); goto L_101db43a;
    case 0x101db4e9u: eax = xi_ld8(XI_PTR(unsigned char *, 0x101db64cu + ebx)); goto L_101db4e9;
    case 0x101db5b7u: eax = xi_ld8(XI_PTR(unsigned char *, 0x101db64cu + ebx)); goto L_101db5b7;
    case 0x101db5d3u: goto L_101db5d3;
    default: XI_TRAP(0x101db433u, "switch");
    }
    return 0;
L_101db43a: ;
E_101db43a:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    t39 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (2));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t39));
    *out_ebx = ebx;
    *out_eax = eax;
    t40 = (XI_GLOBAL(uint32_t, 0x105781a8u));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t41 = CTkEquip_IsEquipment(XI_CAST(unsigned char *, t40), t39, 0u, ebx, edx, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t42 = (*out_ecx);
    t43 = (*out_edx);
    if ((uint8_t)t41 != 0u)
    {
        edx = t43;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        goto L_101db3db;
    }
    ecx = t42;
    edx = t43;
E_101db44f:
L_101db453: ;
E_101db453:
    if (esi == 8u) goto L_101db536;
E_101db45c:
    if ((int32_t)esi <= 9) goto L_101db46a;
E_101db461:
    if ((int32_t)esi <= 16) goto L_101db527;
L_101db46a: ;
E_101db46a:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t44 = gcGroupComlinkActiveGet(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), 1u, eax, (uint32_t *)(uintptr_t)(out_edx));
    t45 = (*out_ecx);
    t46 = (*out_edx);
    if ((uint8_t)t44 == 0u)
    {
        ecx = t45;
        goto L_101db4a3;
    }
    ecx = t45;
    edx = t46;
E_101db484:
    if ((uint8_t)arg2 != xi_ld8(XI_PTR(unsigned char *, arg1) + (2))) goto L_101db4a3;
    edx = (edx & 0xffffff00u) | (uint8_t)arg2;
E_101db491:
    if ((uint8_t)xi_ld32(pnx_sp0 + (-8)) == ebx)
    {
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        goto L_101db3db;
    }
    ecx = (uint8_t)xi_ld32(pnx_sp0 + (-8));
L_101db4a3: ;
E_101db4a3:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t47 = gcGroupComlinkActiveGet(XI_CAST(unsigned char *, ecx), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), 2u, eax, (uint32_t *)(uintptr_t)(out_edx));
    t48 = (*out_ecx);
    t49 = (*out_edx);
    if ((uint8_t)t47 == 0u)
    {
        ecx = t48;
        edx = t49;
        goto L_101db527;
    }
    eax = t47;
    ecx = t48;
    edx = t49;
E_101db4c1:
    if ((uint8_t)arg2 != xi_ld8(XI_PTR(unsigned char *, arg1) + (2)))
    {
        ecx = (ecx & 0xffffff00u) | (uint8_t)arg2;
        goto L_101db527;
    }
    ecx = (ecx & 0xffffff00u) | (uint8_t)arg2;
E_101db4cc:
    if ((uint8_t)xi_ld32(pnx_sp0 + (-8)) != ebx)
    {
        edx = (uint8_t)xi_ld32(pnx_sp0 + (-8));
        goto L_101db527;
    }
    edx = (uint8_t)xi_ld32(pnx_sp0 + (-8));
E_101db4da:
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = xi_ld32(pnx_sp0 + (-16));
    *out_edx = edx;
    return 0x80404040u;
L_101db4e9: ;
E_101db4e9:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0xffffffffu));
    t29 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (2));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t29));
    *out_edx = t29;
    t30 = (XI_GLOBAL(uint32_t, 0x105781b8u));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t31 = CTkInspect_CTkInspect_do_GetSlotForEntry(0u, XI_CAST(struct CTkInspect *, t30), t29, 0xffffffffu, 1u, in_ebp, ebx, edi, (*out_edx), esi, in_ebp, ebx, edi, esi, 1u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t32 = (*out_ecx);
    t33 = (*out_edx);
    if ((uint8_t)t31 != 0u)
    {
        edx = t33;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        goto L_101db3db;
    }
    ecx = t32;
    edx = t33;
E_101db504:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0xffffffffu));
    t34 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (2));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t34));
    *out_edx = edx;
    t35 = (XI_GLOBAL(uint32_t, 0x105781b8u));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t36 = CTkInspect_CTkInspect_do_GetSlotForEntry(0u, XI_CAST(struct CTkInspect *, t35), t34, 0xffffffffu, 9u, in_ebp, ebx, edi, (*out_edx), esi, in_ebp, ebx, edi, esi, 9u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t37 = (*out_ecx);
    t38 = (*out_edx);
    if ((uint8_t)t36 != 0u)
    {
        edx = t38;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        goto L_101db3db;
    }
    ecx = t37;
    edx = t38;
E_101db523:
L_101db527: ;
E_101db527:
    if (esi == 8u) goto L_101db536;
E_101db52c:
    if ((int32_t)esi <= 9) goto L_101db566;
E_101db531:
    if ((int32_t)esi > 16) goto L_101db566;
L_101db536: ;
E_101db536:
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (5328)) == 0u)
    {
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        goto L_101db3db;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (5328));
E_101db544:
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) == 0u)
    {
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        goto L_101db3db;
    }
E_101db54e:
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (5336)) == 0u)
    {
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        goto L_101db3db;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (5336));
E_101db55c:
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) == 0u)
    {
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        goto L_101db3db;
    }
L_101db566: ;
E_101db566:
    if (esi != 2u)
    {
        eax = esi - 2u;
        goto L_101db593;
    }
E_101db56d:
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (5300))) + (0)) == 0xau)
    {
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        goto L_101db3db;
    }
    eax = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (5300))) + (0)) - 0xau;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (5300));
E_101db581:
    if (eax == 2u)
    {
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        goto L_101db3db;
    }
    eax = eax - 2u;
E_101db58a:
    if (eax == 2u)
    {
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        goto L_101db3db;
    }
    eax = eax - 2u;
L_101db593: ;
E_101db593:
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663468u))) + (112)) != 0u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x10663468u));
        goto L_101db609;
    }
    edx = (XI_GLOBAL(uint32_t, 0x10663468u));
E_101db5a0:
    if (ebx - 1u > 8u) goto L_101db5f2;
    eax = ebx - 1u;
E_101db5a8:
    t50 = xi_ld32(XI_PTR(unsigned char *, 0x101db660u + xi_ld8(XI_PTR(unsigned char *, 0x101db668u + eax)) * 4u));
    switch (t50 - XI_RD)
    {
    case 0x101db3dbu: loc_c = xi_ld32(pnx_sp0 + (-12)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto L_101db3db;
    case 0x101db5f2u: ecx = xi_ld8(XI_PTR(unsigned char *, 0x101db668u + eax)); goto L_101db5f2;
    default: XI_TRAP(0x101db5b0u, "switch");
    }
    return 0;
L_101db5b7: ;
E_101db5b7:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx));
    t24 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (2));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t24));
    *out_ebx = ebx;
    *out_eax = eax;
    t25 = (XI_GLOBAL(uint32_t, 0x105781a8u));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t26 = CTkEquip_IsEquipment(XI_CAST(unsigned char *, t25), t24, ebx, ebx, t24, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t27 = (*out_ecx);
    t28 = (*out_edx);
    if ((uint8_t)t26 != 0u)
    {
        edx = t28;
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        goto L_101db3db;
    }
    ecx = t27;
    edx = t28;
E_101db5cf:
L_101db5d3: ;
E_101db5d3:
    if (ebx == 0u) goto L_101db453;
E_101db5db:
    if ((int32_t)ebx <= 4) goto L_101db527;
E_101db5e4:
    if ((int32_t)ebx > 7) goto L_101db527;
E_101db5ed:
    goto L_101db453;
L_101db5f2: ;
E_101db5f2:
    if (esi - 1u > 8u) goto L_101db609;
    eax = esi - 1u;
E_101db5fa:
    t51 = xi_ld32(XI_PTR(unsigned char *, 0x101db674u + xi_ld8(XI_PTR(unsigned char *, 0x101db67cu + eax)) * 4u));
    switch (t51 - XI_RD)
    {
    case 0x101db3dbu: edx = xi_ld8(XI_PTR(unsigned char *, 0x101db67cu + eax)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto L_101db3db;
    case 0x101db609u: edx = xi_ld8(XI_PTR(unsigned char *, 0x101db67cu + eax)); goto L_101db609;
    default: XI_TRAP(0x101db602u, "switch");
    }
    return 0;
L_101db609: ;
E_101db609:
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-4))) + (4)) == 0u) goto L_101db62d;
    eax = xi_ld32(pnx_sp0 + (-4));
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-4))) + (4));
E_101db614:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (5)) != xi_ld8(XI_PTR(unsigned char *, arg1) + (2))) goto L_101db62d;
E_101db61e:
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = xi_ld32(pnx_sp0 + (-16));
    *out_edx = edx;
    return 0x80804020u;
L_101db62d: ;
E_101db62d:
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = xi_ld32(pnx_sp0 + (-16));
    *out_edx = edx;
    return 0x80808080u;
    return eax;
}
