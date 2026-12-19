/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e1026.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXLockSurface_Lock_102e1026.h"
#include "CD3DXLockSurface_Unlock_102e0f9c.h"
#include "D3DXDebugMute_102daf63.h"

uint32_t CD3DXLockSurface_Lock(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t arg_0x18, uint32_t arg_0x1a, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[204];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 164;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t loc_5c;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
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
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x102e1037u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-112)); in_esi = xi_ld32(pnx_sp0 + (-108)); in_ebx = xi_ld32(pnx_sp0 + (-104)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-28))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-104)); *out_edi = xi_ld32(pnx_sp0 + (-112)); *out_esi = xi_ld32(pnx_sp0 + (-108)); goto E_102e1037;
    case 0x102e1044u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e1044;
    case 0x102e104du: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e104d;
    case 0x102e1059u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e1059;
    case 0x102e1061u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e1061;
    case 0x102e1066u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e1066;
    case 0x102e106bu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e106b;
    case 0x102e1073u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e1073;
    case 0x102e1078u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e1078;
    case 0x102e107du: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e107d;
    case 0x102e1082u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e1082;
    case 0x102e1087u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e1087;
    case 0x102e108fu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e108f;
    case 0x102e1096u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e1096;
    case 0x102e109cu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e109c;
    case 0x102e10a1u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e10a1;
    case 0x102e10aau: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e10aa;
    case 0x102e10afu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e10af;
    case 0x102e10b9u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e10b9;
    case 0x102e10d9u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102e10d9;
    case 0x102e10e6u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e10e6;
    case 0x102e10efu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e10ef;
    case 0x102e10f9u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e10f9;
    case 0x102e1102u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; goto E_102e1102;
    case 0x102e1112u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; goto E_102e1112;
    case 0x102e1116u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; goto E_102e1116;
    case 0x102e1120u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e1120;
    case 0x102e1126u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e1126;
    case 0x102e112cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; zf = in_zf; goto E_102e112c;
    case 0x102e113cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e113c;
    case 0x102e1143u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e1143;
    case 0x102e114eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e114e;
    case 0x102e1158u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e1158;
    case 0x102e115fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e115f;
    case 0x102e1166u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e1166;
    case 0x102e116du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e116d;
    case 0x102e1174u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e1174;
    case 0x102e117cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e117c;
    case 0x102e118eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e118e;
    case 0x102e11a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e11a1;
    case 0x102e11b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e11b4;
    case 0x102e11beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e11be;
    case 0x102e11c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e11c3;
    case 0x102e11d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e11d3;
    case 0x102e11dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e11db;
    case 0x102e11e4u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e11e4;
    case 0x102e11e6u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e11e6;
    case 0x102e11e9u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e11e9;
    case 0x102e11feu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e11fe;
    case 0x102e1203u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e1203;
    case 0x102e1209u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e1209;
    case 0x102e120fu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e120f;
    case 0x102e121au: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e121a;
    case 0x102e1221u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e1221;
    case 0x102e1234u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e1234;
    case 0x102e1238u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e1238;
    case 0x102e1241u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e1241;
    case 0x102e1246u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e1246;
    case 0x102e1250u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e1250;
    case 0x102e1257u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e1257;
    case 0x102e125du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e125d;
    case 0x102e1261u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e1261;
    case 0x102e1268u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e1268;
    case 0x102e126bu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e126b;
    case 0x102e1274u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e1274;
    case 0x102e127eu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e127e;
    case 0x102e1285u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e1285;
    case 0x102e128cu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e128c;
    case 0x102e1293u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e1293;
    case 0x102e129au: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e129a;
    case 0x102e12a1u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e12a1;
    case 0x102e12a8u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e12a8;
    case 0x102e12b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e12b7;
    case 0x102e12dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e12db;
    case 0x102e12e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e12e1;
    case 0x102e12e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e12e5;
    case 0x102e12eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e12ea;
    case 0x102e12eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e12ee;
    case 0x102e12f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e12f3;
    case 0x102e1326u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e1326;
    case 0x102e132bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e132b;
    case 0x102e1331u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e1331;
    case 0x102e1336u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e1336;
    case 0x102e133cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e133c;
    case 0x102e1340u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e1340;
    case 0x102e1345u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e1345;
    case 0x102e1349u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e1349;
    case 0x102e134cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e134c;
    case 0x102e1352u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e1352;
    case 0x102e1364u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e1364;
    case 0x102e1368u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e1368;
    case 0x102e137cu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102e137c;
    case 0x102e13e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e13e1;
    case 0x102e13e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e13e8;
    case 0x102e13ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e13ec;
    case 0x102e13f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e13f8;
    case 0x102e13fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e13fc;
    case 0x102e1408u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e1408;
    case 0x102e1411u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e1411;
    case 0x102e141au: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e141a;
    case 0x102e141cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e141c;
    case 0x102e141eu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e141e;
    case 0x102e142du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e142d;
    case 0x102e1437u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102e1437;
    default: break;
    }
