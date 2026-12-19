/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10240030.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_lobbywinSubA_OnDrawPrimitive_10240030.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_do_GetWinCoefficient_10119fb0.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "CTkMenuMng_GetWinCoefficient640_10160210.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"
#include "ShapeMng_FindShape_10120450.h"
#include "XiFileManager_getVersionString_101c46b0.h"
#include "YkGetYear_101c8d70.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "free_ftol_10311c6c_10311c6c.h"

void menu_lobbywinSubA_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[484];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 444;
unsigned af;
    unsigned cf;
    double d24;
    double d25;
    double d41;
    double d42;
    double d46;
    double d53;
    double d54;
    double d55;
    double d58;
    double d62;
    double d68;
    double d69;
    double d71;
    double d72;
    double d75;
    double d79;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14c;
    double loc_164_f;
    uint32_t loc_16c;
    double loc_16c_f;
    uint32_t loc_180;
    uint32_t loc_184;
    uint32_t loc_18c;
    uint32_t loc_190;
    uint32_t loc_194;
    uint32_t loc_198;
    uint32_t loc_19c;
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
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t56;
    uint32_t t57;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t7;
    uint32_t t70;
    uint32_t t73;
    uint32_t t74;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t9;
    double x0;
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x1024008au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_180 = xi_ld32(pnx_sp0 + (-384)); in_edi = xi_ld32(pnx_sp0 + (-380)); in_esi = xi_ld32(pnx_sp0 + (-376)); in_ebp = xi_ld32(pnx_sp0 + (-372)); in_ebx = xi_ld32(pnx_sp0 + (-368)); *out_ebp = xi_ld32(pnx_sp0 + (-372)); *out_ebx = xi_ld32(pnx_sp0 + (-368)); *out_edi = xi_ld32(pnx_sp0 + (-380)); *out_esi = xi_ld32(pnx_sp0 + (-376)); goto E_1024008a;
    case 0x102400a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102400a9;
    case 0x102400adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102400ad;
    case 0x102400b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102400b8;
    case 0x102400f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_184 = xi_ld32(pnx_sp0 + (-388)); goto E_102400f9;
    case 0x10240112u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_180 = xi_ld32(pnx_sp0 + (-384)); goto E_10240112;
    case 0x10240115u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); goto E_10240115;
    case 0x1024011au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1024011a;
    case 0x10240122u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_180 = xi_ld32(pnx_sp0 + (-384)); goto E_10240122;
    case 0x1024012eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_180 = xi_ld32(pnx_sp0 + (-384)); goto E_1024012e;
    case 0x10240138u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); goto E_10240138;
    case 0x1024013du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1024013d;
    case 0x10240148u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10240148;
    case 0x1024014cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1024014c;
    case 0x10240154u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10240154;
    case 0x102401a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_16c_f = xi_ldf32(pnx_sp0 + (-364)); loc_164_f = xi_ldf32(pnx_sp0 + (-356)); goto E_102401a3;
    case 0x102401bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); goto E_102401bc;
    case 0x102401d1u: ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); goto E_102401d1;
    case 0x102401d9u: ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); goto E_102401d9;
    case 0x102401dfu: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); goto E_102401df;
    case 0x102401eeu: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); goto E_102401ee;
    case 0x102401f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); goto E_102401f3;
    case 0x1024020eu: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); goto E_1024020e;
    case 0x10240213u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); goto E_10240213;
    case 0x10240218u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); goto E_10240218;
    case 0x10240236u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_184 = xi_ld32(pnx_sp0 + (-388)); goto E_10240236;
    case 0x10240238u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); goto E_10240238;
    case 0x10240245u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); goto E_10240245;
    case 0x10240250u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); goto E_10240250;
    case 0x1024025eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_19c = xi_ld32(pnx_sp0 + (-412)); loc_198 = xi_ld32(pnx_sp0 + (-408)); loc_194 = xi_ld32(pnx_sp0 + (-404)); loc_190 = xi_ld32(pnx_sp0 + (-400)); loc_18c = xi_ld32(pnx_sp0 + (-396)); goto E_1024025e;
    case 0x10240263u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_184 = xi_ld32(pnx_sp0 + (-388)); goto E_10240263;
    case 0x10240270u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_184 = xi_ld32(pnx_sp0 + (-388)); goto E_10240270;
    case 0x1024027au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_14c = xi_ld32(pnx_sp0 + (-332)); goto E_1024027a;
    case 0x1024028au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_14c = xi_ld32(pnx_sp0 + (-332)); goto E_1024028a;
    case 0x102402a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_14c = xi_ld32(pnx_sp0 + (-332)); goto E_102402a2;
    case 0x102402aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_14c = xi_ld32(pnx_sp0 + (-332)); goto E_102402aa;
    case 0x102402d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_14c = xi_ld32(pnx_sp0 + (-332)); goto E_102402d3;
    case 0x102402dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_14c = xi_ld32(pnx_sp0 + (-332)); goto E_102402db;
    case 0x102402e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_14c = xi_ld32(pnx_sp0 + (-332)); goto E_102402e2;
    case 0x102402e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_14c = xi_ld32(pnx_sp0 + (-332)); goto E_102402e4;
    case 0x102402edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_14c = xi_ld32(pnx_sp0 + (-332)); goto E_102402ed;
    case 0x102402f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_14c = xi_ld32(pnx_sp0 + (-332)); goto E_102402f1;
    case 0x102402f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_14c = xi_ld32(pnx_sp0 + (-332)); goto E_102402f5;
    case 0x102402f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_14c = xi_ld32(pnx_sp0 + (-332)); goto E_102402f7;
    case 0x1024030bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1024030b;
    case 0x10240360u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_16c_f = xi_ldf32(pnx_sp0 + (-364)); loc_164_f = xi_ldf32(pnx_sp0 + (-356)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10240360;
    case 0x10240375u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_16c_f = xi_ldf32(pnx_sp0 + (-364)); loc_164_f = xi_ldf32(pnx_sp0 + (-356)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10240375;
    case 0x10240388u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_194 = xi_ld32(pnx_sp0 + (-404)); loc_190 = xi_ld32(pnx_sp0 + (-400)); loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_16c_f = xi_ldf32(pnx_sp0 + (-364)); loc_164_f = xi_ldf32(pnx_sp0 + (-356)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10240388;
    case 0x1024038du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1024038d;
    case 0x1024039du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1024039d;
    case 0x102403a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_14c = xi_ld32(pnx_sp0 + (-332)); goto E_102403a5;
    case 0x102403bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_14c = xi_ld32(pnx_sp0 + (-332)); goto E_102403bd;
    case 0x102403cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_14c = xi_ld32(pnx_sp0 + (-332)); goto E_102403cf;
    case 0x102403e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102403e3;
    case 0x10240450u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10240450;
    case 0x10240460u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10240460;
    case 0x10240472u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_14c = xi_ld32(pnx_sp0 + (-332)); goto E_10240472;
    case 0x102404cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102404cb;
    case 0x102404f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_16c_f = xi_ldf32(pnx_sp0 + (-364)); loc_164_f = xi_ldf32(pnx_sp0 + (-356)); goto E_102404f1;
    case 0x102404f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_16c_f = xi_ldf32(pnx_sp0 + (-364)); loc_164_f = xi_ldf32(pnx_sp0 + (-356)); goto E_102404f8;
    case 0x102404ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_16c_f = xi_ldf32(pnx_sp0 + (-364)); loc_164_f = xi_ldf32(pnx_sp0 + (-356)); goto E_102404ff;
    case 0x1024050fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_16c_f = xi_ldf32(pnx_sp0 + (-364)); loc_164_f = xi_ldf32(pnx_sp0 + (-356)); goto E_1024050f;
    case 0x10240520u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_16c_f = xi_ldf32(pnx_sp0 + (-364)); loc_164_f = xi_ldf32(pnx_sp0 + (-356)); goto E_10240520;
    case 0x10240531u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_16c_f = xi_ldf32(pnx_sp0 + (-364)); loc_164_f = xi_ldf32(pnx_sp0 + (-356)); goto E_10240531;
    case 0x10240541u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_16c_f = xi_ldf32(pnx_sp0 + (-364)); loc_164_f = xi_ldf32(pnx_sp0 + (-356)); goto E_10240541;
    case 0x10240552u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_16c_f = xi_ldf32(pnx_sp0 + (-364)); loc_164_f = xi_ldf32(pnx_sp0 + (-356)); goto E_10240552;
    case 0x10240561u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_16c_f = xi_ldf32(pnx_sp0 + (-364)); loc_164_f = xi_ldf32(pnx_sp0 + (-356)); goto E_10240561;
    case 0x10240563u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_180 = xi_ld32(pnx_sp0 + (-384)); loc_16c_f = xi_ldf32(pnx_sp0 + (-364)); loc_164_f = xi_ldf32(pnx_sp0 + (-356)); goto E_10240563;
    case 0x10240591u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_16c = xi_ld32(pnx_sp0 + (-364)); loc_164_f = xi_ldf32(pnx_sp0 + (-356)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10240591;
    case 0x1024059cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_16c = xi_ld32(pnx_sp0 + (-364)); loc_164_f = xi_ldf32(pnx_sp0 + (-356)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1024059c;
    case 0x102405a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_18c = xi_ld32(pnx_sp0 + (-396)); loc_184 = xi_ld32(pnx_sp0 + (-388)); loc_16c = xi_ld32(pnx_sp0 + (-364)); loc_164_f = xi_ldf32(pnx_sp0 + (-356)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102405a5;
    case 0x102405acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102405ac;
    case 0x102405bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102405ba;
    case 0x102405c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102405c2;
    case 0x102405ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102405cc;
    default: break;
    }
E_10240030:
    xi_st32(pnx_sp0 + (-368), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(in_edi));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-256), (uint32_t)((XI_GLOBAL(uint32_t, 0x103886a4u))));
    xi_st8(XI_PTRP(unsigned char *, pnx_sp0) + (-252), (uint8_t)((XI_GLOBAL(uint8_t, 0x103886a8u))));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-251));
    eax = 0u;
    ecx = 0x3eu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)((uint16_t)(uint16_t)eax)); edi += (in_df ? (uint32_t)-2 : 2u);
    xi_st32(pnx_sp0 + (-384), (uint32_t)(0x1036c19cu));
    xi_st16(pnx_sp0 + (-344), (uint16_t)(0u));
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u);
    xi_st16(pnx_sp0 + (-342), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-340), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-338), (uint16_t)(0u));
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-416), xi_ld32(pnx_sp0 + (-380)));
    t1 = ShapeMng_FindShape(XI_CAST(unsigned char *, 0x104e1bf8u), 0x1036c19cu, eax, ebp, ebx, 0x104e1bf8u, edi, edx, esi, edx, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_1024008a:
    xi_st32(pnx_sp0 + (-336), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-328), (uint32_t)(0x172u));
    xi_st32(pnx_sp0 + (-324), (uint32_t)(0x16cu));
    *out_eax = eax;
    *out_edx = edx;
    t3 = (XI_GLOBAL(uint32_t, 0x10662dccu));
    xi_st32(pnx_sp0 + (380), xi_ld32(pnx_sp0 + (-380)));
    t4 = (XiFileManager_getVersionString(t3, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_102400a9:
    if (eax != 0u)
    {
E_102400ad:
        *out_eax = eax;
        t7 = (XI_GLOBAL(uint32_t, 0x10662dccu));
        xi_st32(pnx_sp0 + (380), xi_ld32(pnx_sp0 + (-380)));
        t8 = (XiFileManager_getVersionString(t7, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t9 = (*out_ecx);
        eax = t8;
        ecx = t9;
E_102400b8:
        edi = eax;
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        xi_st32(pnx_sp0 + (-384), (uint32_t)(0u));
        t10 = edi - ~ecx;
        xi_st32(pnx_sp0 + (-388), (uint32_t)(3u));
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        esi = t10;
        edi = edi - 1u;
        ecx = ~ecx >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        xi_st32(pnx_sp0 + (-392), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-328))));
        ecx = ~ecx & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        xi_st32(pnx_sp0 + (380), xi_ld32(pnx_sp0 + (-380)));
        (CTkMenuMng_fn_101602f0(XI_CAST(struct CTkMenuMng *, 0x10621838u), (uint32_t)(uintptr_t)(pnx_sp0 + (-328)), 3u, 0u, 3u, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_102400f9:
        xi_st32(pnx_sp0 + (-384), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-388), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
        t11 = xi_ld32(pnx_sp0 + (-324));
        xi_st32(pnx_sp0 + (-392), (uint32_t)(t11));
        t12 = xi_ld32(pnx_sp0 + (-328));
        xi_st32(pnx_sp0 + (-396), (uint32_t)(t12));
        *out_eax = t12;
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
        *out_edx = t11;
        xi_st32(pnx_sp0 + (380), xi_ld32(pnx_sp0 + (-360)));
        t13 = pnx_gcall(0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(t12), (uint32_t)(uintptr_t)(t11), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0x80808080u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-380))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-376))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-372))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-368))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-364))));
        t14 = (*out_ecx);
        t15 = (*out_edx);
        eax = t13;
        ecx = t14;
        edx = t15;
