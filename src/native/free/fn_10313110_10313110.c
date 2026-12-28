/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10313110.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10313110_10313110.h"
#include "fn_10312eed_10312eed.h"
#include "fn_10312fd6_10312fd6.h"
#include "fn_1031329b_1031329b.h"
#include "fn_103133e9_103133e9.h"
#include "free_callnewh_1031d1ae_1031d1ae.h"
#include "free_lock_1031d016_1031d016.h"
#include "free_old_sbh_alloc_block_1031ca4e_1031ca4e.h"
#include "free_old_sbh_find_block_1031c9b2_1031c9b2.h"
#include "free_old_sbh_free_block_1031ca09_1031ca09.h"
#include "free_old_sbh_resize_block_1031cd7a_1031cd7a.h"
#include "free_sbh_alloc_block_1031bb89_1031bb89.h"
#include "free_sbh_find_block_1031b835_1031b835.h"
#include "free_sbh_free_block_1031b860_1031b860.h"
#include "free_sbh_resize_block_1031c03e_1031c03e.h"

uint32_t fn_10313110(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x60u;
uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_14;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_4;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_8;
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
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    ;
;
    switch (pnx_entry)
    {
    case 0x1031313cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_1031313c;
    case 0x1031314au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_1031314a;
    case 0x10313151u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_10313151;
    case 0x1031315du: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_1031315d;
    case 0x1031316bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031316b;
    case 0x10313177u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10313177;
    case 0x10313194u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10313194;
    case 0x1031319cu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_1031319c;
    case 0x103131abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_103131ab;
    case 0x103131b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_103131b0;
    case 0x103131beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_103131be;
    case 0x103131c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_103131c9;
    case 0x103131cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_103131cb;
    case 0x103131e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_103131e8;
    case 0x103131edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_103131ed;
    case 0x103131f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_103131f1;
    case 0x103131f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_103131f7;
    case 0x10313215u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10313215;
    case 0x10313220u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10313220;
    case 0x10313222u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10313222;
    case 0x10313238u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10313238;
    case 0x10313246u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10313246;
    case 0x1031324au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031324a;
    case 0x1031324du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031324d;
    case 0x10313268u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10313268;
    case 0x10313273u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10313273;
    case 0x1031327fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031327f;
    case 0x1031328eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031328e;
    case 0x103132a4u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_103132a4;
    case 0x103132adu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_103132ad;
    case 0x103132b2u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_103132b2;
    case 0x103132b6u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_103132b6;
    case 0x103132beu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_103132be;
    case 0x103132c1u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_103132c1;
    case 0x103132c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103132c4;
    case 0x103132d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103132d0;
    case 0x103132fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_103132fd;
    case 0x10313305u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10313305;
    case 0x1031331eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031331e;
    case 0x10313326u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10313326;
    case 0x10313334u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10313334;
    case 0x10313341u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10313341;
    case 0x10313343u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10313343;
    case 0x1031335eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1031335e;
    case 0x10313361u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10313361;
    case 0x10313367u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10313367;
    case 0x1031337du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1031337d;
    case 0x1031338au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1031338a;
    case 0x1031338cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1031338c;
    case 0x103133a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_103133a7;
    case 0x103133bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_103133ba;
    case 0x103133c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103133c3;
    case 0x103133cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103133ca;
    case 0x103133d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103133d2;
    case 0x103133e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_103133e1;
    case 0x103133f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_103133f4;
    case 0x103133fbu: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_103133fb;
    case 0x103133ffu: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_103133ff;
    case 0x10313402u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_10313402;
    case 0x10313417u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_10313417;
    case 0x1031341bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_1031341b;
    case 0x10313423u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); in_ebx = xi_ld32(pnx_sp0 + (-64)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-64)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_10313423;
    case 0x1031342eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031342e;
    case 0x10313430u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10313430;
    default: break;
    }
