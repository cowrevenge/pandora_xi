/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029d3e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdParseTextureTag_1029d3e0.h"
#include "SqmdModel_AppendPairFlagged_1027a240.h"
#include "SqmdModel_in_file_sqmdModel_c_10279910.h"
#include "SqmdModel_in_file_sqmdModel_d_1027a310.h"
#include "sqParserIsDelimiter_102afbc0.h"
#include "sqScript_TokenEquals_1028a170.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmdModel_ptr_list_append_102799e0.h"
#include "sqmdParseFloat_102afce0.h"
#include "sqmdParseInt_102afcb0.h"
#include "sqmdParseShapeTag_do_mdlview_printf_to_output_1028a280.h"
#include "sqmdParseShapeTag_return_constant_helper_102afdf0.h"
#include "sqmdParseTextureTag_in_file_sqmdModel_10279470.h"
#include "sqrdTextureFind_10298cb0.h"
#include "sqrdTextureNew_10298b50.h"

uint32_t sqmdParseTextureTag(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[636];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 596;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    case 0x1029d401u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-540)); in_esi = xi_ld32(pnx_sp0 + (-536)); *out_edi = xi_ld32(pnx_sp0 + (-540)); *out_esi = xi_ld32(pnx_sp0 + (-536)); goto E_1029d401;
    case 0x1029d432u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-540)); in_esi = xi_ld32(pnx_sp0 + (-536)); *out_edi = xi_ld32(pnx_sp0 + (-540)); *out_esi = xi_ld32(pnx_sp0 + (-536)); goto E_1029d432;
    case 0x1029d44du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1029d44d;
    case 0x1029d483u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1029d483;
    case 0x1029d494u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1029d494;
    case 0x1029d4c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1029d4c5;
    case 0x1029d4dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1029d4df;
    case 0x1029d4f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1029d4f0;
    case 0x1029d521u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1029d521;
    case 0x1029d55cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1029d55c;
    case 0x1029d565u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1029d565;
    case 0x1029d572u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1029d572;
    case 0x1029d588u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1029d588;
    case 0x1029d5b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1029d5b9;
    case 0x1029d5eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1029d5ea;
    case 0x1029d604u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1029d604;
    case 0x1029d615u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1029d615;
    case 0x1029d646u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1029d646;
    case 0x1029d657u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1029d657;
    case 0x1029d688u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1029d688;
    case 0x1029d691u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1029d691;
    case 0x1029d6a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1029d6a2;
    case 0x1029d6b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1029d6b6;
    case 0x1029d6d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1029d6d2;
    case 0x1029d6e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1029d6e2;
    case 0x1029d6feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_1029d6fe;
    default: break;
    }
E_1029d3e0:
    xi_st32(pnx_sp0 + (-536), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-540), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-544), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-524))));
    xi_st32(pnx_sp0 + (-532), (uint32_t)(0u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-524));
    xi_st32(pnx_sp0 + (-568), xi_ld32(pnx_sp0 + (-540)));
    t1 = sqParserIsDelimiter((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-524)), (*out_eax), (uint32_t *)(uintptr_t)(out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        edx = t3;
        goto L_1029d432;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_1029d401:
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0x1a4u));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-552), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (540), xi_ld32(pnx_sp0 + (-544)));
    t4 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-556), (uint32_t)(0x103bcb5cu));
    xi_st32(pnx_sp0 + (-560), (uint32_t)(0x103bcb40u));
    *out_edx = t6;
    xi_st32(pnx_sp0 + (544), xi_ld32(pnx_sp0 + (-552)));
    t7 = sq_debug_printf(0x103bcb40u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t8;
    return t7 & 0xffffff00u;
L_1029d432: ;
E_1029d432:
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0u));
    t9 = xi_ld32(pnx_sp0 + (-524));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-552), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = t9;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (552), xi_ld32(pnx_sp0 + (-516)));
    t10 = pnx_gcall(0x10279a80u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t9), 0u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), 0u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-528))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-524))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-520))));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if ((uint8_t)t10 == 0u)
    {
        ecx = t11;
        edx = t12;
        goto L_1029d483;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
E_1029d44d:
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0x1a4u));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-552), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (516), xi_ld32(pnx_sp0 + (-544)));
    t13 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_ecx);
    t15 = xi_ld32(pnx_sp0 + (-524));
    xi_st32(pnx_sp0 + (-556), (uint32_t)(t15));
    xi_st32(pnx_sp0 + (-560), (uint32_t)(0x103bcb5cu));
    xi_st32(pnx_sp0 + (-564), (uint32_t)(0x103bcb24u));
    *out_edx = t15;
    xi_st32(pnx_sp0 + (544), xi_ld32(pnx_sp0 + (-556)));
    t16 = sq_debug_printf(0x103bcb24u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-536));
    *out_edi = xi_ld32(pnx_sp0 + (-540));
    *out_edx = t17;
    return t16 & 0xffffff00u;