E_10240112: ;
    }
E_10240115:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (360), xi_ld32(pnx_sp0 + (-380)));
    t16 = (YkGetYear(eax, ecx, edx, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    eax = t16;
    ecx = t17;
    edx = t18;
E_1024011a:
    xi_st32(pnx_sp0 + (-384), (uint32_t)(eax));
    if ((int32_t)eax <= 2003)
    {
        loc_180 = eax;
E_1024012e:
        xi_st32(pnx_sp0 + (-388), (uint32_t)(0x10388694u));
        xi_st32(pnx_sp0 + (-392), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320))));
        edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320));
        loc_184 = 0x10388694u;
    }
    else
    {
        loc_180 = eax;
E_10240122:
        xi_st32(pnx_sp0 + (-388), (uint32_t)(0x1038869cu));
        xi_st32(pnx_sp0 + (-392), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320))));
        ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320));
        loc_184 = 0x1038869cu;
    }
E_10240138:
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (380), xi_ld32(pnx_sp0 + (-372)));
    t19 = pnx_gcall(0x10312031u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320))), (uint32_t)(uintptr_t)(loc_184), (uint32_t)(uintptr_t)(loc_180), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-380))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-376))));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
E_1024013d:
    if (xi_ld8(pnx_sp0 + (-320)) != 0u)
    {
E_10240148:
        eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320));
