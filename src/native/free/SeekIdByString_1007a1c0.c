/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007a1c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SeekIdByString_1007a1c0.h"
#include "Acter_ClearCurrentName_10077d70.h"
#include "Acter_CopyNameToBuffer_10077cf0.h"
#include "Acter_GetCurrentIdRef_10077d40.h"
#include "Actor_FindByName_1007a4c0.h"
#include "CKaTarget_GetTargetCharID_101597f0.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"
#include "CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet_101cc510.h"
#include "KaCompass_SearchNearestYell_1021f030.h"
#include "SeekBattleActor_10077d80.h"
#include "TextCommand_ParseNumber_10079a00.h"
#include "fn_10312090_10312090.h"
#include "gcTrackingPosGet_100f94d0.h"
#include "gcZoneCharID_100fc510.h"
#include "menu_raid2_fn_101cc550_101cc550.h"
#include "normalize_player_name_case_10077c30.h"
#include "scanActorByUid_1007a440.h"

uint32_t SeekIdByString(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x50u;
unsigned af;
    unsigned cf;
    double d24;
    uint32_t eax = (*out_eax);
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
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
    case 0x1007a1edu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1007a1ed;
    case 0x1007a1fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1007a1fa;
    case 0x1007a20cu: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1007a20c;
    case 0x1007a217u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007a217;
    case 0x1007a235u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007a235;
    case 0x1007a23au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1007a23a;
    case 0x1007a24cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1007a24c;
    case 0x1007a279u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1007a279;
    case 0x1007a27eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1007a27e;
    case 0x1007a290u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1007a290;
    case 0x1007a29cu: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1007a29c;
    case 0x1007a2aeu: ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1007a2ae;
    case 0x1007a2b8u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1007a2b8;
    case 0x1007a2cau: ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1007a2ca;
    case 0x1007a2d4u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1007a2d4;
    case 0x1007a2e6u: ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1007a2e6;
    case 0x1007a2f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007a2f3;
    case 0x1007a2f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007a2f8;
    case 0x1007a30cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007a30c;
    case 0x1007a316u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1007a316;
    case 0x1007a328u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1007a328;
    case 0x1007a346u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007a346;
    case 0x1007a34fu: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1007a34f;
    case 0x1007a361u: ecx = (*out_ecx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1007a361;
    case 0x1007a366u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007a366;
    case 0x1007a368u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007a368;
    case 0x1007a36au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007a36a;
    case 0x1007a36du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1007a36d;
    case 0x1007a375u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1007a375;
    case 0x1007a3beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007a3be;
    case 0x1007a3c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1007a3c6;
    case 0x1007a3d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1007a3d1;
    case 0x1007a3dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007a3df;
    case 0x1007a3e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1007a3e1;
    case 0x1007a3e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1007a3e9;
    case 0x1007a3edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1007a3ed;
    case 0x1007a3f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1007a3f7;
    case 0x1007a400u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007a400;
    case 0x1007a403u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1007a403;
    case 0x1007a407u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1007a407;
    case 0x1007a41bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007a41b;
    case 0x1007a41eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1007a41e;
    case 0x1007a427u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007a427;
    case 0x1007a42cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1007a42c;
    default: break;
    }
E_1007a1c0:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    t1 = (-((uint8_t)arg3 != 0u) & 0x200u) + 0x700u;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t1));
    if (arg1 == 0u)
    {
        eax = t1;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        esi = 0u;
        loc_20 = in_ebx;
        loc_24 = in_ebp;
        loc_28 = in_esi;
        loc_2c = in_edi;
        loc_1c = t1;
        goto L_1007a3c6;
    }
    loc_1c = t1;
E_1007a1ed:
    if ((XI_GLOBAL(uint32_t, 0x1057876cu)) == 0u)
    {
        edx = in_edx;
        loc_20 = in_ebx;
        loc_24 = in_ebp;
        loc_28 = in_esi;
        loc_2c = in_edi;
        goto L_1007a375;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1057876cu));
E_1007a1fa:
    esi = arg1;
    edi = 0x10357f64u;
    ecx = 4u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (!zf)
    {
        loc_20 = in_ebx;
        loc_24 = in_ebp;
        loc_28 = in_esi;
        loc_2c = in_edi;
        goto L_1007a23a;
    }
