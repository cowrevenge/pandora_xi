/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103178f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_103178f0_103178f0.h"
#include "fn_10312090_10312090.h"
#include "fn_10312eed_10312eed.h"
#include "fn_10317480_10317480.h"
#include "fn_10320960_10320960.h"
#include "fn_10322bb0_10322bb0.h"
#include "fn_10322bf0_10322bf0.h"
#include "free_expandlocale_10317d0a_10317d0a.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_setlocale_get_all_10317c51_10317c51.h"
#include "free_unlock_1031d077_1031d077.h"

uint32_t fn_103178f0(uint32_t pnx_entry, unsigned char *self, uint32_t in_cf, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[244];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 204;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_90;
    uint32_t loc_94;
    uint32_t loc_98;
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
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x10317908u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-148)); in_ebx = xi_ld32(pnx_sp0 + (-144)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-144)); *out_esi = xi_ld32(pnx_sp0 + (-148)); goto E_10317908;
    case 0x10317911u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-148)); in_ebx = xi_ld32(pnx_sp0 + (-144)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-144)); *out_esi = xi_ld32(pnx_sp0 + (-148)); goto E_10317911;
    case 0x10317918u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; zf = in_zf; goto E_10317918;
    case 0x1031791fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; zf = in_zf; goto E_1031791f;
    case 0x10317927u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; zf = in_zf; goto E_10317927;
    case 0x1031792fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; zf = in_zf; goto E_1031792f;
    case 0x10317931u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; zf = in_zf; goto E_10317931;
    case 0x10317936u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-152)); *out_edi = xi_ld32(pnx_sp0 + (-152)); goto E_10317936;
    case 0x1031793bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-152)); *out_edi = xi_ld32(pnx_sp0 + (-152)); goto E_1031793b;
    case 0x10317944u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10317944;
    case 0x1031794bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-152)); *out_edi = xi_ld32(pnx_sp0 + (-152)); goto E_1031794b;
    case 0x1031795au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-152)); *out_edi = xi_ld32(pnx_sp0 + (-152)); goto E_1031795a;
    case 0x1031796fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-152)); *out_edi = xi_ld32(pnx_sp0 + (-152)); goto E_1031796f;
    case 0x10317978u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-152)); *out_edi = xi_ld32(pnx_sp0 + (-152)); goto E_10317978;
    case 0x10317982u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-152)); *out_edi = xi_ld32(pnx_sp0 + (-152)); goto E_10317982;
    case 0x1031798cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-152)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-152)); goto E_1031798c;
    case 0x10317997u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10317997;
    case 0x103179a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_103179a3;
    case 0x103179a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_103179a5;
    case 0x103179a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_103179a7;
    case 0x103179b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_103179b4;
    case 0x103179bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_103179bd;
    case 0x103179cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_103179cb;
    case 0x103179ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_103179ce;
    case 0x103179d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_103179d7;
    case 0x103179deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_103179de;
    case 0x103179e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_103179e5;
    case 0x103179ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_103179eb;
    case 0x103179f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_103179f9;
    case 0x10317a05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10317a05;
    case 0x10317a0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10317a0d;
    case 0x10317a12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10317a12;
    case 0x10317a18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10317a18;
    case 0x10317a26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10317a26;
    case 0x10317a3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10317a3d;
    case 0x10317a44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10317a44;
    case 0x10317a47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10317a47;
    case 0x10317a4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10317a4e;
    case 0x10317a54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10317a54;
    case 0x10317a5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10317a5f;
    case 0x10317a6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10317a6b;
    case 0x10317a6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10317a6d;
    case 0x10317a74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10317a74;
    case 0x10317a7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10317a7c;
    case 0x10317a80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10317a80;
    case 0x10317a86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10317a86;
    case 0x10317a8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-152)); *out_edi = xi_ld32(pnx_sp0 + (-152)); goto E_10317a8d;
    case 0x10317a9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10317a9d;
    case 0x10317aa6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10317aa6;
    case 0x10317aadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10317aad;
    case 0x10317ab1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10317ab1;
    case 0x10317abfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; goto E_10317abf;
    case 0x10317ac5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; goto E_10317ac5;
    case 0x10317ad2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; goto E_10317ad2;
    case 0x10317ad8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; goto E_10317ad8;
    case 0x10317addu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; goto E_10317add;
    case 0x10317ae0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10317ae0;
    case 0x10317aecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10317aec;
    case 0x10317af3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10317af3;
    case 0x10317af8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_10317af8;
    case 0x10317b05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_10317b05;
    case 0x10317b0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10317b0e;
    case 0x10317b16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10317b16;
    case 0x10317b1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10317b1b;
    case 0x10317b1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10317b1d;
    case 0x10317b24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10317b24;
    case 0x10317b25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_10317b25;
    case 0x10317b30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-148)); in_ebx = xi_ld32(pnx_sp0 + (-144)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-144)); *out_esi = xi_ld32(pnx_sp0 + (-148)); goto E_10317b30;
    case 0x10317b32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_90 = xi_ld32(pnx_sp0 + (-144)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10317b32;
    default: break;
    }