E_10313110:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x1034a1c0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1031d0acu));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_edi));
    if (arg1 != 0u)
    {
        eax = t1;
        loc_14 = t1;
E_1031314a:
        if (arg_0x8 != 0u)
        {
            esi = arg_0x8;
            goto L_1031315d;
        }
E_10313151:
        xi_st32(pnx_sp0 + (-76), (uint32_t)(arg1));
        *out_ebx = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
        *out_eax = (uint32_t)(uintptr_t)((fn_10312eed((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, 0u, ebx, edi, in_edx, esi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        t5 = (*out_edx);
        edx = t5;
L_1031342e: ;
E_1031342e:
        eax = 0u;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
    }
    else
    {
        eax = t1;
        loc_14 = t1;
E_1031313c:
        t2 = arg_0x8;
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t2));
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
        t3 = fn_10312fd6(t2, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
        loc_4 = in_ebp;
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_40 = in_ebx;
        loc_44 = in_esi;
        loc_48 = in_edi;
    }
L_10313430: ;
E_10313430:
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(loc_14));
    *out_ebx = loc_40;
    *out_esi = loc_44;
    *out_edi = loc_48;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_1031315d: ;
E_1031315d:
    if ((XI_GLOBAL(uint32_t, 0x109f8408u)) != 3u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x109f8408u));
        goto L_103132a4;
    }
    eax = (XI_GLOBAL(uint32_t, 0x109f8408u));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    loc_4 = in_ebp;
    loc_40 = in_ebx;
    loc_44 = in_esi;
    loc_48 = in_edi;
