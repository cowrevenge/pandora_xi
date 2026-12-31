/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a0fb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdParseSnapTag_102a0fb0.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqmdModel_AppendPair44_10279550.h"
#include "SqmdModel_AppendPairFlagged_1027a240.h"
#include "SqmdModel_ItemKindName_1027a1e0.h"
#include "sqParserIsDelimiter_102afbc0.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmdModelFindSnapByName_10279d90.h"
#include "sqmdModel_ptr_list_append_102799e0.h"
#include "sqmdModel_ptr_list_find_10279a80.h"
#include "sqmdParseInt_102afcb0.h"
#include "sqmdSnapNew_wrapper_1028dde0.h"

uint32_t sqmdParseSnapTag(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x64u;
uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
    uint32_t t105;
    uint32_t t106;
    uint32_t t107;
    uint32_t t108;
    uint32_t t109;
    uint32_t t11;
    uint32_t t110;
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
    ;
;
    switch (pnx_entry)
    {
    case 0x102a0fc0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102a0fc0;
    case 0x102a0fc7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102a0fc7;
    case 0x102a0fdbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a0fdb;
    case 0x102a0feau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a0fea;
    case 0x102a0ff6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_102a0ff6;
    case 0x102a1007u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a1007;
    case 0x102a100eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a100e;
    case 0x102a1022u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a1022;
    case 0x102a1036u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a1036;
    case 0x102a1042u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a1042;
    case 0x102a104cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a104c;
    case 0x102a1053u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a1053;
    case 0x102a1067u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a1067;
    case 0x102a1076u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a1076;
    case 0x102a1082u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a1082;
    case 0x102a108fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a108f;
    case 0x102a1096u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a1096;
    case 0x102a10aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a10aa;
    case 0x102a10b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a10b0;
    case 0x102a10bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a10ba;
    case 0x102a10c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a10c1;
    case 0x102a10d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a10d5;
    case 0x102a10e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a10e4;
    case 0x102a10f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a10f0;
    case 0x102a10fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a10fd;
    case 0x102a1104u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a1104;
    case 0x102a1118u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a1118;
    case 0x102a111cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a111c;
    case 0x102a1127u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a1127;
    case 0x102a1135u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a1135;
    case 0x102a1141u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a1141;
    case 0x102a114bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a114b;
    case 0x102a1152u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a1152;
    case 0x102a1166u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a1166;
    case 0x102a1175u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a1175;
    case 0x102a1181u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a1181;
    case 0x102a118au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a118a;
    case 0x102a119eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a119e;
    case 0x102a11a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a11a8;
    case 0x102a11b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a11b4;
    case 0x102a11c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a11c6;
    case 0x102a11deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a11de;
    case 0x102a11f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102a11f1;
    case 0x102a11fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a11fa;
    case 0x102a1201u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a1201;
    case 0x102a1212u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102a1212;
    case 0x102a1220u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102a1220;
    case 0x102a1229u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a1229;
    case 0x102a1230u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a1230;
    case 0x102a1241u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102a1241;
    case 0x102a1243u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a1243;
    case 0x102a1257u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a1257;
    case 0x102a1266u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a1266;
    case 0x102a1272u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a1272;
    case 0x102a1286u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a1286;
    case 0x102a1295u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a1295;
    case 0x102a12a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102a12a1;
    case 0x102a12b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a12b9;
    case 0x102a12cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a12cd;
    case 0x102a12ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a12dd;
    case 0x102a12f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a12f0;
    case 0x102a12f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a12f7;
    case 0x102a12feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102a12fe;
    default: break;
    }
E_102a0fb0:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);

    t1 = sqParserIsDelimiter((uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (*out_eax), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_102a0fc0:
    if ((uint8_t)eax != 0u) goto L_102a0ff6;
E_102a0fc7:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x479u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);

    t4 = sq_debug_printf(0x103b379cu, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_102a0fdb:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103bd20cu));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103bcb40u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x2cu;

    t7 = sq_debug_printf(0x103bcb40u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_102a0fea:
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_102a0ff6: ;
E_102a0ff6:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(2u));
    t9 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t9));
    t10 = arg_0x4;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t10));
    *out_eax = eax;
    *out_ecx = t9;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);

    t11 = (sqmdModel_ptr_list_find(t10, t9, 2u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
    esi = t10;
E_102a1007:
    if ((uint8_t)eax == 0u) goto L_102a1042;
E_102a100e:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x479u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);

    t14 = sq_debug_printf(0x103b379cu, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_ecx);
    eax = t14;
    ecx = t15;
E_102a1022:
    t16 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103bd20cu));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103bcb24u));
    *out_eax = eax;
    *out_edx = t16;
    pnx_esp = pnx_sp0_src - 0x2cu;

    t17 = sq_debug_printf(0x103bcb24u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
E_102a1036:
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_102a1042: ;
E_102a1042:
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);

    t19 = sqParserIsDelimiter((uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (*out_eax), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
E_102a104c:
    if ((uint8_t)eax != 0u) goto L_102a1082;
E_102a1053:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x47au));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);

    t22 = sq_debug_printf(0x103b379cu, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    eax = t22;
    ecx = t23;
    edx = t24;
E_102a1067:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103bd1f4u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103bcb40u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x2cu;

    t25 = sq_debug_printf(0x103bcb40u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t26 = (*out_edx);
    eax = t25;
    edx = t26;
E_102a1076:
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_102a1082: ;
E_102a1082:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(3u));
    t27 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t27));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = t27;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);

    t28 = (sqmdModel_ptr_list_find(esi, t27, 3u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t29 = (*out_ecx);
    t30 = (*out_edx);
    eax = t28;
    ecx = t29;
    edx = t30;
E_102a108f:
    if ((uint8_t)eax != 0u) goto L_102a10b0;
E_102a1096:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x47au));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);

    t31 = sq_debug_printf(0x103b379cu, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t32 = (*out_ecx);
    eax = t31;
    ecx = t32;
E_102a10aa:
    edx = xi_ld32(pnx_sp0 + (-8));
L_102a111c: ;
E_102a111c:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(edx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(3u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x24u;

    t47 = (SqmdModel_ItemKindName(3u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t48 = (*out_ecx);
    t49 = (*out_edx);
    eax = t47;
    ecx = t48;
    edx = t49;
E_102a1127:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103bcbe8u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x24u;

    t50 = sq_debug_printf(0x103bcbe8u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t51 = (*out_edx);
    eax = t50;
    edx = t51;
E_102a1135:
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_102a10b0: ;
E_102a10b0:
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);

    t33 = sqParserIsDelimiter((uint32_t)(pnx_sp0_src + (uint32_t)(-12)), (*out_eax), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t34 = (*out_ecx);
    t35 = (*out_edx);
    eax = t33;
    ecx = t34;
    edx = t35;
E_102a10ba:
    if ((uint8_t)eax != 0u) goto L_102a10f0;
E_102a10c1:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x47bu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);

    t36 = sq_debug_printf(0x103b379cu, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t37 = (*out_ecx);
    t38 = (*out_edx);
    eax = t36;
    ecx = t37;
    edx = t38;
E_102a10d5:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103bd1e0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103bcb40u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x2cu;

    t39 = sq_debug_printf(0x103bcb40u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t40 = (*out_edx);
    eax = t39;
    edx = t40;
E_102a10e4:
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_102a10f0: ;
E_102a10f0:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(3u));
    t41 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t41));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = t41;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);

    t42 = (sqmdModel_ptr_list_find(esi, t41, 3u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t43 = (*out_ecx);
    t44 = (*out_edx);
    eax = t42;
    ecx = t43;
    edx = t44;
E_102a10fd:
    if ((uint8_t)eax != 0u) goto L_102a1141;
E_102a1104:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x47bu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);

    t45 = sq_debug_printf(0x103b379cu, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t46 = (*out_ecx);
    eax = t45;
    ecx = t46;
E_102a1118:
    edx = xi_ld32(pnx_sp0 + (-12));
    goto L_102a111c;
L_102a1141: ;
E_102a1141:
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);

    t52 = sqmdParseInt(ecx, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), ecx, (pnx_esp - 0x8u), pnx_callee_st, &pnx_callee_top, 0u);
    t53 = (*out_ecx);
    t54 = (*out_edx);
    eax = t52;
    ecx = t53;
    edx = t54;
E_102a114b:
    if ((uint8_t)eax != 0u) goto L_102a1181;
E_102a1152:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x47cu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);

    t55 = sq_debug_printf(0x103b379cu, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t56 = (*out_ecx);
    t57 = (*out_edx);
    eax = t55;
    ecx = t56;
    edx = t57;
E_102a1166:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103bd1ccu));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103bca3cu));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x2cu;

    t58 = sq_debug_printf(0x103bca3cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t59 = (*out_edx);
    eax = t58;
    edx = t59;
E_102a1175:
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_102a1181: ;
E_102a1181:
    if ((int32_t)xi_ld32(pnx_sp0 + (-16)) >= 1)
    {
        eax = xi_ld32(pnx_sp0 + (-16));
        goto L_102a11b4;
    }
    eax = xi_ld32(pnx_sp0 + (-16));
E_102a118a:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x47eu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);

    t60 = sq_debug_printf(0x103b379cu, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t61 = (*out_ecx);
    t62 = (*out_edx);
    eax = t60;
    ecx = t61;
    edx = t62;
E_102a119e:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103bd1a4u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x28u;

    t63 = sq_debug_printf(0x103bd1a4u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t64 = (*out_edx);
    eax = t63;
    edx = t64;
E_102a11a8:
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_102a11b4: ;
E_102a11b4:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x482u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);

    t65 = (SqMem_AllocZeroed(eax, 4u, 0x103bc974u, 0x482u, 0u, ebx, edi, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t66 = (*out_edx);
    eax = t65;
    edx = t66;
E_102a11c6:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x483u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(4u));
    t67 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t67));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x30u;

    t68 = (SqMem_AllocZeroed(t67, 4u, 0x103bc974u, 0x483u, 0u, ebx, edi, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t69 = (*out_edx);
    edx = t69;
    edi = eax;
    eax = t68;
E_102a11de:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    if ((int32_t)xi_ld32(pnx_sp0 + (-16)) <= 0)
    {
        ecx = xi_ld32(pnx_sp0 + (-16));
        ebx = eax;
        goto L_102a1212;
    }
    ecx = xi_ld32(pnx_sp0 + (-16));
    ebx = eax;
    eax = 0u;
    loc_14 = 0u;
L_102a11f1: ;
E_102a11f1:
    t70 = eax * 4u + edi;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t70));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = t70;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);

    t71 = sqmdParseInt(ecx, t70, ecx, (pnx_esp - 0x8u), pnx_callee_st, &pnx_callee_top, 0u);
    t72 = (*out_ecx);
    t73 = (*out_edx);
    eax = t71;
    ecx = t72;
    edx = t73;
