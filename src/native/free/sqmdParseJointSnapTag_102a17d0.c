/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a17d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdParseJointSnapTag_102a17d0.h"
#include "SqSnapRef_CreateRef_1028de30.h"
#include "SqmdModel_AppendPair44_10279550.h"
#include "SqmdModel_AppendPairFlagged_1027a240.h"
#include "SqmdModel_ItemKindName_1027a1e0.h"
#include "SqmdModel_LookupKind2_10279d70.h"
#include "sqParserIsDelimiter_102afbc0.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmdModel_ptr_list_append_102799e0.h"
#include "sqmdParseInt_102afcb0.h"

uint32_t sqmdParseJointSnapTag(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[156];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 116;
uint32_t eax;
    uint32_t ebx;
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
    case 0x102a17e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102a17e7;
    case 0x102a1816u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_102a1816;
    case 0x102a182eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; goto E_102a182e;
    case 0x102a1862u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; goto E_102a1862;
    case 0x102a1873u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; goto E_102a1873;
    case 0x102a18a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; goto E_102a18a2;
    case 0x102a18b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; goto E_102a18b6;
    case 0x102a18d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; goto E_102a18d0;
    case 0x102a18e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; goto E_102a18e1;
    case 0x102a1910u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; goto E_102a1910;
    case 0x102a1924u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; goto E_102a1924;
    case 0x102a193cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; goto E_102a193c;
    case 0x102a1961u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; goto E_102a1961;
    case 0x102a1972u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; goto E_102a1972;
    case 0x102a19a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; goto E_102a19a1;
    case 0x102a19b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; goto E_102a19b2;
    case 0x102a19e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102a19e1;
    case 0x102a1a0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102a1a0c;
    case 0x102a1a3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102a1a3b;
    case 0x102a1a3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102a1a3f;
    case 0x102a1a6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102a1a6e;
    case 0x102a1a76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102a1a76;
    case 0x102a1a7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102a1a7b;
    case 0x102a1a83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102a1a83;
    case 0x102a1a88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102a1a88;
    case 0x102a1abeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102a1abe;
    case 0x102a1aecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102a1aec;
    default: break;
    }
E_102a17d0:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (-88), xi_ld32(pnx_sp0 + (-36)));
    t1 = sqParserIsDelimiter((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), (*out_eax), (uint32_t *)(uintptr_t)(out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        edx = t3;
        goto L_102a1816;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_102a17e7:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x4eau));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-40)));
    t4 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103bd38cu));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103bcb40u));
    *out_edx = t6;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-48)));
    t7 = sq_debug_printf(0x103bcb40u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t8;
    return t7 & 0xffffff00u;
L_102a1816: ;
E_102a1816:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(2u));
    t9 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = t9;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-12)));
    t10 = pnx_gcall(0x10279a80u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t9), 2u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if ((uint8_t)t10 == 0u)
    {
        ecx = t11;
        edx = t12;
        goto L_102a1862;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
E_102a182e:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x4eau));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-40)));
    t13 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_ecx);
    t15 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t15));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103bd38cu));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103bcb24u));
    *out_edx = t15;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-52)));
    t16 = sq_debug_printf(0x103bcb24u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-28));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_edx = t17;
    return t16 & 0xffffff00u;
L_102a1862: ;
E_102a1862:
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-36)));
    t18 = sqParserIsDelimiter((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), (*out_eax), (uint32_t *)(uintptr_t)(out_eax));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if ((uint8_t)t18 != 0u)
    {
        eax = t18;
        edx = t20;
        goto L_102a18a2;
    }
    eax = t18;
    ecx = t19;
    edx = t20;
E_102a1873:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x4ebu));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-40)));
    t21 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103bd370u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103bcb40u));
    *out_edx = t23;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-48)));
    t24 = sq_debug_printf(0x103bcb40u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t25 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-28));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_edx = t25;
    return t24 & 0xffffff00u;
L_102a18a2: ;
E_102a18a2:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(2u));
    t26 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t26));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = t26;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-12)));
    t27 = pnx_gcall(0x10279a80u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t26), 2u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    if ((uint8_t)t27 != 0u)
    {
        ecx = t28;
        edx = t29;
        goto L_102a18d0;
    }
    eax = t27;
    ecx = t28;
    edx = t29;