E_102e1026:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-140), xi_ld32(pnx_sp0 + (-112)));

    CD3DXLockSurface_Unlock(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), eax, ebx, edi, esi, ebx, esi, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t1 = (*out_edx);
    edx = t1;
E_102e1037:
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100))));
    t2 = arg_0x8;
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));

    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (0))) + (32))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-100))), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-100))));
    t3 = (*out_ecx);
    ecx = t3;
    ebx = t2;
E_102e1044:
    if (arg_0x10 == 0u) goto L_102e10b9;
    esi = arg_0x10;
E_102e104d:
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    t4 = xi_ld32(pnx_sp0 + (-52));
    if ((int32_t)t4 < 0) goto L_102e10af;
E_102e1059:
    if (xi_ld32(pnx_sp0 + (-44)) > xi_ld32(pnx_sp0 + (-76))) goto L_102e10af;
    eax = xi_ld32(pnx_sp0 + (-44));
E_102e1061:
    t5 = xi_ld32(pnx_sp0 + (-52));
    if ((int32_t)t5 > (int32_t)eax) goto L_102e10af;
E_102e1066:
    t6 = xi_ld32(pnx_sp0 + (-48));
    if ((int32_t)t6 < 0) goto L_102e10af;
E_102e106b:
    if (xi_ld32(pnx_sp0 + (-40)) > xi_ld32(pnx_sp0 + (-72))) goto L_102e10af;
    ecx = xi_ld32(pnx_sp0 + (-40));
E_102e1073:
    t7 = xi_ld32(pnx_sp0 + (-48));
    if ((int32_t)t7 > (int32_t)ecx) goto L_102e10af;
E_102e1078:
    t8 = xi_ld32(pnx_sp0 + (-52));
    if (t8 != 0u) goto L_102e108f;
E_102e107d:
    if (eax != xi_ld32(pnx_sp0 + (-76))) goto L_102e108f;
E_102e1082:
    t9 = xi_ld32(pnx_sp0 + (-48));
    if (t9 != 0u) goto L_102e108f;
E_102e1087:
    t10 = xi_ld32(pnx_sp0 + (-72));
    arg_0x10 = (uint32_t)(0u);
    if (ecx == t10) goto L_102e1096;
L_102e108f: ;
E_102e108f:
    arg_0x10 = (uint32_t)(1u);
L_102e1096: ;
E_102e1096:
    t11 = arg_0x18;
    if (t11 & 1u) goto L_102e10aa;
E_102e109c:
    t12 = arg_0x10;
    if (t12 != 0u) goto L_102e10aa;
E_102e10a1:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    loc_c = 1u;
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
L_102e10d9: ;
E_102e10d9:
    t17 = arg_0x18 & 0x10000u;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t17));
    if ((arg_0x18 & 0x10000u) != 0u)
    {
        edx = 0u;
        loc_8 = t17;
        goto L_102e114e;
    }
    eax = t17;
    loc_8 = t17;
E_102e10e6:
    t18 = xi_ld32(pnx_sp0 + (-88));
    if (t18 != 0u) goto L_102e11e6;
E_102e10ef:
    t19 = xi_ld8(pnx_sp0 + (-91));
    if ((t19 & 2u) != 0u) goto L_102e11e6;
E_102e10f9:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));

    (D3DXDebugMute(0u, XI_CAST(unsigned char *, ecx), 1u, (*out_eax), in_ebp, ebx, ecx, edi, 0u, esi, (*out_eax), in_ebp, ebx, edi, 0u, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t20 = (*out_edx);
    edx = t20;
E_102e1102:
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0x1034291cu));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(ebx));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    *out_edx = edx;
    t21 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));

    t22 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t21) + (28))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))), (uint32_t)(uintptr_t)(ebx), 0x1034291cu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    eax = t22;
    ecx = t23;
    edx = t24;