L_1031316b: ;
E_1031316b:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    if (esi > 0xffffffe0u)
    {
        loc_28 = 0u;
    }
    else
    {
E_10313177:
        xi_st32(pnx_sp0 + (-76), (uint32_t)(9u));
        *out_ebx = arg1;
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
        t6 = (free_lock_1031d016(0u, XI_CAST(unsigned char *, ecx), 9u, in_ebp, ebx, edi, edx, esi, edi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t7 = (*out_edx);
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(arg1));
        *out_edx = t7;
        pnx_esp = pnx_sp0_src - 0x48u;
        t8 = free_sbh_find_block_1031b835(arg1, edx, (uint32_t *)(uintptr_t)(out_edx));
        t9 = (*out_edx);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t8));
        if (t8 == 0u)
        {
            eax = t8;
            ecx = arg1;
            edx = t9;
            loc_2c = t8;
            loc_28 = 0u;
        }
        else
        {
            eax = t8;
            edx = t9;
            loc_2c = t8;
E_10313194:
            if (esi > (XI_GLOBAL(uint32_t, 0x109f8400u)))
            {
                ecx = arg1;
                loc_28 = xi_ld32(pnx_sp0 + (-40));
            }
            else
            {
E_1031319c:
                xi_st32(pnx_sp0 + (-76), (uint32_t)(esi));
                xi_st32(pnx_sp0 + (-80), (uint32_t)(arg1));
                xi_st32(pnx_sp0 + (-84), (uint32_t)(eax));
                *out_eax = eax;
                *out_ecx = arg1;
                *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
                t10 = free_sbh_resize_block_1031c03e(0u, eax, arg1, esi, xi_ld32(pnx_sp0 + (-72)), xi_ld32(pnx_sp0 + (-68)), edi, esi, in_of, in_pf, in_sf, in_zf, (pnx_esp - 0x18u), arg1, 0u, esi, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t11 = (*out_ecx);
                t12 = (*out_edx);
                if (t10 == 0u)
                {
                    eax = t10;
                    ecx = t11;
                    edx = t12;
E_103131b0:
                    xi_st32(pnx_sp0 + (-76), (uint32_t)(esi));
                    *out_esi = esi;
                    *out_eax = eax;
                    *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
                    t13 = free_sbh_alloc_block_1031bb89(esi, xi_ld32(pnx_sp0 + (-72)), xi_ld32(pnx_sp0 + (-68)), edi, esi, 0u, 0u, 0u, 0u, ebx, edi, esi, (pnx_esp - 0x10u), esi, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                    t14 = (*out_edx);
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(t13));
                    if (t13 == 0u)
                    {
                        eax = t13;
                        ecx = xi_ld32(pnx_sp0 + (-76));
                        edx = t14;
                        loc_2c = xi_ld32(pnx_sp0 + (-44));
                        loc_28 = t13;
                    }
                    else
                    {
                        ecx = xi_ld32(pnx_sp0 + (-76));
                        edx = t14;
                        loc_28 = t13;
E_103131be:
                        t15 = xi_ld32(XI_PTR(unsigned char *, arg1) + (-4)) - 1u;
                        xi_st32(pnx_sp0 + (-36), (uint32_t)(t15));
                        if (t15 < esi)
                        {
                            eax = t15;
                        }
                        else
                        {
E_103131c9:
                            eax = esi;
                        }
E_103131cb:
                        xi_st32(pnx_sp0 + (-76), (uint32_t)(eax));
                        xi_st32(pnx_sp0 + (-80), (uint32_t)(arg1));
                        xi_st32(pnx_sp0 + (-84), (uint32_t)(loc_28));
                        *out_eax = eax;
                        *out_ecx = ecx;
                        *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
                        t16 = pnx_gcall_at(pnx_esp, 0x103169e0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(loc_28), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-72))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-68))));
                        t17 = (*out_ecx);
                        t18 = (*out_edx);
                        xi_st32(pnx_sp0 + (-88), (uint32_t)(arg1));
                        *out_ecx = t17;
                        *out_edx = t18;
                        pnx_esp = pnx_sp0_src - 0x54u;
                        t19 = free_sbh_find_block_1031b835(arg1, edx, (uint32_t *)(uintptr_t)(out_edx));
                        t20 = (*out_ecx);
                        t21 = (*out_edx);
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(t19));
                        xi_st32(pnx_sp0 + (-92), (uint32_t)(arg1));
                        xi_st32(pnx_sp0 + (-96), (uint32_t)(t19));
                        *out_ecx = t20;
                        *out_edx = t21;
                        pnx_esp = pnx_sp0_src - 0x50u;
                        t22 = free_sbh_free_block_1031b860(t19, arg1, arg1, xi_ld32(pnx_sp0 + (-84)), ebx, edi, edx, esi, 0u, 0u, 0u, 0u, ebx, edi, esi, (pnx_esp - 0x14u), t19, arg1, 0u, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                        t23 = (*out_ecx);
                        t24 = (*out_edx);
                        eax = t22;
                        ecx = t23;
                        edx = t24;
                        loc_2c = xi_ld32(pnx_sp0 + (-44));
                        loc_28 = xi_ld32(pnx_sp0 + (-40));
                    }
                }
                else
                {
                    eax = t10;
                    ecx = t11;
                    edx = t12;
E_103131ab:
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
                    loc_2c = xi_ld32(pnx_sp0 + (-44));
                    loc_28 = arg1;
                }
            }
E_103131e8:
            if (loc_28 == 0u)
            {
E_103131ed:
                if (esi == 0u)
                {
E_103131f1:
                    xi_st32(pnx_sp0 + (-76), (uint32_t)(1u));
                    arg_0x8 = (uint32_t)(1u);
                    esi = 1u;
                }
E_103131f7:
                t25 = esi + 0xfu & 0xfffffff0u;
                arg_0x8 = (uint32_t)(t25);
                xi_st32(pnx_sp0 + (-76), (uint32_t)(t25));
                xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
                xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-84), (uint32_t)((XI_GLOBAL(uint32_t, 0x109f8404u))));
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x48u;
                t26 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032928cu)), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109f8404u))), 0u, (uint32_t)(uintptr_t)(t25));   /* kernel32.dll!HeapAlloc */
                t27 = (*out_ecx);
                t28 = (*out_edx);
                xi_st32(pnx_sp0 + (-40), (uint32_t)(t26));
                if (t26 == 0u)
                {
                    eax = t26;
                    ecx = t27;
                    edx = t28;
                    esi = t25;
                    loc_2c = xi_ld32(pnx_sp0 + (-44));
                    loc_28 = t26;
                }
                else
                {
                    ecx = t27;
                    edx = t28;
                    esi = t25;
                    loc_28 = t26;
E_10313215:
                    t29 = xi_ld32(XI_PTR(unsigned char *, arg1) + (-4)) - 1u;
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(t29));
                    if (t29 < esi)
                    {
                        eax = t29;
                    }
                    else
                    {
E_10313220:
                        eax = esi;
                    }