E_102a11fa:
    if ((uint8_t)eax == 0u) goto L_102a1243;
E_102a1201:
    t74 = xi_ld32(pnx_sp0 + (-20)) + 1u;
    t75 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t74));
    if ((int32_t)(t75 + 1u) < (int32_t)xi_ld32(pnx_sp0 + (-16)))
    {
        eax = t74;
        ecx = xi_ld32(pnx_sp0 + (-16));
        loc_14 = t74;
        goto L_102a11f1;
    }
    ecx = xi_ld32(pnx_sp0 + (-16));
L_102a1212: ;
E_102a1212:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    if ((int32_t)ecx <= 0)
    {
        eax = 0u;
        goto L_102a12a1;
    }
    eax = 0u;
    loc_14 = 0u;
L_102a1220: ;
E_102a1220:
    t81 = eax * 4u + ebx;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t81));
    *out_ebx = ebx;
    *out_eax = t81;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);

    t82 = sqmdParseInt(ecx, t81, ecx, (pnx_esp - 0x8u), pnx_callee_st, &pnx_callee_top, 0u);
    t83 = (*out_ecx);
    t84 = (*out_edx);
    eax = t82;
    ecx = t83;
    edx = t84;
E_102a1229:
    if ((uint8_t)eax == 0u) goto L_102a1272;