E_102e1112:
    if ((int32_t)eax < 0)
    {
E_102e112c:
        t30 = xi_ld32(XI_PTR(unsigned char *, ebx) + (16));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(t30));
        t31 = ~(t30 >> 0x1au) & 1u;
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t31));
        eax = t31;
        loc_8 = t31;
        loc_5c = t30;
    }
    else
    {
E_102e1116:
        xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
        if (xi_ld32(pnx_sp0 + (-24)) == 0u)
        {
            eax = xi_ld32(pnx_sp0 + (-24));
            loc_8 = 1u;
            loc_5c = xi_ld32(pnx_sp0 + (-92));
        }
        else
        {
            eax = xi_ld32(pnx_sp0 + (-24));
E_102e1120:
            xi_st32(pnx_sp0 + (-116), (uint32_t)(eax));
            *out_eax = eax;
            *out_edx = edx;
            t25 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));

            t26 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t25) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t25), (uint32_t)(uintptr_t)(eax));
            t27 = (*out_ecx);
            t28 = (*out_edx);
            eax = t26;
            ecx = t27;
            edx = t28;
E_102e1126:
            t29 = xi_ld32(pnx_sp0 + (-24));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_5c = xi_ld32(pnx_sp0 + (-92));
        }
    }
E_102e113c:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));

    t32 = (D3DXDebugMute(0u, XI_CAST(unsigned char *, ecx), 0u, (*out_eax), in_ebp, ebx, ecx, edi, edx, esi, (*out_eax), in_ebp, ebx, edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t33 = (*out_edx);
    eax = t32;
    edx = t33;
E_102e1143:
    t34 = xi_ld32(pnx_sp0 + (-8));
    if (t34 == 0u) goto L_102e11e4;
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
L_102e114e: ;
E_102e114e:
    if (xi_ld32(pnx_sp0 + (-100)) == 0x31545844u) goto L_102e117c;
    eax = xi_ld32(pnx_sp0 + (-100));
E_102e1158:
    if (eax == 0x32545844u) goto L_102e117c;
E_102e115f:
    if (eax == 0x33545844u) goto L_102e117c;
E_102e1166:
    if (eax == 0x34545844u) goto L_102e117c;
E_102e116d:
    if (eax == 0x35545844u) goto L_102e117c;
E_102e1174:
    eax = xi_ld32(pnx_sp0 + (-72));
    ebx = xi_ld32(pnx_sp0 + (-76));
L_102e118e: ;
E_102e118e:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    t35 = xi_ld32(pnx_sp0 + (-28)) + 0xcu;
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t35));
    t36 = arg_0x8;
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t36));
    *out_edx = edx;
    t37 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));

    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (0))) + (12))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (0))), (uint32_t)(uintptr_t)(t36), (uint32_t)(uintptr_t)(t35));
    t38 = (*out_edx);
    edx = t38;
    esi = t35;
    edi = t37;
E_102e11a1:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(edi + 8u));
    t39 = xi_ld32(pnx_sp0 + (-100));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t39));
    t40 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t40));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(ebx));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-132), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    *out_edx = edx;
    t41 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t42 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (0));
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));

    t43 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t42) + (108))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t42), (uint32_t)(uintptr_t)(t41), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(t40), (uint32_t)(uintptr_t)(t39), (uint32_t)(uintptr_t)(edi + 8u));
    t44 = (*out_ecx);
    t45 = (*out_edx);
    eax = t43;
    ecx = t44;
    edx = t45;
    edi = edi + 8u;
E_102e11b4:
    if ((int32_t)eax < 0) goto L_102e13e1;
E_102e11be:
    t46 = xi_ld32(pnx_sp0 + (-12));
    if (t46 != 0u) goto L_102e11db;
E_102e11c3:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-120), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0u));
    t47 = arg_0x8;
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t47));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-136), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (0));
    *out_edx = edx;
    t48 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (0));
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));

    t49 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t48) + (112))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))), (uint32_t)(uintptr_t)(t47), 0u, 0u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))), 0u);
    t50 = (*out_ecx);
    t51 = (*out_edx);
    eax = t49;
    ecx = t50;
    edx = t51;