L_1024014c: ;
E_1024014c:
        if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != 0u)
        {
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
            eax = eax + 1u;
            goto L_1024014c;
        }
    }
E_10240154:
    t22 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t22));
    t23 = (uint32_t)(int16_t)((XI_GLOBAL(uint16_t, 0x106218bau)) - (XI_GLOBAL(uint16_t, 0x106218b6u)));
    d24 = xi_fr(pnx_fcw, (double)(int32_t)t22 * (double)(XI_GLOBAL(float, 0x10337eb0u)));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t23));
    xi_stf32(pnx_sp0 + (-356), (float)((float)(double)(float)d24));
    d25 = xi_fr(pnx_fcw, (double)(int32_t)t23 * (double)(XI_GLOBAL(float, 0x1033cae8u)));
    xi_stf32(pnx_sp0 + (-364), (float)((float)(double)(float)d25));
    edx = (edx & 0xffff0000u) | (uint16_t)((XI_GLOBAL(uint16_t, 0x106218bau)) - (XI_GLOBAL(uint16_t, 0x106218b6u)));
    ebp = cow_f2bits((double)(float)d25);
    esi = 0u;
    edi = cow_f2bits((double)(float)d24);
L_102401a3: ;
E_102401a3:
    xi_st32(pnx_sp0 + (-384), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-388), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-392), (uint32_t)(esi + 1u));
    xi_st32(pnx_sp0 + (-396), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344))));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(esi + 1u));
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_edi = edi;
    xi_st32(pnx_sp0 + (372), xi_ld32(pnx_sp0 + (-380)));
    (CTkMenuCtrlData_GetButtonLocate(XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(uintptr_t)(pnx_sp0 + (-344)), esi + 1u, 1u, 1u, ebx, edi, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_102401bc:
    if (xi_ld32(XI_PTRP(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)(self) + 0x20u)) != 1u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-336))) + (0));