E_10313222:
                    xi_st32(pnx_sp0 + (-76), (uint32_t)(eax));
                    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg1));
                    xi_st32(pnx_sp0 + (-84), (uint32_t)(loc_28));
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
                    t30 = pnx_gcall_at(pnx_esp, 0x103169e0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(loc_28), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-72))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-68))));
                    t31 = (*out_ecx);
                    t32 = (*out_edx);
                    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg1));
                    t33 = xi_ld32(pnx_sp0 + (-44));
                    xi_st32(pnx_sp0 + (-92), (uint32_t)(t33));
                    *out_ecx = t31;
                    *out_edx = t32;
                    pnx_esp = pnx_sp0_src - 0x4cu;
                    t34 = free_sbh_free_block_1031b860(t33, arg1, xi_ld32(pnx_sp0 + (-84)), arg1, ebx, edi, edx, esi, 0u, 0u, 0u, 0u, ebx, edi, esi, (pnx_esp - 0x14u), t33, arg1, 0u, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                    t35 = (*out_ecx);
                    t36 = (*out_edx);
                    eax = t34;
                    ecx = t35;
                    edx = t36;
                    loc_2c = xi_ld32(pnx_sp0 + (-44));
                    loc_28 = xi_ld32(pnx_sp0 + (-40));
                }
            }
        }
E_10313238:
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x48u;
        t37 = (fn_1031329b(ecx, eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t38 = (*out_ecx);
        t39 = (*out_edx);
        if (xi_ld32(pnx_sp0 + (-44)) != 0u)
        {
            ecx = t38;
            edx = t39;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_40 = xi_ld32(pnx_sp0 + (-64));
            loc_44 = xi_ld32(pnx_sp0 + (-68));
            loc_48 = xi_ld32(pnx_sp0 + (-72));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
        }
        else
        {
            eax = t37;
            ecx = t38;
            edx = t39;
E_10313246:
            if (esi == 0u)
            {
E_1031324a:
                xi_st32(pnx_sp0 + (-76), (uint32_t)(1u));
                esi = 1u;
            }
E_1031324d:
            t40 = esi + 0xfu & 0xfffffff0u;
            arg_0x8 = (uint32_t)(t40);
            xi_st32(pnx_sp0 + (-76), (uint32_t)(t40));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(arg1));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-88), (uint32_t)((XI_GLOBAL(uint32_t, 0x109f8404u))));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x48u;
            t41 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329288u)), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109f8404u))), 0u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t40));   /* kernel32.dll!HeapReAlloc */
            t42 = (*out_ecx);
            t43 = (*out_edx);
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t41));
            ecx = t42;
            edx = t43;
            esi = t40;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_40 = xi_ld32(pnx_sp0 + (-64));
            loc_44 = xi_ld32(pnx_sp0 + (-68));
            loc_48 = xi_ld32(pnx_sp0 + (-72));
            loc_28 = t41;
        }
    }
E_10313268:
    if (loc_28 != 0u)
    {
        eax = loc_28;
        goto L_10313430;
    }
    eax = loc_28;
E_10313273:
    if ((XI_GLOBAL(uint32_t, 0x109b27a8u)) == 0u) goto L_10313430;