L_1029d483: ;
E_1029d483:
    xi_st32(pnx_sp0 + (-544), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-528))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-528));
    xi_st32(pnx_sp0 + (556), xi_ld32(pnx_sp0 + (-540)));
    t18 = sqParserIsDelimiter((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-528)), (*out_eax), (uint32_t *)(uintptr_t)(out_eax));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if ((uint8_t)t18 != 0u)
    {
        eax = t18;
        edx = t20;
        goto L_1029d4c5;
    }
    eax = t18;
    ecx = t19;
    edx = t20;
E_1029d494:
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0x1a5u));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-552), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (540), xi_ld32(pnx_sp0 + (-544)));
    t21 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    xi_st32(pnx_sp0 + (-556), (uint32_t)(0x103bcb14u));
    xi_st32(pnx_sp0 + (-560), (uint32_t)(0x103bc94cu));
    *out_edx = t23;
    xi_st32(pnx_sp0 + (544), xi_ld32(pnx_sp0 + (-552)));
    t24 = sq_debug_printf(0x103bc94cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t25 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-536));
    *out_edi = xi_ld32(pnx_sp0 + (-540));
    *out_edx = t25;
    return t24 & 0xffffff00u;
L_1029d4c5: ;
E_1029d4c5:
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0x103905fcu));
    t26 = xi_ld32(pnx_sp0 + (-528));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(t26));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (552), xi_ld32(pnx_sp0 + (-520)));
    t27 = sqScript_TokenEquals(XI_CAST(unsigned char *, t26), t26, 0x103905fcu, 0u, edx, t26, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    if (t27 != 0u)
    {
        ecx = t28;
        edx = t29;
        goto L_1029d5ea;
    }
    eax = t27;
    ecx = t28;
E_1029d4df:
    xi_st32(pnx_sp0 + (-544), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-532))));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (520), xi_ld32(pnx_sp0 + (-540)));
    t30 = sqParserIsDelimiter((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-532)), (*out_eax), (uint32_t *)(uintptr_t)(out_eax));
    t31 = (*out_ecx);
    t32 = (*out_edx);
    if ((uint8_t)t30 != 0u)
    {
        eax = t30;
        ecx = t31;
        edx = t32;
        goto L_1029d521;
    }
    eax = t30;
    ecx = t31;
    edx = t32;
E_1029d4f0:
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0x1a8u));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-552), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (540), xi_ld32(pnx_sp0 + (-544)));
    t33 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t34 = (*out_ecx);
    t35 = (*out_edx);
    xi_st32(pnx_sp0 + (-556), (uint32_t)(0x103bcb04u));
    xi_st32(pnx_sp0 + (-560), (uint32_t)(0x103bc94cu));
    *out_edx = t35;
    xi_st32(pnx_sp0 + (544), xi_ld32(pnx_sp0 + (-552)));
    t36 = sq_debug_printf(0x103bc94cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t37 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-536));
    *out_edi = xi_ld32(pnx_sp0 + (-540));
    *out_edx = t37;
    return t36 & 0xffffff00u;