E_102401d9:
        edx = xi_ld8(XI_PTR(unsigned char *, 0x103885acu + esi));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-336))) + (0));
E_102401d1:
        edx = xi_ld8(XI_PTR(unsigned char *, 0x103885a4u + esi));
    }
E_102401df:
    if (!((XI_GLOBAL(uint8_t, 0x10456a4cu)) & 1u))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, ecx + edx * 4u - 4u));
        edx = (edx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10456a4cu));
        goto L_1024020e;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, ecx + edx * 4u - 4u));
    edx = (edx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10456a4cu));
E_102401ee:
    if (esi != 2u) goto L_1024020e;
E_102401f3:
    xi_st32(pnx_sp0 + (-384), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-388), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-392), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-396), (uint32_t)(0x80202020u));
    xi_st32(pnx_sp0 + (-400), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-404), (uint32_t)(edi));
    t26 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-342));
    xi_st32(pnx_sp0 + (-408), (uint32_t)(t26));
    t27 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-344));
    xi_st32(pnx_sp0 + (-412), (uint32_t)(t27));
    eax = t27;
    edx = t26;
    loc_18c = 0x80202020u;
    loc_190 = ebp;
    loc_194 = edi;
    loc_198 = t26;
    loc_19c = t27;
L_1024025e: ;
E_1024025e:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (380), xi_ld32(pnx_sp0 + (-380)));
    t36 = (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, ecx), loc_19c, loc_198, loc_194, loc_190, loc_18c, 0u, 0u, 0u, ebp, ebx, ecx, edi, edx, esi, in_fswx, ebp, ebx, edi, edx, esi, loc_194, loc_190, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
L_10240263: ;
E_10240263:
    if ((int32_t)xi_ld32(pnx_sp0 + (-364)) < 5)
    {
        esi = xi_ld32(pnx_sp0 + (-364));
        goto L_102401a3;
    }
E_10240270:
    xi_st32(pnx_sp0 + (-332), (uint32_t)(0u));
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edi = 0u;
    loc_14c = 0u;
L_1024027a: ;
E_1024027a:
    if (xi_ld16(XI_PTR(unsigned char *, 0x103885b8u + edi)) == 0u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, 0x103885b8u + edi));
    }
    else
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, 0x103885b8u + edi));
E_1024028a:
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-336))) + (0)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, 0x103885bau + edi)) * 4u)) != 0u)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-336))) + (0));
            ebp = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-336))) + (0)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, 0x103885bau + edi)) * 4u));