E_102a18b6:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x4ebu));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-40)));
    t30 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t31 = (*out_ecx);
    eax = t30;
    ecx = t31;
    edx = xi_ld32(pnx_sp0 + (-24));
L_102a193c: ;
E_102a193c:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(2u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-40)));
    t46 = (SqmdModel_ItemKindName(2u, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t47 = (*out_ecx);
    t48 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t46));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103bcbe8u));
    *out_edx = t48;
    t49 = sq_debug_printf(0x103bcbe8u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t50 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-28));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_edx = t50;
    return t49 & 0xffffff00u;
L_102a18d0: ;
E_102a18d0:
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-36)));
    t32 = sqParserIsDelimiter((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)), (*out_eax), (uint32_t *)(uintptr_t)(out_eax));
    t33 = (*out_ecx);
    t34 = (*out_edx);
    if ((uint8_t)t32 != 0u)
    {
        eax = t32;
        edx = t34;
        goto L_102a1910;
    }
    eax = t32;
    ecx = t33;
    edx = t34;
E_102a18e1:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x4ecu));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-40)));
    t35 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t36 = (*out_ecx);
    t37 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103bd35cu));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103bcb40u));
    *out_edx = t37;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-48)));
    t38 = sq_debug_printf(0x103bcb40u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t39 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-28));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_edx = t39;
    return t38 & 0xffffff00u;
L_102a1910: ;
E_102a1910:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(2u));
    t40 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t40));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = t40;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-12)));
    t41 = pnx_gcall(0x10279a80u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t40), 2u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-16))));
    t42 = (*out_ecx);
    t43 = (*out_edx);
    if ((uint8_t)t41 != 0u)
    {
        ecx = t42;
        edx = t43;
        goto L_102a1961;
    }
    eax = t41;
    ecx = t42;
    edx = t43;
E_102a1924:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x4ecu));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-40)));
    t44 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t45 = (*out_ecx);
    eax = t44;
    ecx = t45;
    edx = xi_ld32(pnx_sp0 + (-20));
    goto L_102a193c;
L_102a1961: ;
E_102a1961:
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-36)));
    t51 = sqmdParseInt(ecx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), ecx, &pnx_callee_st, &pnx_callee_top, 0u);
    t52 = (*out_ecx);
    t53 = (*out_edx);
    if ((uint8_t)t51 != 0u)
    {
        eax = t51;
        edx = t53;
        goto L_102a19a1;
    }
    eax = t51;
    ecx = t52;
    edx = t53;
E_102a1972:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x4edu));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-40)));
    t54 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t55 = (*out_ecx);
    t56 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103bd344u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103bca3cu));
    *out_edx = t56;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-48)));
    t57 = sq_debug_printf(0x103bca3cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t58 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-28));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_edx = t58;
    return t57 & 0xffffff00u;
L_102a19a1: ;
E_102a19a1:
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-36)));
    t59 = sqmdParseInt((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), &pnx_callee_st, &pnx_callee_top, 0u);
    t60 = (*out_ecx);
    t61 = (*out_edx);
    if ((uint8_t)t59 != 0u)
    {
        ecx = t60;
        goto L_102a19e1;
    }
    eax = t59;
    ecx = t60;
    edx = t61;
E_102a19b2:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x4eeu));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-40)));
    t62 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t63 = (*out_ecx);
    t64 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103bd330u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103bca3cu));
    *out_edx = t64;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-48)));
    t65 = sq_debug_printf(0x103bca3cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t66 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-28));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_edx = t66;
    return t65 & 0xffffff00u;