E_103178f0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(in_esi));
    if ((int32_t)arg_0x4 < 0) goto L_10317b30;
    esi = arg_0x4;
E_10317908:
    if ((int32_t)esi > 5) goto L_10317b30;
E_10317911:
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0x13u));
    *out_ebx = 0u;
    *out_eax = in_eax;
    xi_st32(pnx_sp0 + (-176), xi_ld32(pnx_sp0 + (-140)));
    t1 = (uint32_t)(uintptr_t)((free_lock_1031d016(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x13u, (*out_eax), in_ebp, (uint32_t)(uintptr_t)(self), edi, in_edx, esi, edi, in_edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_10317918:
    t3 = (XI_GLOBAL(uint32_t, 0x109f840cu));
    XI_GLOBAL(uint32_t, 0x109f840cu) = (uint32_t)(t3 + 1u);
;
    ecx = xi_ld32(pnx_sp0 + (-152));
L_1031791f: ;
E_1031791f:
    t4 = (XI_GLOBAL(uint32_t, 0x109f8410u));
    if (t4 == 0u) goto L_10317931;
E_10317927:
    xi_st32(pnx_sp0 + (-152), (uint32_t)(1u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (140), xi_ld32(pnx_sp0 + (-148)));
    t5 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103290f8u)), 0x10u, 0u, 0u, 0u, 1u, 1u);   /* kernel32.dll!Sleep */
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
E_1031792f:
    goto L_1031791f;
L_10317931: ;
E_10317931:
    xi_st32(pnx_sp0 + (-152), (uint32_t)(in_edi));
    if (esi == 0u) goto L_1031795a;
E_10317936:
    t8 = arg_0x8;
    if (t8 == 0u) goto L_1031794b;
E_1031793b:
    t9 = arg_0x8;
    xi_st32(pnx_sp0 + (-156), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-144)));
    t10 = pnx_gcall(0x10317b36u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-148))));
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
E_10317944:
    ecx = xi_ld32(pnx_sp0 + (-156));
L_10317b1b: ;
E_10317b1b:
    esi = eax;
    loc_98 = xi_ld32(pnx_sp0 + (-152));
L_10317b1d: ;
E_10317b1d:
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0x13u));
    xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-144)));
    free_unlock_1031d077(0x13u, (*out_eax), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
E_10317b24:
L_10317b25: ;
E_10317b25:
    t66 = (XI_GLOBAL(uint32_t, 0x109f840cu));
    XI_GLOBAL(uint32_t, 0x109f840cu) = (uint32_t)(t66 - 1u);
;
    eax = esi;
    edi = xi_ld32(pnx_sp0 + (-152));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_90 = xi_ld32(pnx_sp0 + (-144));
    loc_94 = xi_ld32(pnx_sp0 + (-148));
L_10317b32: ;
E_10317b32:
    *out_ebx = loc_90;
    *out_esi = loc_94;
    *out_edi = edi;
    *out_ebp = loc_4;
    return eax;
L_1031794b: ;
E_1031794b:
    eax = esi * 3u;
    esi = xi_ld32(XI_PTR(unsigned char *, 0x103d0734u + esi * 0xcu));
    loc_98 = in_edi;
    goto L_10317b1d;
L_1031795a: ;
E_1031795a:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
    t12 = arg_0x8;
    arg_0x4 = (uint32_t)(0u);
    if (t12 == 0u)
    {
        loc_98 = in_edi;
        goto L_10317b16;
    }
    edi = t12;
E_1031796f:
    t13 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    if ((uint8_t)t13 != 0x4cu) goto L_10317a8d;
E_10317978:
    t14 = xi_ld8(XI_PTR(unsigned char *, edi) + (1));
    if ((uint8_t)t14 != 0x43u) goto L_10317a8d;
E_10317982:
    t15 = xi_ld8(XI_PTR(unsigned char *, edi) + (2));
    if ((uint8_t)t15 != 0x5fu) goto L_10317a8d;
E_1031798c:
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0x1034a2b8u));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-144)));
    t16 = fn_10322bf0(ecx, edi, 0x1034a2b8u, in_edi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
E_10317997:
    if (eax == 0u)
    {
        ecx = xi_ld32(pnx_sp0 + (-156));
        goto L_10317a6d;
    }
    ecx = xi_ld32(pnx_sp0 + (-156));
    esi = eax;
E_103179a3:
L_103179a7: ;
E_103179a7:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(esi - edi));
    if (esi == edi)
    {
        eax = esi - edi;
        goto L_10317a6d;
    }
    eax = esi - edi;
    loc_8 = esi - edi;