E_102402a2:
            if ((uint16_t)eax != 1u)
            {
                ebx = ebx & 0xffffff00u;
            }
            else
            {
                ebx = ebx & 0xffffff00u;
                cf = (uint16_t)eax < 1u;
                pf = PARITY((uint8_t)((uint16_t)eax - 1u));
                zf = (uint16_t)((uint16_t)eax - 1u) == 0u;
                sf = (int16_t)((uint16_t)eax - 1u) < 0;
                of = (((uint16_t)eax ^ 1u) & ((uint16_t)eax ^ (uint16_t)((uint16_t)eax - 1u))) >> 0xfu;
E_102402aa:
                if ((int32_t)edi < 80)
                {
                    eax = (1u << (loc_14c + 1u & 0x1fu) & 0xffffff00u) | (1u << (loc_14c + 1u & 0x1fu) & xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (16))) != 0u;
                    edx = (edx & 0xffffff00u) | (1u << (loc_14c + 1u & 0x1fu) & xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (20))) != 0u;
                    goto L_102402ed;
                }
                eax = (1u << (loc_14c + 1u & 0x1fu) & 0xffffff00u) | (1u << (loc_14c + 1u & 0x1fu) & xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (16))) != 0u;
                ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (16));
                edx = (edx & 0xffffff00u) | (1u << (loc_14c + 1u & 0x1fu) & xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (20))) != 0u;
                esi = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (20));
E_102402d3:
                if ((int32_t)edi >= 140) goto L_102402ed;
E_102402db:
                if (!(ecx >> 1u & 1u))
                {
E_102402e2:
                    eax = eax & 0xffffff00u;
                }
E_102402e4:
                if (!(esi >> 1u & 1u)) goto L_102402f7;
L_102402ed: ;
E_102402ed:
                if ((uint8_t)edx != 0u)
                {
E_102402f1:
                    if ((uint8_t)eax != 0u)
                    {
E_102402f5:
                        ebx = (ebx & 0xffffff00u) | 1u;
                    }
                }
            }
L_102402f7: ;
E_102402f7:
            xi_st32(pnx_sp0 + (-384), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-348))));
            xi_st32(pnx_sp0 + (-388), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
            xi_st32(pnx_sp0 + (380), xi_ld32(pnx_sp0 + (-380)));
            t38 = (CTkMenuMng_GetWinCoefficient640(XI_CAST(unsigned char *, 0x10621838u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-348)), pnx_st, pnx_top, 0u), 0u);
            eax = t38;
E_1024030b:
            t39 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)));
            xi_st32(pnx_sp0 + (-364), (uint32_t)(t39));
            t40 = (uint32_t)(int16_t)((XI_GLOBAL(uint16_t, 0x106218bau)) - (XI_GLOBAL(uint16_t, 0x106218b6u)));
            d41 = xi_fr(pnx_fcw, (double)(int32_t)t39 * (double)(XI_GLOBAL(float, 0x10337eb0u)));
            xi_st32(pnx_sp0 + (-356), (uint32_t)(t40));
            xi_st32(pnx_sp0 + (-384), (uint32_t)(0u));
            xi_stf32(pnx_sp0 + (-364), (float)((float)(double)(float)d41));
            d42 = xi_fr(pnx_fcw, (double)(int32_t)t40 * (double)(XI_GLOBAL(float, 0x1033cae8u)));
            xi_stf32(pnx_sp0 + (-356), (float)((float)(double)(float)d42));
            if ((uint8_t)ebx == 0u)
            {
                eax = (eax & 0xffff0000u) | (uint16_t)((XI_GLOBAL(uint16_t, 0x106218bau)) - (XI_GLOBAL(uint16_t, 0x106218b6u)));
                loc_16c_f = (double)(float)d41;
                loc_164_f = (double)(float)d42;
                x0 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-348)) * (double)(XI_GLOBAL(float, 0x103295d8u)));
E_10240375:
                xi_st32(pnx_sp0 + (-388), (uint32_t)(0x44u));
                xi_st32(pnx_sp0 + (-392), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-396), (uint32_t)(0x50404040u));
                xi_st32(pnx_sp0 + (-400), (uint32_t)(cow_f2bits(loc_164_f)));
                xi_st32(pnx_sp0 + (-404), (uint32_t)(cow_f2bits(loc_16c_f)));
                ecx = cow_f2bits(loc_164_f);
                edx = cow_f2bits(loc_16c_f);
                loc_184 = 0x44u;
                loc_18c = 0x50404040u;
                loc_190 = cow_f2bits(loc_164_f);
                loc_194 = cow_f2bits(loc_16c_f);
            }
            else
            {
                ecx = t40;
                loc_16c_f = (double)(float)d41;
                loc_164_f = (double)(float)d42;
                x0 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-348)) * (double)(XI_GLOBAL(float, 0x103295d8u)));
E_10240360:
                xi_st32(pnx_sp0 + (-388), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-392), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-396), (uint32_t)(0xff808080u));
                xi_st32(pnx_sp0 + (-400), (uint32_t)(cow_f2bits(loc_164_f)));
                xi_st32(pnx_sp0 + (-404), (uint32_t)(cow_f2bits(loc_16c_f)));
                eax = cow_f2bits(loc_16c_f);
                edx = cow_f2bits(loc_164_f);
                loc_184 = 0u;
                loc_18c = 0xff808080u;
                loc_190 = cow_f2bits(loc_164_f);
                loc_194 = cow_f2bits(loc_16c_f);
            }