L_1029d521: ;
E_1029d521:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (552), xi_ld32(pnx_sp0 + (-540)));
    t38 = (sqrdTextureNew(0u, 0u, edi, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t39 = (*out_ecx);
    t40 = (*out_edx);
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-552), (uint32_t)(0u));
    *out_edx = t40;
    SqmdModel_in_file_sqmdModel_d(XI_CAST(unsigned char *, t39), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, edi, edx, 0u, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t41 = (*out_ecx);
    t42 = (*out_edx);
    t43 = xi_ld32(pnx_sp0 + (-532));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(t43));
    *out_eax = t43;
    *out_edx = t42;
    xi_st32(pnx_sp0 + (540), xi_ld32(pnx_sp0 + (-544)));
    t44 = (sqmdParseShapeTag_return_constant_helper((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t45 = (*out_edx);
    xi_st32(pnx_sp0 + (-548), (uint32_t)(t44));
    xi_st32(pnx_sp0 + (-552), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    xi_st32(pnx_sp0 + (544), xi_ld32(pnx_sp0 + (-540)));
    t46 = SqmdModel_in_file_sqmdModel_d(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512)), t44, xi_ld32(pnx_sp0 + (-544)), 0u, 0u, 0u, 0u, 0u, edi, edx, 0u, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t47 = (*out_ecx);
    xi_st32(pnx_sp0 + (-556), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    *out_edi = t38;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
    xi_st32(pnx_sp0 + (540), xi_ld32(pnx_sp0 + (-552)));
    t48 = (sqmdParseShapeTag_do_mdlview_printf_to_output(t47, 0u, 0u, edi, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t49 = (*out_ecx);
    t50 = (*out_edx);
    if ((uint8_t)t48 == 0u)
    {
        eax = t48;
        ecx = t49;
        edx = t50;
        goto L_1029d5b9;
    }
    eax = t48;
    ecx = t49;
    edx = t50;
    edi = t38;
E_1029d55c:
    if ((XI_GLOBAL(uint8_t, 0x109a2795u)) == 0u) goto L_1029d572;
E_1029d565:
    t51 = (xi_ld32(XI_PTR(unsigned char *, edi) + (32)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (32)) | 8u);
    xi_st32(XI_PTR(unsigned char *, edi) + (32), (uint32_t)(t51));
L_1029d6b6: ;
E_1029d6b6:
    t92 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(t92));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(0u));
    t93 = xi_ld32(pnx_sp0 + (-524));
    xi_st32(pnx_sp0 + (-552), (uint32_t)(t93));
    xi_st32(pnx_sp0 + (-556), (uint32_t)(arg1));
    *out_edx = t92;
    xi_st32(pnx_sp0 + (552), xi_ld32(pnx_sp0 + (-540)));
    (sqmdModel_ptr_list_append(XI_CAST(unsigned char *, ecx), arg1, t93, 0u, t92, eax, 0u, 0u, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t94 = (*out_ecx);
    t95 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-532)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-532));
        ecx = t94;
        edx = t95;
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-532));
        edx = t95;
E_1029d6d2:
        t96 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
        xi_st32(pnx_sp0 + (-544), (uint32_t)(t96));
        xi_st32(pnx_sp0 + (-548), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-552), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-556), (uint32_t)(arg1));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (540), xi_ld32(pnx_sp0 + (-540)));
        t97 = (SqmdModel_in_file_sqmdModel_c(XI_CAST(unsigned char *, t96), arg1, eax, 0u, t96, eax, 0u, 0u, edx, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t98 = (*out_ecx);
        t99 = (*out_edx);
        eax = t97;
        ecx = t98;
        edx = t99;
    }
E_1029d6e2:
    xi_st32(pnx_sp0 + (-544), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (540), xi_ld32(pnx_sp0 + (-528)));
    t100 = (sqmdParseTextureTag_in_file_sqmdModel(XI_CAST(unsigned char *, ecx), arg1, edi, eax, 0u, edi, edx, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t101 = (*out_ecx);
    t102 = (*out_edx);
    xi_st32(pnx_sp0 + (-552), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-556), (uint32_t)(arg1));
    *out_edx = t102;
    xi_st32(pnx_sp0 + (528), xi_ld32(pnx_sp0 + (-544)));
    t103 = (SqmdModel_AppendPairFlagged(XI_CAST(unsigned char *, t101), arg1, edi), 0u);
    t104 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-536));
    *out_edi = xi_ld32(pnx_sp0 + (-540));
    *out_edx = t104;
    return (t103 & 0xffffff00u) | (uint8_t)(t103 | 0xffu);