E_1031327f:
    xi_st32(pnx_sp0 + (-76), (uint32_t)(esi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x48u;
    t44 = (free_callnewh_1031d1ae(esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t45 = (*out_edx);
    if (t44 != 0u)
    {
        eax = t44;
        ecx = xi_ld32(pnx_sp0 + (-76));
        edx = t45;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        goto L_1031316b;
    }
    edx = t45;
E_1031328e:
    goto L_1031342e;
L_103132a4: ;
E_103132a4:
    if (eax != 2u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_103133f4;
    }
E_103132ad:
    if (esi > 0xffffffe0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        edi = 0u;
        loc_4 = in_ebp;
        loc_40 = in_ebx;
        loc_44 = in_esi;
        loc_48 = in_edi;
    }
    else
    {
E_103132b2:
        if (esi == 0u)
        {
E_103132be:
            xi_st32(pnx_sp0 + (-76), (uint32_t)(0x10u));
            esi = 0x10u;
        }
        else
        {
E_103132b6:
            esi = esi + 0xfu & 0xfffffff0u;
        }
E_103132c1:
        arg_0x8 = (uint32_t)(esi);
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        edi = 0u;
        loc_4 = in_ebp;
        loc_40 = in_ebx;
        loc_44 = in_esi;
        loc_48 = in_edi;
    }
L_103132c4: ;
E_103132c4:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
    if (esi > 0xffffffe0u)
    {
        loc_28 = edi;
    }
    else
    {
        loc_28 = edi;
E_103132d0:
        xi_st32(pnx_sp0 + (-76), (uint32_t)(9u));
        *out_ebx = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
        *out_eax = (free_lock_1031d016(0u, XI_CAST(unsigned char *, ecx), 9u, in_ebp, ebx, edi, edx, esi, edi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t46 = (*out_edx);
        xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
        xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-60))));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(arg1));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-60));
        *out_ecx = 9u;
        *out_edx = t46;
        pnx_esp = pnx_sp0_src - 0x48u;
        t47 = free_old_sbh_find_block_1031c9b2(arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-60)), (uint32_t)(pnx_sp0_src + (uint32_t)(-48)), (uint32_t *)(uintptr_t)(out_edx));
        t48 = (*out_ecx);
        t49 = (*out_edx);
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t47));
        if (t47 == 0u)
        {
            eax = t47;
            ecx = t48;
            edx = t49;
            edi = t47;
E_103133a7:
            xi_st32(pnx_sp0 + (-76), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(arg1));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-88), (uint32_t)((XI_GLOBAL(uint32_t, 0x109f8404u))));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x48u;
            t78 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329288u)), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109f8404u))), 0u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(esi));   /* kernel32.dll!HeapReAlloc */
            t79 = (*out_ecx);
            t80 = (*out_edx);
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t78));
            eax = t78;
            ecx = t79;
            edx = t80;
            loc_8 = 1u;
            loc_28 = t78;
        }
        else
        {
            eax = t47;
            ecx = t48;
            edx = t49;
            edi = t47;
E_103132fd:
            if (esi >= (XI_GLOBAL(uint32_t, 0x103d29dcu)))
            {
                loc_8 = 1u;
                loc_28 = xi_ld32(pnx_sp0 + (-40));
            }
            else
            {
E_10313305:
                xi_st32(pnx_sp0 + (-76), (uint32_t)(esi >> 4u));
                xi_st32(pnx_sp0 + (-80), (uint32_t)(edi));
                t50 = xi_ld32(pnx_sp0 + (-48));
                xi_st32(pnx_sp0 + (-84), (uint32_t)(t50));
                t51 = xi_ld32(pnx_sp0 + (-60));
                xi_st32(pnx_sp0 + (-88), (uint32_t)(t51));
                *out_eax = eax;
                *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
                t52 = free_old_sbh_resize_block_1031cd7a(0u, ecx, t51, t50, edi, in_cf, eax, ecx, edi, in_zf, (pnx_esp - 0x1cu), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t53 = (*out_ecx);
                t54 = (*out_edx);
                if (t52 == 0u)
                {
                    eax = t52;
                    ecx = t53;
                    edx = t54;
                    ebx = esi >> 4u;
E_10313326:
                    xi_st32(pnx_sp0 + (-76), (uint32_t)(ebx));
                    *out_eax = eax;
                    *out_edx = edx;
                    pnx_esp = pnx_sp0_src - 0x48u;
                    t55 = free_old_sbh_alloc_block_1031ca4e(XI_CAST(unsigned char *, ecx), ebx, 0u, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t56 = (*out_edx);
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(t55));
                    if (t55 == 0u)
                    {
                        eax = t55;
                        ecx = xi_ld32(pnx_sp0 + (-76));
                        edx = t56;
                        loc_28 = t55;
                    }
                    else
                    {
                        ecx = xi_ld32(pnx_sp0 + (-76));
                        edx = t56;
                        loc_28 = t55;
E_10313334:
                        t57 = (uint32_t)xi_ld8(XI_PTR(unsigned char *, edi) + (0)) << 4u;
                        xi_st32(pnx_sp0 + (-56), (uint32_t)(t57));
                        if (t57 < esi)
                        {
                            eax = t57;
                        }
                        else
                        {
E_10313341:
                            eax = esi;
                        }
E_10313343:
                        xi_st32(pnx_sp0 + (-76), (uint32_t)(eax));
                        xi_st32(pnx_sp0 + (-80), (uint32_t)(arg1));
                        xi_st32(pnx_sp0 + (-84), (uint32_t)(loc_28));
                        *out_eax = eax;
                        *out_ecx = ecx;
                        *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
                        t58 = pnx_gcall_at(pnx_esp, 0x103169e0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(loc_28), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-72))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-68))));
                        t59 = (*out_ecx);
                        t60 = (*out_edx);
                        xi_st32(pnx_sp0 + (-88), (uint32_t)(edi));
                        t61 = xi_ld32(pnx_sp0 + (-48));
                        xi_st32(pnx_sp0 + (-92), (uint32_t)(t61));
                        t62 = xi_ld32(pnx_sp0 + (-60));
                        xi_st32(pnx_sp0 + (-96), (uint32_t)(t62));
                        *out_ecx = t59;
                        *out_edx = t60;
                        pnx_esp = pnx_sp0_src - 0x54u;
                        t63 = (free_old_sbh_free_block_1031ca09(t62, t61, edi, ebx, edi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                        t64 = (*out_ecx);
                        t65 = (*out_edx);
                        eax = t63;
                        ecx = t64;
                        edx = t65;
                        loc_28 = xi_ld32(pnx_sp0 + (-40));
                    }
                }
                else
                {
                    ecx = t53;
                    edx = t54;
E_1031331e:
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(arg1));
                    eax = arg1;
                    loc_28 = arg1;
                }