E_10240388:
            *out_ecx = ecx;
            *out_edx = edx;
            xi_fpush(pnx_st, pnx_top, x0);
            xi_st32(pnx_sp0 + (380), xi_ld32(pnx_sp0 + (-404)));
            t43 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            t44 = (*out_ecx);
            t45 = (*out_edx);
            eax = t43;
            ecx = t44;
            edx = t45;
E_1024038d:
            d46 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-352)) * (double)(XI_GLOBAL(float, 0x103295d8u)));
            xi_st32(pnx_sp0 + (-408), (uint32_t)(eax));
            *out_edx = edx;
            xi_fpush(pnx_st, pnx_top, d46);
            xi_st32(pnx_sp0 + (404), xi_ld32(pnx_sp0 + (-408)));
            t47 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            t48 = (*out_edx);
            eax = t47;
            edx = t48;
E_1024039d:
            xi_st32(pnx_sp0 + (-412), (uint32_t)(eax));
            *out_eax = eax;
            xi_st32(pnx_sp0 + (408), xi_ld32(pnx_sp0 + (-380)));
            t49 = (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, ebp), eax, xi_ld32(pnx_sp0 + (-408)), xi_ld32(pnx_sp0 + (-404)), xi_ld32(pnx_sp0 + (-400)), xi_ld32(pnx_sp0 + (-396)), xi_ld32(pnx_sp0 + (-392)), xi_ld32(pnx_sp0 + (-388)), xi_ld32(pnx_sp0 + (-384)), ebp, ebx, ebp, edi, edx, esi, in_fswx, ebp, ebx, edi, edx, esi, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-404))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-400))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-392))), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            eax = t49;
            loc_14c = xi_ld32(pnx_sp0 + (-332));
        }
    }
E_102403a5:
    xi_st32(pnx_sp0 + (-332), (uint32_t)(loc_14c + 1u));
    if (edi + 0x14u < 0xdcu)
    {
        edi = edi + 0x14u;
        loc_14c = loc_14c + 1u;
        goto L_1024027a;
    }
    edx = loc_14c + 1u;
E_102403bd:
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103601bcu))) + (180)) & 1u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x103601bcu));
E_102403cf:
        xi_st32(pnx_sp0 + (-384), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-348))));
        xi_st32(pnx_sp0 + (-388), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (380), xi_ld32(pnx_sp0 + (-380)));
        t50 = (CTkMenuMng_GetWinCoefficient640(XI_CAST(unsigned char *, 0x10621838u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-348)), pnx_st, pnx_top, 0u), 0u);
        eax = t50;
E_102403e3:
        xi_st32(pnx_sp0 + (-384), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-388), (uint32_t)(0u));
        t51 = (uint32_t)(int16_t)((XI_GLOBAL(uint16_t, 0x106218bau)) - (XI_GLOBAL(uint16_t, 0x106218b6u)));
        xi_st32(pnx_sp0 + (-364), (uint32_t)(t51));
        xi_st32(pnx_sp0 + (-392), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-396), (uint32_t)(0xff808080u));
        t52 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)));
        d53 = xi_fr(pnx_fcw, (double)(int32_t)t51 * (double)(XI_GLOBAL(float, 0x1033cae8u)));
        xi_st32(pnx_sp0 + (-364), (uint32_t)(t52));
        d54 = xi_fr(pnx_fcw, d53 * (double)(XI_GLOBAL(float, 0x1033caf8u)));
        xi_stf32(pnx_sp0 + (-400), (float)((float)(double)(float)d54));
        d55 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t52 * (double)(XI_GLOBAL(float, 0x10337eb0u))) * (double)(XI_GLOBAL(float, 0x1033caf4u)));
        xi_stf32(pnx_sp0 + (-404), (float)((float)(double)(float)d55));
        *out_ecx = t51;
        *out_edx = (XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u));
        t56 = (XI_GLOBAL(uint32_t, 0x106218b8u));
        t57 = (XI_GLOBAL(uint32_t, 0x106218b4u));
        d58 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-348)) * (double)(XI_GLOBAL(float, 0x1033caf0u)));
        xi_fpush(pnx_st, pnx_top, d58);
        xi_st32(pnx_sp0 + (380), xi_ld32(pnx_sp0 + (-404)));
        t59 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t60 = (*out_ecx);
        t61 = (*out_edx);
        eax = t59;
        ecx = t60;
        edx = t61;
E_10240450:
        d62 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-352)) * (double)(XI_GLOBAL(float, 0x10331380u)));
        xi_st32(pnx_sp0 + (-408), (uint32_t)(eax));
        xi_fpush(pnx_st, pnx_top, d62);
        xi_st32(pnx_sp0 + (404), xi_ld32(pnx_sp0 + (-408)));
        t63 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        eax = t63;