L_1029d572: ;
E_1029d572:
    xi_st32(pnx_sp0 + (-544), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(edi));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (544), xi_ld32(pnx_sp0 + (-540)));
    t52 = sqrdTextureFind(0u, XI_CAST(unsigned char *, ecx), edi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512)), in_df, in_ebp, in_ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t53 = (*out_ecx);
    t54 = (*out_edx);
    if (t52 == 0u)
    {
        ecx = t53;
        goto L_1029d6b6;
    }
    eax = t52;
    ecx = t53;
    edx = t54;
E_1029d588:
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0x1b2u));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-552), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (540), xi_ld32(pnx_sp0 + (-544)));
    t55 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t56 = (*out_edx);
    t57 = xi_ld32(pnx_sp0 + (-532));
    xi_st32(pnx_sp0 + (-556), (uint32_t)(t57));
    xi_st32(pnx_sp0 + (-560), (uint32_t)(0x103bcae8u));
    *out_edx = t56;
    xi_st32(pnx_sp0 + (544), xi_ld32(pnx_sp0 + (-552)));
    t58 = sq_debug_printf(0x103bcae8u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t59 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-536));
    *out_edi = xi_ld32(pnx_sp0 + (-540));
    *out_edx = t59;
    return t58 & 0xffffff00u;
L_1029d5b9: ;
E_1029d5b9:
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0x1b7u));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-552), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (552), xi_ld32(pnx_sp0 + (-544)));
    t60 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t61 = (*out_ecx);
    t62 = xi_ld32(pnx_sp0 + (-532));
    xi_st32(pnx_sp0 + (-556), (uint32_t)(t62));
    xi_st32(pnx_sp0 + (-560), (uint32_t)(0x103bcae8u));
    *out_edx = t62;
    xi_st32(pnx_sp0 + (544), xi_ld32(pnx_sp0 + (-552)));
    t63 = sq_debug_printf(0x103bcae8u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t64 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-536));
    *out_edi = xi_ld32(pnx_sp0 + (-540));
    *out_edx = t64;
    return t63 & 0xffffff00u;
L_1029d5ea: ;
E_1029d5ea:
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0x103bcae0u));
    t65 = xi_ld32(pnx_sp0 + (-528));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(t65));
    *out_eax = t65;
    xi_st32(pnx_sp0 + (552), xi_ld32(pnx_sp0 + (-520)));
    t66 = sqScript_TokenEquals(XI_CAST(unsigned char *, ecx), t65, 0x103bcae0u, 0u, edx, t65, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t67 = (*out_ecx);
    t68 = (*out_edx);
    if (t66 != 0u)
    {
        eax = t66;
        ecx = t67;
        edx = t68;
        goto L_1029d6fe;
    }
    eax = t66;
    edx = t68;
E_1029d604:
    xi_st32(pnx_sp0 + (-544), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-516))));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (520), xi_ld32(pnx_sp0 + (-540)));
    t69 = sqmdParseInt((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-516)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-516)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-516)), &pnx_callee_st, &pnx_callee_top, 0u);
    t70 = (*out_ecx);
    t71 = (*out_edx);
    if ((uint8_t)t69 != 0u)
    {
        eax = t69;
        ecx = t70;
        goto L_1029d646;
    }
    eax = t69;
    ecx = t70;
    edx = t71;