E_1007a20c:
    *out_eax = eax;
    *out_edx = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
    t2 = (CTkInputCtrl_fn_101598b0(XI_CAST(uint32_t *, eax), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t3 = (*out_edx);
    if (t2 == 0u) goto L_1007a235;
    eax = t2;
    edx = t3;
E_1007a217:
    *out_eax = eax;
    *out_edx = edx;
    t4 = (XI_GLOBAL(uint32_t, 0x1057876cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
    t5 = (CTkInputCtrl_fn_101598b0(XI_CAST(uint32_t *, t4), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t5 + 0x74u));
    *out_ecx = t6;
    *out_edx = t7;
    t8 = Acter_CopyNameToBuffer(t5 + 0x74u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
    esi = t5 + 0x74u;
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
L_1007a36d: ;
E_1007a36d:
    if (esi != 0u) goto L_1007a41e;
L_1007a375: ;
E_1007a375:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x17u));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
    eax = 0u;
    ecx = 6u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
    t28 = fn_10312090((uint32_t)(pnx_sp0_src + (uint32_t)(-24)), arg1, 0x17u, (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t29 = (*out_edx);
    xi_st8(pnx_sp0 + (-1), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    pnx_esp = pnx_sp0_src - 0x20u;
    normalize_player_name_case(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-24))), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), (*out_edx), t28, (pnx_esp - 0x20u), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t30 = (*out_ecx);
    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg3));
    t31 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t31));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x400u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x18u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
    *out_ecx = t30;
    *out_edx = t31;
    pnx_esp = pnx_sp0_src - 0x3cu;
    t32 = Actor_FindByName(0u, arg3, (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), 0x18u, 0x400u, arg3, in_ebp, in_ebx, edi, esi, in_ebp, in_ebx, edi, esi, (pnx_esp - 0x18u), t31, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t33 = (*out_ecx);
    t34 = (*out_edx);
    if (t32 != 0u)
    {
        eax = t32;
        ecx = t33;
        edx = t34;
        esi = t32;
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        goto L_1007a41e;
    }
    eax = t32;
    ecx = t33;
    edx = t34;
    esi = t32;
E_1007a3be:
    if ((uint8_t)arg4 != 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg4;
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        goto L_1007a41e;
    }
    eax = (eax & 0xffffff00u) | (uint8_t)arg4;
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
L_1007a3c6: ;
E_1007a3c6:
    if ((XI_GLOBAL(uint8_t, 0x1047d3feu)) == 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047d3feu));
        edi = 0u;
    }
    else
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047d3feu));
E_1007a3d1:
        xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x1cu;
        t35 = TextCommand_ParseNumber(XI_CAST(unsigned char *, ecx), arg1, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
        t36 = (*out_ecx);
        t37 = (*out_edx);
        if (t35 == 0xffffffffu)
        {
            eax = t35;
            ecx = t36;
            edx = t37;
            edi = 0u;
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
        }
        else
        {
            eax = t35;
            ecx = t36;
            edx = t37;
E_1007a3df:
            edi = eax;
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
        }
    }
E_1007a3e1:
    if ((uint8_t)arg2 == 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg2;
        goto L_1007a403;
    }
    eax = (eax & 0xffffff00u) | (uint8_t)arg2;
E_1007a3e9:
    if (edi != 0u) goto L_1007a407;