E_103179b4:
    t18 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    if ((uint8_t)t18 == 0x3bu) goto L_10317a6d;
E_103179bd:
    arg_0x8 = (uint32_t)(1u);
    ebx = 0x103d073cu;
L_103179ce: ;
E_103179ce:
    xi_st32(pnx_sp0 + (-156), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(edi));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-164), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-144)));
    t19 = pnx_gcall(0x10312980u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-152))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-148))));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
E_103179d7:
    if (eax != 0u) goto L_103179eb;
E_103179de:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-156), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))));
    *out_edx = edx;
    t22 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-152)));
    t23 = fn_10317480(t22, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t24 = (*out_edx);
    eax = t23;
    edx = t24;
E_103179e5:
    t25 = xi_ld32(pnx_sp0 + (-8));
    if (t25 == eax)
    {
        ecx = xi_ld32(pnx_sp0 + (-156));
        goto L_103179f9;
    }
    ecx = xi_ld32(pnx_sp0 + (-156));
L_103179eb: ;
E_103179eb:
    t26 = arg_0x8;
    arg_0x8 = (uint32_t)(t26 + 1u);
    if ((int32_t)(ebx + 0xcu) <= (int32_t)0x103d076cu)
    {
        ebx = ebx + 0xcu;
        goto L_103179cb;
    }
L_103179f9: ;
E_103179f9:
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0x1034a2b4u));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(esi + 1u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-144)));
    t27 = fn_10322bb0(ecx, esi + 1u, 0u, esi);
    t28 = (*out_edx);
    eax = t27;
    edx = t28;
    esi = esi + 1u;
E_10317a05:
    if (eax != 0u)
    {
        ecx = xi_ld32(pnx_sp0 + (-156));
        edi = eax;
        goto L_10317a12;
    }
    ecx = xi_ld32(pnx_sp0 + (-156));
    edi = eax;
E_10317a0d:
    t29 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    if ((uint8_t)t29 != 0x3bu) goto L_10317a6d;
L_10317a12: ;
E_10317a12:
    t30 = arg_0x8;
    if ((int32_t)t30 <= 5)
    {
E_10317a18:
        xi_st32(pnx_sp0 + (-156), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-164), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-152)));
        fn_10312090((uint32_t)(uintptr_t)(pnx_sp0 + (-140)), esi, edi, (uint32_t)(uintptr_t)(pnx_sp0 + (-140)), (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
        t31 = (*out_ecx);
        t32 = (*out_edx);
        ecx = t31;
        edx = t32;
E_10317a26:
        t33 = xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))));
        xi_st8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))), (uint8_t)(0u));
        xi_st32(pnx_sp0 + (-168), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))));
        t34 = arg_0x8;
        xi_st32(pnx_sp0 + (-172), (uint32_t)(t34));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-156)));
        t35 = pnx_gcall(0x10317b36u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t34), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-164))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-160))));
        t36 = (*out_ecx);
        t37 = (*out_edx);
        eax = t35;
        ecx = t36;
        edx = t37;
E_10317a3d:
        if (eax != 0u)
        {
E_10317a44:
            t38 = arg_0x4;
            arg_0x4 = (uint32_t)(t38 + 1u);
        }
    }
E_10317a47:
    t39 = xi_ld8(XI_PTR(unsigned char *, edi + esi));
    if ((uint8_t)t39 == 0u) goto L_10317a7c;
    edi = edi + esi;
E_10317a4e:
    t40 = xi_ld8(XI_PTR(unsigned char *, edi) + (1));
    if ((uint8_t)t40 == 0u) goto L_10317a7c;
    edi = edi + 1u;
E_10317a54:
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0x1034a2b8u));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (156), xi_ld32(pnx_sp0 + (-144)));
    t41 = fn_10322bf0(ecx, edi, 0x1034a2b8u, xi_ld32(pnx_sp0 + (-152)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t42 = (*out_edx);
    eax = t41;
    edx = t42;
E_10317a5f:
    if (eax != 0u)
    {
        ecx = xi_ld32(pnx_sp0 + (-156));
        esi = eax;
        goto L_103179a5;
    }
    ecx = xi_ld32(pnx_sp0 + (-156));
E_10317a6b:
L_10317a6d: ;
E_10317a6d:
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0x13u));
    xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-144)));
    free_unlock_1031d077(0x13u, (*out_eax), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
E_10317a74:
    esi = 0u;
    goto L_10317b25;
L_103179a5: ;
E_103179a5:
    goto L_103179a7;
L_103179cb: ;
E_103179cb:
    eax = xi_ld32(pnx_sp0 + (-8));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    goto L_103179ce;
L_10317a7c: ;
E_10317a7c:
    t43 = arg_0x4;
    zf = t43 == 0u;
L_10317a80: ;
E_10317a80:
    if (!zf)
    {
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        goto L_10317b16;
    }
E_10317a86:
    esi = 0u;
    loc_98 = xi_ld32(pnx_sp0 + (-152));
    goto L_10317b1d;
L_10317a8d: ;
E_10317a8d:
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-168), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(edi));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-156)));
    t44 = free_expandlocale_10317d0a(edi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140)), 0u, 0u, 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140)), 0u, ebx, edi, esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140)), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t45 = (*out_ecx);
    t46 = (*out_edx);
    eax = t44;
    ecx = t45;
    edx = t46;