E_1031335e:
                loc_8 = xi_ld32(pnx_sp0 + (-8));
            }
E_10313361:
            if (loc_28 == 0u)
            {
E_10313367:
                xi_st32(pnx_sp0 + (-76), (uint32_t)(esi));
                xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
                xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-84), (uint32_t)((XI_GLOBAL(uint32_t, 0x109f8404u))));
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x48u;
                t66 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032928cu)), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109f8404u))), 0u, (uint32_t)(uintptr_t)(esi));   /* kernel32.dll!HeapAlloc */
                t67 = (*out_ecx);
                t68 = (*out_edx);
                xi_st32(pnx_sp0 + (-40), (uint32_t)(t66));
                if (t66 == 0u)
                {
                    eax = t66;
                    ecx = t67;
                    edx = t68;
                    loc_8 = xi_ld32(pnx_sp0 + (-8));
                    loc_28 = t66;
                }
                else
                {
                    ecx = t67;
                    edx = t68;
                    loc_28 = t66;
E_1031337d:
                    t69 = (uint32_t)xi_ld8(XI_PTR(unsigned char *, edi) + (0)) << 4u;
                    xi_st32(pnx_sp0 + (-56), (uint32_t)(t69));
                    if (t69 < esi)
                    {
                        eax = t69;
                    }
                    else
                    {
E_1031338a:
                        eax = esi;
                    }
E_1031338c:
                    xi_st32(pnx_sp0 + (-76), (uint32_t)(eax));
                    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg1));
                    xi_st32(pnx_sp0 + (-84), (uint32_t)(loc_28));
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x40u);
                    t70 = pnx_gcall_at(pnx_esp, 0x103169e0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(loc_28), (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-72))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-68))));
                    t71 = (*out_ecx);
                    t72 = (*out_edx);
                    xi_st32(pnx_sp0 + (-88), (uint32_t)(edi));
                    t73 = xi_ld32(pnx_sp0 + (-48));
                    xi_st32(pnx_sp0 + (-92), (uint32_t)(t73));
                    t74 = xi_ld32(pnx_sp0 + (-60));
                    xi_st32(pnx_sp0 + (-96), (uint32_t)(t74));
                    *out_ecx = t71;
                    *out_edx = t72;
                    pnx_esp = pnx_sp0_src - 0x54u;
                    t75 = (free_old_sbh_free_block_1031ca09(t74, t73, edi, ebx, edi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                    t76 = (*out_ecx);
                    t77 = (*out_edx);
                    eax = t75;
                    ecx = t76;
                    edx = t77;
                    loc_8 = xi_ld32(pnx_sp0 + (-8));
                    loc_28 = xi_ld32(pnx_sp0 + (-40));
                }
            }
        }