E_1029d615:
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0x1bbu));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-552), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (540), xi_ld32(pnx_sp0 + (-544)));
    t72 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t73 = (*out_ecx);
    t74 = (*out_edx);
    xi_st32(pnx_sp0 + (-556), (uint32_t)(0x103bcad0u));
    xi_st32(pnx_sp0 + (-560), (uint32_t)(0x103bca3cu));
    *out_edx = t74;
    xi_st32(pnx_sp0 + (544), xi_ld32(pnx_sp0 + (-552)));
    t75 = sq_debug_printf(0x103bca3cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t76 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-536));
    *out_edi = xi_ld32(pnx_sp0 + (-540));
    *out_edx = t76;
    return t75 & 0xffffff00u;
L_1029d646: ;
E_1029d646:
    xi_st32(pnx_sp0 + (-544), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520))));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520));
    xi_st32(pnx_sp0 + (552), xi_ld32(pnx_sp0 + (-540)));
    t77 = sqmdParseFloat(ecx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520)), ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t78 = (*out_ecx);
    t79 = (*out_edx);
    if ((uint8_t)t77 != 0u)
    {
        eax = t77;
        ecx = t78;
        edx = t79;
        goto L_1029d688;
    }
    eax = t77;
    ecx = t78;
    edx = t79;
E_1029d657:
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0x1bcu));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-552), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (540), xi_ld32(pnx_sp0 + (-544)));
    t80 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t81 = (*out_ecx);
    t82 = (*out_edx);
    xi_st32(pnx_sp0 + (-556), (uint32_t)(0x103bcabcu));
    xi_st32(pnx_sp0 + (-560), (uint32_t)(0x103bca98u));
    *out_edx = t82;
    xi_st32(pnx_sp0 + (544), xi_ld32(pnx_sp0 + (-552)));
    t83 = sq_debug_printf(0x103bca98u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t84 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-536));
    *out_edi = xi_ld32(pnx_sp0 + (-540));
    *out_edx = t84;
    return t83 & 0xffffff00u;
L_1029d688: ;
E_1029d688:
    if ((XI_GLOBAL(uint8_t, 0x109a2795u)) == 0u)
    {
E_1029d6a2:
        t88 = xi_ld32(pnx_sp0 + (-520));
        xi_st32(pnx_sp0 + (-544), (uint32_t)(t88));
        t89 = xi_ld32(pnx_sp0 + (-516));
        xi_st32(pnx_sp0 + (-548), (uint32_t)(t89));
        *out_eax = t88;
        *out_ecx = t89;
        xi_st32(pnx_sp0 + (552), xi_ld32(pnx_sp0 + (-540)));
        t90 = pnx_gcall(0x10298dc0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t89), (uint32_t)(uintptr_t)(t88));
        t91 = (*out_ecx);
        ecx = t91;
        edi = t90;
    }
    else
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x109a2795u));
E_1029d691:
        *out_eax = eax;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (540), xi_ld32(pnx_sp0 + (-540)));
        t85 = (sqrdTextureNew(0u, 0u, edi, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t86 = (*out_ecx);
        t87 = (xi_ld32(XI_PTR(unsigned char *, t85) + (32)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, t85) + (32)) | 0xau);
        xi_st32(XI_PTR(unsigned char *, t85) + (32), (uint32_t)(t87));
        ecx = t86;
        edi = t85;
    }
    goto L_1029d6b6;
L_1029d6fe: ;
E_1029d6fe:
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0x1c5u));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-552), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (540), xi_ld32(pnx_sp0 + (-544)));
    t105 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t106 = (*out_ecx);
    t107 = xi_ld32(pnx_sp0 + (-528));
    xi_st32(pnx_sp0 + (-556), (uint32_t)(t107));
    xi_st32(pnx_sp0 + (-560), (uint32_t)(0x103bca6cu));
    *out_edx = t107;
    xi_st32(pnx_sp0 + (544), xi_ld32(pnx_sp0 + (-552)));
    t108 = sq_debug_printf(0x103bca6cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t109 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-536));
    *out_edi = xi_ld32(pnx_sp0 + (-540));
    *out_edx = t109;
    return t108 & 0xffffff00u;
    return eax;
}