E_102e11d3:
    if ((int32_t)eax < 0) goto L_102e13e1;
L_102e11db: ;
E_102e11db:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_14 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
L_102e11e9: ;
E_102e11e9:
    if (loc_c == 0u)
    {
        ebx = ((arg_0x18 & 1u) | 0x80u) << 4u;
        goto L_102e126b;
    }
    ebx = ((arg_0x18 & 1u) | 0x80u) << 4u;
E_102e11fe:
    if (loc_8 != 0u) goto L_102e126b;
E_102e1203:
    t52 = xi_ld8(pnx_sp0 + (-91));
    if ((t52 & 2u) == 0u) goto L_102e126b;
E_102e1209:
    t53 = arg_0x1a;
    if ((t53 & 2u) == 0u) goto L_102e121a;
E_102e120f:
    ebx = ebx | 0x2000u;
L_102e141e: ;
E_102e141e:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(loc_14));
    *out_eax = loc_14;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));

    t88 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, loc_14) + (0))) + (36))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, loc_14) + (0))), (uint32_t)(uintptr_t)(loc_14), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))), 0u, (uint32_t)(uintptr_t)(ebx));
    t89 = (*out_edx);
    eax = t88;
    edx = t89;
E_102e142d:
    if ((int32_t)eax >= 0) goto L_102e137c;
E_102e1437:
L_102e13e1: ;
E_102e13e1:
    *out_ebx = xi_ld32(pnx_sp0 + (-104));
    *out_esi = xi_ld32(pnx_sp0 + (-108));
    *out_edi = xi_ld32(pnx_sp0 + (-112));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
L_102e10aa: ;
E_102e10aa:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    loc_c = 0u;
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    goto L_102e10d9;
L_102e10af: ;
E_102e10af:
    eax = 0x8876086cu;
    edx = 0u;
    goto L_102e13e1;
L_102e10b9: ;
E_102e10b9:
    t13 = xi_ld32(pnx_sp0 + (-76));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t13));
    t14 = xi_ld32(pnx_sp0 + (-72));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    t15 = arg_0x18;
    arg_0x10 = (uint32_t)(0u);
    t16 = ~t15 & 1u;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t16));
    loc_c = t16;
    loc_2c = t13;
    loc_28 = t14;
    loc_34 = 0u;
    loc_30 = 0u;
    goto L_102e10d9;
L_102e117c: ;
E_102e117c:
    eax = xi_ld32(pnx_sp0 + (-72)) + 3u & 0xfffffffcu;
    ebx = xi_ld32(pnx_sp0 + (-76)) + 3u & 0xfffffffcu;
    goto L_102e118e;
L_102e11e4: ;
E_102e11e4:
    ecx = 0u;
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
L_102e11e6: ;
E_102e11e6:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(ebx));
    loc_14 = ebx;
    goto L_102e11e9;
L_102e121a: ;
E_102e121a:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));

    (D3DXDebugMute(0u, XI_CAST(unsigned char *, ecx), 1u, (*out_eax), in_ebp, ebx, ecx, edi, 0u, esi, (*out_eax), in_ebp, ebx, edi, 0u, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
E_102e1221:
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0x1034290cu));
    t54 = arg_0x8;
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t54));
    *out_eax = t54;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    t55 = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (0));
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));

    t56 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t55) + (28))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t55), (uint32_t)(uintptr_t)(t54), 0x1034290cu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    t57 = (*out_ecx);
    t58 = (*out_edx);
    eax = t56;
    ecx = t57;
    edx = t58;
E_102e1234:
    if ((int32_t)eax >= 0)
    {
E_102e1238:
        t59 = xi_ld32(pnx_sp0 + (-16));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(t59));
        *out_eax = t59;
        *out_edx = edx;
        t60 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-16))) + (0));
        xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));

        t61 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t60) + (52))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t60), (uint32_t)(uintptr_t)(t59));
        t62 = (*out_ecx);
        t63 = (*out_edx);
        eax = t61;
        ecx = t62;
        edx = t63;
E_102e1241:
        if (eax == 1u)
        {
E_102e1246:
            t64 = arg_0x10;
            arg_0x10 = (uint32_t)(0u);
            ebx = ebx | 0x2000u;
        }