E_103133ba:
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
        *out_edi = edi;
        pnx_esp = pnx_sp0_src - 0x48u;
        *out_eax = (fn_103133e9(ecx, eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t81 = (*out_ecx);
        t82 = (*out_edx);
        t83 = machine_edi;
        ecx = t81;
        edx = t82;
        edi = t83;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
    }
E_103133c3:
    if (loc_28 != edi)
    {
        eax = loc_28;
        goto L_10313430;
    }
    eax = loc_28;
E_103133ca:
    if ((XI_GLOBAL(uint32_t, 0x109b27a8u)) == edi) goto L_10313430;
E_103133d2:
    xi_st32(pnx_sp0 + (-76), (uint32_t)(esi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x48u;
    t84 = (free_callnewh_1031d1ae(esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t85 = (*out_edx);
    if (t84 != 0u)
    {
        eax = t84;
        ecx = xi_ld32(pnx_sp0 + (-76));
        edx = t85;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        goto L_103132c4;
    }
    edx = t85;
E_103133e1:
    goto L_1031342e;
L_103133f4: ;
E_103133f4:
    if (esi > 0xffffffe0u)
    {
        eax = 0u;
    }
    else
    {
E_103133fb:
        if (esi == 0u)
        {
E_103133ff:
            xi_st32(pnx_sp0 + (-76), (uint32_t)(1u));
            esi = 1u;
        }
E_10313402:
        t86 = esi + 0xfu & 0xfffffff0u;
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t86));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-88), (uint32_t)((XI_GLOBAL(uint32_t, 0x109f8404u))));
        *out_eax = 0u;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x48u;
        t87 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329288u)), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109f8404u))), 0u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t86));   /* kernel32.dll!HeapReAlloc */
        t88 = (*out_ecx);
        t89 = (*out_edx);
        eax = t87;
        ecx = t88;
        edx = t89;
        esi = t86;
        loc_14 = xi_ld32(pnx_sp0 + (-20));
    }
E_10313417:
    if (eax != 0u)
    {
        loc_4 = in_ebp;
        loc_40 = in_ebx;
        loc_44 = in_esi;
        loc_48 = in_edi;
        goto L_10313430;
    }
E_1031341b:
    if ((XI_GLOBAL(uint32_t, 0x109b27a8u)) == 0u)
    {
        loc_4 = in_ebp;
        loc_40 = in_ebx;
        loc_44 = in_esi;
        loc_48 = in_edi;
        goto L_10313430;
    }
E_10313423:
    xi_st32(pnx_sp0 + (-76), (uint32_t)(esi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x48u;
    t90 = (free_callnewh_1031d1ae(esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t91 = (*out_edx);
    if (t90 != 0u)
    {
        ecx = xi_ld32(pnx_sp0 + (-76));
        edx = t91;
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_103133f4;
    }
    edx = t91;
    goto L_1031342e;
    return eax;
}