E_10240460:
        xi_st32(pnx_sp0 + (-412), (uint32_t)(eax));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-336))) + (0));
        t64 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-336))) + (0));
        xi_st32(pnx_sp0 + (408), xi_ld32(pnx_sp0 + (-380)));
        (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t64) + (704))), eax, xi_ld32(pnx_sp0 + (-408)), xi_ld32(pnx_sp0 + (-404)), xi_ld32(pnx_sp0 + (-400)), xi_ld32(pnx_sp0 + (-396)), xi_ld32(pnx_sp0 + (-392)), xi_ld32(pnx_sp0 + (-388)), xi_ld32(pnx_sp0 + (-384)), ebp, ebx, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t64) + (704))), edi, edx, esi, in_fswx, ebp, ebx, edi, edx, esi, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-404))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-400))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-392))), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t65 = (*out_edx);
        edx = t65;
    }
E_10240472:
    t66 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u)));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t66));
    t67 = (uint32_t)(int16_t)((XI_GLOBAL(uint16_t, 0x106218bau)) - (XI_GLOBAL(uint16_t, 0x106218b6u)));
    d68 = xi_fr(pnx_fcw, (double)(int32_t)t66 * (double)(XI_GLOBAL(float, 0x10337eb0u)));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t67));
    xi_st32(pnx_sp0 + (-384), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-348))));
    xi_st32(pnx_sp0 + (-388), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352))));
    xi_stf32(pnx_sp0 + (-356), (float)((float)(double)(float)d68));
    d69 = xi_fr(pnx_fcw, (double)(int32_t)t67 * (double)(XI_GLOBAL(float, 0x1033cae8u)));
    xi_stf32(pnx_sp0 + (-364), (float)((float)(double)(float)d69));
    *out_eax = t67;
    xi_st32(pnx_sp0 + (380), xi_ld32(pnx_sp0 + (-380)));
    t70 = (CTkMenuMng_GetWinCoefficient640(XI_CAST(unsigned char *, 0x10621838u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-348)), pnx_st, pnx_top, 0u), 0u);
    eax = t70;
E_102404cb:
    d71 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-356)) * (double)(XI_GLOBAL(float, 0x1033caf4u)));
    xi_stf32(pnx_sp0 + (-356), (float)((float)(double)(float)d71));
    d72 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-364)) * (double)(XI_GLOBAL(float, 0x1033caf8u)));
    xi_stf32(pnx_sp0 + (-364), (float)((float)(double)(float)d72));
    ebx = cow_f2bits((double)(float)d71);
    ebp = cow_f2bits((double)(float)d72);
    edi = 0u;
L_102404f1: ;
E_102404f1:
    if (edi > 5u)
    {
        eax = eax & 0xffffff00u;
        goto L_10240563;
    }
E_102404f8:
    t73 = xi_ld32(XI_PTR(unsigned char *, 0x102405d8u + edi * 4u));
    switch (t73 - XI_RD)
    {
    case 0x102404ffu: goto L_102404ff;
    case 0x1024050fu: goto L_1024050f;
    case 0x10240520u: goto L_10240520;
    case 0x10240531u: goto L_10240531;
    case 0x10240541u: goto L_10240541;
    case 0x10240552u: goto L_10240552;
    default: XI_TRAP(0x102404f8u, "switch");
    }
    return;
L_1024020e: ;
E_1024020e:
    if (xi_ld32(self + (24)) != esi) goto L_10240245;
E_10240213:
    if (xi_ld32(self + (28)) != 1u) goto L_10240238;
E_10240218:
    t28 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (94));
    xi_st32(pnx_sp0 + (-384), (uint32_t)(t28));
    xi_st32(pnx_sp0 + (-388), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (-392), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-396), (uint32_t)(edi));
    t29 = xi_ld32(pnx_sp0 + (-342));
    xi_st32(pnx_sp0 + (-400), (uint32_t)(t29));
    t30 = xi_ld32(pnx_sp0 + (-344));
    xi_st32(pnx_sp0 + (-404), (uint32_t)(t30));
    xi_st32(pnx_sp0 + (-408), (uint32_t)(ecx));
    t31 = xi_ld32(self + (8));
    *out_eax = t31;
    *out_edx = t30;
    xi_st32(pnx_sp0 + (380), xi_ld32(pnx_sp0 + (-380)));
    t32 = (CTkMenuCtrlData_CTkMenuCtrlData_do_GetWinCoefficient(0u, XI_CAST(struct CTkMenuCtrlData *, t31), ecx, t30, t29, edi, ebp, 9u, t28, edi, esi, ecx, t30, t29, edi, ebp, 9u, t28, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t33 = (*out_edx);
    eax = t32;
    edx = t33;
E_10240236:
    goto L_10240263;
L_10240238: ;
E_10240238:
    xi_st32(pnx_sp0 + (-384), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-388), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-392), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-396), (uint32_t)(0x80805020u));
    loc_18c = 0x80805020u;