E_10317a9d:
    if (eax == 0u)
    {
        esi = eax;
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        goto L_10317b1d;
    }
E_10317aa6:
    ebx = 0u;
    edi = 0x103d0734u;
    loc_8 = xi_ld32(pnx_sp0 + (-8));
L_10317aad: ;
E_10317aad:
    if (edi != 0x103d0734u)
    {
E_10317ab1:
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-156), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
        xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))));
        *out_edi = edi;
        *out_edx = edx;
        t47 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        xi_st32(pnx_sp0 + (156), xi_ld32(pnx_sp0 + (-152)));
        t48 = fn_10320960(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140)), t47, in_cf, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140)), (*out_ecx), (*out_edx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140)), (uint32_t *)(uintptr_t)(out_edx));
        t49 = (*out_edx);
        t50 = machine_edi;
        eax = t48;
        edx = t49;
        edi = t50;
E_10317abf:
        if (eax == 0u)
        {
            ecx = xi_ld32(pnx_sp0 + (-156));
            goto L_10317add;
        }
        ecx = xi_ld32(pnx_sp0 + (-156));
E_10317ac5:
        xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(ebx));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-144)));
        t51 = pnx_gcall(0x10317b36u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-152))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-148))));
        t52 = (*out_edx);
        eax = t51;
        edx = t52;
E_10317ad2:
        if (eax != 0u)
        {
            ecx = xi_ld32(pnx_sp0 + (-156));
            goto L_10317add;
        }
        ecx = xi_ld32(pnx_sp0 + (-156));
E_10317ad8:
        t53 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t53 & eax));
        loc_8 = t53 & eax;
    }
L_10317ae0: ;
E_10317ae0:
    if ((int32_t)(edi + 0xcu) <= (int32_t)0x103d0770u)
    {
        ebx = ebx + 1u;
        edi = edi + 0xcu;
        goto L_10317aad;
    }
    ebx = ebx + 1u;
E_10317aec:
    if (loc_8 == 0u) goto L_10317b0e;
E_10317af3:
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-152)));
    t55 = free_setlocale_get_all_10317c51(0u, XI_CAST(unsigned char *, (*out_ecx)), in_cf, in_ebp, ebx, edi, edx, esi, in_ebp, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t56 = (*out_ecx);
    t57 = (*out_edx);
    eax = t55;
    ecx = t56;
    edx = t57;
E_10317af8:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-156), (uint32_t)((XI_GLOBAL(uint32_t, 0x103d0734u))));
    *out_ebx = ebx;
    *out_eax = eax;
    t58 = (XI_GLOBAL(uint32_t, 0x103d0734u));
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-144)));
    t59 = (fn_10312eed(XI_CAST(unsigned char *, ecx), t58, (*out_eax), 0u, ebx, ecx, edi, edx, esi, 0u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t60 = (*out_edx);
    edx = t60;
    esi = eax;
    eax = t59;
E_10317b05:
    t61 = xi_ld32(pnx_sp0 + (-156));
    XI_GLOBAL(uint32_t, 0x103d0734u) = (uint32_t)(0u);
;
    ecx = t61;
    loc_98 = xi_ld32(pnx_sp0 + (-152));
    goto L_10317b1d;
L_10317add: ;
E_10317add:
    t54 = arg_0x4;
    arg_0x4 = (uint32_t)(t54 + 1u);
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    goto L_10317ae0;
L_10317b0e: ;
E_10317b0e:
    t62 = arg_0x4;
    zf = t62 == 0u;
    goto L_10317a80;
L_10317b16: ;
E_10317b16:
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-152)));
    t63 = free_setlocale_get_all_10317c51(0u, XI_CAST(unsigned char *, (*out_ecx)), in_cf, in_ebp, ebx, edi, edx, esi, in_ebp, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t64 = (*out_ecx);
    t65 = (*out_edx);
    eax = t63;
    ecx = t64;
    edx = t65;
    goto L_10317b1b;
L_10317b30: ;
E_10317b30:
    eax = 0u;
    edi = in_edi;
    loc_4 = in_ebp;
    loc_90 = in_ebx;
    loc_94 = in_esi;
    goto L_10317b32;
    return eax;
}