E_102e1250:
        if (xi_ld32(pnx_sp0 + (-16)) == 0u)
        {
            eax = xi_ld32(pnx_sp0 + (-16));
        }
        else
        {
            eax = xi_ld32(pnx_sp0 + (-16));
E_102e1257:
            xi_st32(pnx_sp0 + (-116), (uint32_t)(eax));
            *out_eax = eax;
            *out_edx = edx;
            t65 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));

            t66 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t65) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t65), (uint32_t)(uintptr_t)(eax));
            t67 = (*out_ecx);
            t68 = (*out_edx);
            eax = t66;
            ecx = t67;
            edx = t68;
E_102e125d:
            t69 = xi_ld32(pnx_sp0 + (-16));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
        }
    }
E_102e1261:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));

    (D3DXDebugMute(0u, XI_CAST(unsigned char *, ecx), 0u, (*out_eax), in_ebp, ebx, ecx, edi, edx, esi, (*out_eax), in_ebp, ebx, edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
E_102e1268:
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
L_102e126b: ;
E_102e126b:
    t70 = arg_0x10;
    if (t70 == 0u) goto L_102e141e;
E_102e1274:
    if (xi_ld32(pnx_sp0 + (-100)) == 0x31545844u) goto L_102e12f3;
    eax = xi_ld32(pnx_sp0 + (-100));
E_102e127e:
    if (eax == 0x32545844u) goto L_102e12f3;
E_102e1285:
    if (eax == 0x32595559u) goto L_102e12b7;
E_102e128c:
    if (eax == 0x33545844u) goto L_102e12f3;
E_102e1293:
    if (eax == 0x34545844u) goto L_102e12f3;
E_102e129a:
    if (eax == 0x35545844u) goto L_102e12f3;
E_102e12a1:
    if (eax == 0x59565955u) goto L_102e12b7;
E_102e12a8:
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
L_102e1411: ;
E_102e1411:
    t77 = arg_0x10;
    if (t77 != 0u) goto L_102e1352;
E_102e141a:
    goto L_102e141e;
L_102e12b7: ;
E_102e12b7:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(loc_34 & 0xfffffffeu));
    t71 = loc_2c + 1u & 0xfffffffeu;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t71));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(loc_30));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(loc_28));
    if ((loc_2c + 1u & 0xfffffffeu) <= xi_ld32(pnx_sp0 + (-76)))
    {
        eax = t71;
        ecx = loc_34 & 0xfffffffeu;
        edx = loc_30;
        esi = loc_28;
        loc_44 = loc_34 & 0xfffffffeu;
        loc_40 = loc_30;
    }
    else
    {
        ecx = loc_34 & 0xfffffffeu;
        edx = loc_30;
        esi = loc_28;
        loc_44 = loc_34 & 0xfffffffeu;
        loc_40 = loc_30;
E_102e12db:
        t72 = xi_ld32(pnx_sp0 + (-76));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t72));
        eax = t72;
    }
E_102e12e1:
    if (ecx != 0u) goto L_102e1352;
E_102e12e5:
    if (eax != xi_ld32(pnx_sp0 + (-76))) goto L_102e1352;
E_102e12ea:
    if (edx != 0u) goto L_102e1352;
E_102e12ee:
    zf = esi == xi_ld32(pnx_sp0 + (-72));
L_102e134c: ;
E_102e134c:
    if (zf) goto L_102e141c;
L_102e1352: ;
E_102e1352:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))));
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(loc_14));
    *out_eax = loc_14;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));

    t78 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, loc_14) + (0))) + (36))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, loc_14) + (0))), (uint32_t)(uintptr_t)(loc_14), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68))), (uint32_t)(uintptr_t)(ebx));
    t79 = (*out_edx);
    eax = t78;
    edx = t79;
E_102e1364:
    if ((int32_t)eax < 0) goto L_102e13e1;
E_102e1368:
    t80 = xi_ld32(pnx_sp0 + (-52));
    t81 = t80 - xi_ld32(pnx_sp0 + (-68));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t81));
    t82 = xi_ld32(pnx_sp0 + (-44));
    t83 = t82 - xi_ld32(pnx_sp0 + (-68));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t83));
    t84 = xi_ld32(pnx_sp0 + (-48));
    t85 = t84 - xi_ld32(pnx_sp0 + (-64));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t85));
    t86 = xi_ld32(pnx_sp0 + (-40));
    t87 = t86 - xi_ld32(pnx_sp0 + (-64));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t87));