L_10240250: ;
E_10240250:
    xi_st32(pnx_sp0 + (-400), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-404), (uint32_t)(edi));
    t34 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-342));
    xi_st32(pnx_sp0 + (-408), (uint32_t)(t34));
    t35 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-344));
    xi_st32(pnx_sp0 + (-412), (uint32_t)(t35));
    eax = t34;
    edx = t35;
    loc_190 = ebp;
    loc_194 = edi;
    loc_198 = t34;
    loc_19c = t35;
    goto L_1024025e;
L_10240245: ;
E_10240245:
    xi_st32(pnx_sp0 + (-384), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-388), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-392), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-396), (uint32_t)(0x80808080u));
    loc_18c = 0x80808080u;
    goto L_10240250;
L_102404ff: ;
E_102404ff:
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103601bcu))) + (180)) >> 2u;
L_10240561: ;
E_10240561:
    eax = (eax & 0xffffff00u) | (eax & 1u);
L_10240563: ;
E_10240563:
    xi_st32(pnx_sp0 + (-384), (uint32_t)(0u));
    t74 = edi * 0x15u + 0x4au;
    d75 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-348)) * (double)(XI_GLOBAL(float, 0x1033caecu)));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t74));
    if ((uint8_t)eax == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-336))) + (0));
        edx = xi_ld32(pnx_sp0 + (-336));
        esi = xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-336))) + (0)) + 0x38cu));
        loc_16c = t74;
        x0 = d75;
E_1024059c:
        xi_st32(pnx_sp0 + (-388), (uint32_t)(0x44u));
        xi_st32(pnx_sp0 + (-392), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-396), (uint32_t)(0x50404040u));
        loc_184 = 0x44u;
        loc_18c = 0x50404040u;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-336))) + (0));
        edx = xi_ld32(pnx_sp0 + (-336));
        esi = xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-336))) + (0)) + 0x38cu));
        loc_16c = t74;
        x0 = d75;
E_10240591:
        xi_st32(pnx_sp0 + (-388), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-392), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-396), (uint32_t)(0xff808080u));
        loc_184 = 0u;
        loc_18c = 0xff808080u;
    }
E_102405a5:
    xi_st32(pnx_sp0 + (-400), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-404), (uint32_t)(ebx));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    xi_st32(pnx_sp0 + (380), xi_ld32(pnx_sp0 + (-404)));
    t76 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t77 = (*out_ecx);
    t78 = (*out_edx);
    eax = t76;
    ecx = t77;
    edx = t78;
E_102405ac:
    xi_st32(pnx_sp0 + (-408), (uint32_t)(eax));
    *out_edx = edx;
    d79 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(pnx_sp0 + (-364)) * (double)xi_ldf32(pnx_sp0 + (-352)));
    xi_fpush(pnx_st, pnx_top, d79);
    xi_st32(pnx_sp0 + (404), xi_ld32(pnx_sp0 + (-408)));
    t80 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t81 = (*out_edx);
    eax = t80;
    edx = t81;
E_102405ba:
    xi_st32(pnx_sp0 + (-412), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (408), xi_ld32(pnx_sp0 + (-380)));
    t82 = (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, esi), eax, xi_ld32(pnx_sp0 + (-408)), xi_ld32(pnx_sp0 + (-404)), xi_ld32(pnx_sp0 + (-400)), xi_ld32(pnx_sp0 + (-396)), xi_ld32(pnx_sp0 + (-392)), xi_ld32(pnx_sp0 + (-388)), xi_ld32(pnx_sp0 + (-384)), ebp, ebx, esi, edi, edx, esi, in_fswx, ebp, ebx, edi, edx, esi, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-404))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-400))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-392))), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t83 = (*out_edx);
    eax = t82;
    edx = t83;
E_102405c2:
    if ((int32_t)(edi + 1u) < 6)
    {
        edi = edi + 1u;
        goto L_102404f1;
    }
E_102405cc:
    *out_ebx = xi_ld32(pnx_sp0 + (-368));
    *out_esi = xi_ld32(pnx_sp0 + (-376));
    *out_edi = xi_ld32(pnx_sp0 + (-380));
    *out_ebp = xi_ld32(pnx_sp0 + (-372));
    *out_edx = edx;
    return;
L_1024050f: ;
E_1024050f:
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103601bcu))) + (180)) >> 3u;
    goto L_10240561;
L_10240520: ;
E_10240520:
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103601bcu))) + (180)) >> 4u;
    goto L_10240561;
L_10240531: ;
E_10240531:
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103601bcu))) + (180)) >> 5u;
    goto L_10240561;
L_10240541: ;
E_10240541:
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103601bcu))) + (180)) >> 6u;
    goto L_10240561;
L_10240552: ;
E_10240552:
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103601bcu))) + (180)) >> 7u;
    goto L_10240561;
}