E_102a1230:
    t85 = xi_ld32(pnx_sp0 + (-20)) + 1u;
    t86 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t85));
    if ((int32_t)(t86 + 1u) < (int32_t)xi_ld32(pnx_sp0 + (-16)))
    {
        eax = t85;
        ecx = xi_ld32(pnx_sp0 + (-16));
        loc_14 = t85;
        goto L_102a1220;
    }
    eax = t85;
E_102a1241:
L_102a12a1: ;
E_102a12a1:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    t92 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t92));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = t92;
    pnx_esp = pnx_sp0_src - 0x34u;

    t93 = (sqmdModelFindSnapByName(esi, t92, (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t94 = (*out_edx);
    eax = t93;
    edx = t94;
E_102a12b9:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    t95 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t95));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(esi));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-20));
    *out_ecx = t95;
    pnx_esp = pnx_sp0_src - 0x38u;

    t96 = (sqmdModelFindSnapByName(esi, t95, (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t97 = (*out_ecx);
    eax = t96;
    ecx = t97;
E_102a12cd:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(eax));
    t98 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t98));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = t98;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);

    t99 = (sqmdSnapNew_wrapper(0u, t98, eax, xi_ld32(pnx_sp0 + (-56)), xi_ld32(pnx_sp0 + (-52)), xi_ld32(pnx_sp0 + (-48)), xi_ld32(pnx_sp0 + (-44)), xi_ld32(pnx_sp0 + (-40)), xi_ld32(pnx_sp0 + (-36)), eax, (pnx_esp - 0x28u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t100 = (*out_edx);
    eax = t99;
    edx = t100;
E_102a12dd:
    t101 = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t101));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(2u));
    t102 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t102));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(esi));
    *out_eax = t101;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x44u;

    t103 = (sqmdModel_ptr_list_append(XI_CAST(unsigned char *, t102), t101, esi, t102, 2u, eax, 0u, ebx, edx, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t104 = (*out_ecx);
    t105 = (*out_edx);
    ecx = t104;
    edx = t105;
    edi = eax;
    eax = t103;
E_102a12f0:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x54u;

    t106 = (SqmdModel_AppendPair44(XI_CAST(unsigned char *, ecx), esi, edi, eax, 0u, edi, edx, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t107 = (*out_ecx);
    t108 = (*out_edx);
    eax = t106;
    ecx = t107;
    edx = t108;
E_102a12f7:
    xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x5cu;

    t109 = (SqmdModel_AppendPairFlagged(XI_CAST(unsigned char *, ecx), esi, edi, (pnx_esp - 0xcu)), 0u);
    t110 = (*out_edx);
    eax = t109;
    edx = t110;
E_102a12fe:
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_edx = edx;
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
L_102a1243: ;
E_102a1243:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x485u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);

    t76 = sq_debug_printf(0x103b379cu, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t77 = (*out_ecx);
    t78 = (*out_edx);
    eax = t76;
    ecx = t77;
    edx = t78;
E_102a1257:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103bd190u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103bca3cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x2cu;

    t79 = sq_debug_printf(0x103bca3cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t80 = (*out_edx);
    eax = t79;
    edx = t80;
E_102a1266:
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_102a1272: ;
E_102a1272:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x487u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x20u);

    t87 = sq_debug_printf(0x103b379cu, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t88 = (*out_ecx);
    t89 = (*out_edx);
    eax = t87;
    ecx = t88;
    edx = t89;
E_102a1286:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103bd180u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103bca3cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x2cu;

    t90 = sq_debug_printf(0x103bca3cu, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t91 = (*out_edx);
    eax = t90;
    edx = t91;
E_102a1295:
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