L_102a19e1: ;
E_102a19e1:
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    t67 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t67));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    *out_eax = t67;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-36)));
    t68 = (SqmdModel_LookupKind2(arg1, t67, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    t69 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t69));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    *out_edx = t69;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-48)));
    t70 = (SqmdModel_LookupKind2(arg1, t69, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t71 = (*out_ecx);
    t72 = (*out_edx);
    if (t68 != 0u)
    {
        eax = t70;
        ecx = t71;
        edx = t72;
        ebx = t70;
        edi = t68;
        goto L_102a1a3b;
    }
    eax = t70;
    ecx = t71;
    edx = t72;
    ebx = t70;
E_102a1a0c:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x4f4u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-40)));
    sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t73 = (*out_ecx);
    t74 = (*out_edx);
    t75 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t75));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103bd308u));
    *out_ebx = ebx;
    *out_eax = t75;
    *out_edx = t74;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-48)));
    t76 = sq_debug_printf(0x103bd308u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t77 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-28));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_edx = t77;
    return t76 & 0xffffff00u;
L_102a1a3b: ;
E_102a1a3b:
    if (ebx != 0u) goto L_102a1a6e;
E_102a1a3f:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x4f8u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-40)));
    t78 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t79 = (*out_edx);
    t80 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t80));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103bd2e4u));
    *out_ebx = ebx;
    *out_edx = t79;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-48)));
    t81 = sq_debug_printf(0x103bd2e4u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t82 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-28));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_edx = t82;
    return t81 & 0xffffff00u;
L_102a1a6e: ;
E_102a1a6e:
    if ((int32_t)xi_ld32(pnx_sp0 + (-8)) < 0)
    {
        ecx = xi_ld32(pnx_sp0 + (-8));
        goto L_102a1aec;
    }
    ecx = xi_ld32(pnx_sp0 + (-8));
E_102a1a76:
    if ((int32_t)ecx >= (int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (40))) goto L_102a1aec;
E_102a1a7b:
    if ((int32_t)xi_ld32(pnx_sp0 + (-4)) < 0)
    {
        eax = xi_ld32(pnx_sp0 + (-4));
        goto L_102a1abe;
    }
    eax = xi_ld32(pnx_sp0 + (-4));
E_102a1a83:
    if ((int32_t)eax >= (int32_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (40))) goto L_102a1abe;
E_102a1a88:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(edi));
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-36)));
    t83 = (SqSnapRef_CreateRef(edi, ebx, ecx, eax), 0u);
    t84 = (*out_ecx);
    t85 = xi_ld32(XI_PTR(unsigned char *, arg1) + (68));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t85));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(2u));
    t86 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t86));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg1));
    *out_eax = t86;
    *out_edx = t85;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-52)));
    t87 = (sqmdModel_ptr_list_append(XI_CAST(unsigned char *, t84), arg1, t86, 2u, t85, eax, 0u, ebx, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t88 = (*out_ecx);
    t89 = (*out_edx);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t83));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg1));
    *out_edx = t89;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-56)));
    t90 = (SqmdModel_AppendPair44(XI_CAST(unsigned char *, t88), arg1, t83, eax, 0u, edi, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t91 = (*out_ecx);
    t92 = (*out_edx);
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t83));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(arg1));
    *out_edx = t92;
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-72)));
    t93 = (SqmdModel_AppendPairFlagged(XI_CAST(unsigned char *, t91), arg1, t83), 0u);
    t94 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-28));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_edx = t94;
    return (t93 & 0xffffff00u) | (uint8_t)(t93 | 0xffu);
L_102a1abe: ;
E_102a1abe:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x501u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-40)));
    t95 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t96 = (*out_edx);
    t97 = xi_ld32(XI_PTR(unsigned char *, ebx) + (40));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t97));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103bd2b4u));
    *out_ebx = ebx;
    *out_edx = t96;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-48)));
    t98 = sq_debug_printf(0x103bd2b4u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t99 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-28));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_edx = t99;
    return t98 & 0xffffff00u;
L_102a1aec: ;
E_102a1aec:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x4fcu));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-40)));
    t100 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t101 = (*out_ecx);
    t102 = xi_ld32(XI_PTR(unsigned char *, edi) + (40));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t102));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103bd280u));
    *out_ebx = ebx;
    *out_edx = t102;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-48)));
    t103 = sq_debug_printf(0x103bd280u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t104 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-28));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_edx = t104;
    return t103 & 0xffffff00u;
    return eax;
}