L_102e137c: ;
E_102e137c:
    t90 = arg_0x4;
    t91 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(XI_PTR(unsigned char *, t90) + (12), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t90) + (16), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t90) + (20), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t90) + (32), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t90) + (56), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t90) + (0), (uint32_t)(t91));
    t92 = xi_ld32(pnx_sp0 + (-100));
    xi_st32(XI_PTR(unsigned char *, t90) + (4), (uint32_t)(t92));
    t93 = xi_ld32(pnx_sp0 + (-36));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52));
    edi = t90 + 0x28u;
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, t90) + (60), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, t90) + (64), (uint32_t)(1u));
    t94 = arg_0x14;
    xi_st32(XI_PTR(unsigned char *, t90) + (8), (uint32_t)(t93));
    t95 = xi_ld32(pnx_sp0 + (-76));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, t90) + (68), (uint32_t)(t94));
    t96 = arg_0xc;
    xi_st32(XI_PTR(unsigned char *, t90) + (24), (uint32_t)(t95));
    t97 = xi_ld32(pnx_sp0 + (-72));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, t90) + (72), (uint32_t)(t96));
    t98 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, t90) + (28), (uint32_t)(t97));
    xi_st32(XI_PTR(unsigned char *, t90) + (36), (uint32_t)(1u));
    t99 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, t99) + (4), (uint32_t)(t98));
    t100 = arg_0x18;
    xi_st32(XI_PTR(unsigned char *, t99) + (0), (uint32_t)(t100));
    eax = 0u;
    edx = t97;
    goto L_102e13e1;
L_102e12f3: ;
E_102e12f3:
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0xfffffffcu));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(loc_34 & 0xfffffffcu));
    t73 = loc_2c + 3u & 0xfffffffcu;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t73));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(loc_30 & 0xfffffffcu));
    t74 = loc_28 + 3u & 0xfffffffcu;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t74));
    if (loc_8 != 0u)
    {
        eax = t73;
        ecx = t74;
        edx = loc_34 & 0xfffffffcu;
        esi = loc_30 & 0xfffffffcu;
        loc_44 = loc_34 & 0xfffffffcu;
        loc_40 = loc_30 & 0xfffffffcu;
        goto L_102e13e8;
    }
    eax = t73;
    ecx = t74;
    edx = loc_34 & 0xfffffffcu;
    esi = loc_30 & 0xfffffffcu;
    loc_44 = loc_34 & 0xfffffffcu;
    loc_40 = loc_30 & 0xfffffffcu;
E_102e1326:
    if (eax > xi_ld32(pnx_sp0 + (-76)))
    {
E_102e132b:
        t75 = xi_ld32(pnx_sp0 + (-76));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t75));
        eax = t75;
    }
E_102e1331:
    if (ecx > xi_ld32(pnx_sp0 + (-72)))
    {
E_102e1336:
        t76 = xi_ld32(pnx_sp0 + (-72));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t76));
        ecx = t76;
    }
E_102e133c:
    if (edx != 0u) goto L_102e1352;
E_102e1340:
    if (eax != xi_ld32(pnx_sp0 + (-76))) goto L_102e1352;
E_102e1345:
    if (esi != 0u) goto L_102e1352;
E_102e1349:
    zf = ecx == xi_ld32(pnx_sp0 + (-72));
    goto L_102e134c;
L_102e13e8: ;
E_102e13e8:
    if (edx != 0u) goto L_102e1408;
E_102e13ec:
    if (eax != (xi_ld32(pnx_sp0 + (-76)) + 3u & 0xfffffffcu)) goto L_102e1408;
E_102e13f8:
    if (esi != 0u) goto L_102e1408;
E_102e13fc:
    if (ecx == (xi_ld32(pnx_sp0 + (-72)) + 3u & 0xfffffffcu)) goto L_102e141c;
L_102e1408: ;
E_102e1408:
    arg_0x10 = (uint32_t)(1u);
    goto L_102e1411;
L_102e141c: ;
E_102e141c:
    goto L_102e141e;
    return eax;
}