E_1007a3ed:
    if ((XI_GLOBAL(uint32_t, 0x1057876cu)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
        goto L_1007a41e;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
E_1007a3f7:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
    t38 = CKaTarget_GetTargetCharID(XI_CAST(unsigned char *, ecx), (uint32_t *)(uintptr_t)(out_edx));
    t39 = (*out_ecx);
    t40 = (*out_edx);
    if (t38 == 0u)
    {
        eax = t38;
        ecx = t39;
        edx = t40;
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        goto L_1007a41e;
    }
    eax = t38;
    ecx = t39;
    edx = t40;
E_1007a400:
    edi = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
L_1007a403: ;
E_1007a403:
    if (edi == 0u) goto L_1007a41e;
L_1007a407: ;
E_1007a407:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x900u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t41 = scanActorByUid(0u, 0x900u, edi, eax, edx, (pnx_esp - 0x28u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t42 = (*out_ecx);
    t43 = (*out_edx);
    if (t41 == 0u)
    {
        eax = t41;
        ecx = t42;
        edx = t43;
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
    }
    else
    {
        eax = t41;
        ecx = t42;
        edx = t43;
E_1007a41b:
        esi = eax + 0x74u;
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
    }
L_1007a41e: ;
E_1007a41e:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
    t44 = (Acter_GetCurrentIdRef((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t45 = (*out_ecx);
    t46 = (*out_edx);
    if (t44 != 0u)
    {
        edx = t46;
    }
    else
    {
        eax = t44;
        ecx = t45;
        edx = t46;
E_1007a427:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
        (Acter_ClearCurrentName(), 0u);
        t47 = (*out_edx);
        edx = t47;
    }
E_1007a42c:
    *out_ebx = xi_ld32(pnx_sp0 + (-32));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_ebp = xi_ld32(pnx_sp0 + (-36));
    *out_edx = edx;
    return esi;
L_1007a235: ;
E_1007a235:
    eax = (XI_GLOBAL(uint32_t, 0x1057876cu));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
L_1007a23a: ;
E_1007a23a:
    esi = arg1;
    edi = 0x10357e7cu;
    ecx = 9u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (!zf) goto L_1007a27e;
E_1007a24c:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (192)) != (uint32_t)((int32_t)eax >> 3u) + xi_ld32(XI_PTR(unsigned char *, eax) + (184)) * 3u + xi_ld32(XI_PTR(unsigned char *, eax) + (188)) * 2u)
    {
        edx = (uint32_t)((int32_t)eax >> 3u) + xi_ld32(XI_PTR(unsigned char *, eax) + (184)) * 3u + xi_ld32(XI_PTR(unsigned char *, eax) + (188)) * 2u;
        goto L_1007a375;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (192));
    edx = (uint32_t)((int32_t)eax >> 3u) + xi_ld32(XI_PTR(unsigned char *, eax) + (184)) * 3u + xi_ld32(XI_PTR(unsigned char *, eax) + (188)) * 2u;
    esi = eax + 0xb8u;
E_1007a279:
    goto L_1007a36d;
L_1007a27e: ;
E_1007a27e:
    esi = arg1;
    edi = 0x10357f5cu;
    ecx = 5u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (!zf) goto L_1007a29c;
E_1007a290:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
    t11 = gcZoneCharID((uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
    esi = t11;
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    goto L_1007a36d;
L_1007a29c: ;
E_1007a29c:
    esi = arg1;
    edi = 0x10357ec0u;
    ecx = 5u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (!zf) goto L_1007a2b8;
E_1007a2ae:
    *out_ecx = ecx;
    *out_edx = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
    t14 = SeekBattleActor(0u, 0u, edi, (*out_edx), esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
L_1007a366: ;
E_1007a366:
    zf = eax == 0u;
L_1007a368: ;
E_1007a368:
    if (zf)
    {
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        goto L_1007a375;
    }
E_1007a36a:
    esi = eax + 0x74u;
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    goto L_1007a36d;
L_1007a2b8: ;
E_1007a2b8:
    esi = arg1;
    edi = 0x10357eb8u;
    ecx = 6u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (!zf) goto L_1007a2d4;
E_1007a2ca:
    *out_ecx = ecx;
    *out_edx = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
    t17 = (CTkSubWindow_CTkSubWindow_call_helper_for_DrawPet(0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
    goto L_1007a366;
L_1007a2d4: ;
E_1007a2d4:
    esi = arg1;
    edi = 0x10357e90u;
    ecx = 7u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (!zf) goto L_1007a316;
E_1007a2e6:
    *out_eax = 0u;
    *out_edx = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
    t20 = (gcTrackingPosGet((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t21 = (*out_edx);
    if (t20 == 0u)
    {
        edx = t21;
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        goto L_1007a375;
    }
    eax = t20;
    edx = t21;
E_1007a2f3:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 1u)
    {
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        goto L_1007a375;
    }
E_1007a2f8:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(XI_PTR(unsigned char *, eax) + (16)) * 4u)) == 0u)
    {
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        goto L_1007a375;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)xi_ld32(XI_PTR(unsigned char *, eax) + (16)) * 4u));
E_1007a30c:
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (160));
    zf = xi_ld32(XI_PTR(unsigned char *, eax) + (160)) == 0u;
    goto L_1007a368;
L_1007a316: ;
E_1007a316:
    esi = arg1;
    edi = 0x10357e88u;
    ecx = 5u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (!zf) goto L_1007a34f;
E_1007a328:
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(12));
    *out_edx = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
    t22 = KaCompass_SearchNearestYell(0u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(12)), eax, ecx, edi, esi, in_fswx, edi, esi, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t23 = (*out_edx);
    d24 = xi_fpop(pnx_st, pnx_top);
    if (d24 == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        edx = t23;
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        goto L_1007a375;
    }
    eax = (t22 & 0xffff0000u) | (uint16_t)xi_fsw(d24, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    edx = t23;
E_1007a346:
    ecx = arg3;
    esi = arg3 + 0x74u;
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    goto L_1007a36d;
L_1007a34f: ;
E_1007a34f:
    esi = arg1;
    edi = 0x10357e14u;
    ecx = 5u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (!zf)
    {
        edx = 0u;
        goto L_1007a375;
    }
E_1007a361:
    *out_ecx = ecx;
    *out_edx = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
    t25 = (menu_raid2_fn_101cc550(0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    eax = t25;
    ecx = t26;
    edx = t27;
    goto L_1007a366;
    return eax;
}
