/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a1b20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdParseSortShapeTag_102a1b20.h"
#include "SqmdModel_AppendPair44_10279550.h"
#include "SqmdModel_AppendPairFlagged_1027a240.h"
#include "SqmdModel_ItemKindName_1027a1e0.h"
#include "fn_10312031_10312031.h"
#include "sqParserIsDelimiter_102afbc0.h"
#include "sqScript_TokenEquals_1028a170.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmdModelFindSnapByName_10279d90.h"
#include "sqmdModel_ptr_list_append_102799e0.h"
#include "sqmdModel_ptr_list_find_10279a80.h"
#include "sqmdParseInt_102afcb0.h"

uint32_t sqmdParseSortShapeTag(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[412];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 372;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x102a1b39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-276)); *out_esi = xi_ld32(pnx_sp0 + (-276)); goto E_102a1b39;
    case 0x102a1b40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-276)); *out_esi = xi_ld32(pnx_sp0 + (-276)); goto E_102a1b40;
    case 0x102a1b54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_102a1b54;
    case 0x102a1b63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_102a1b63;
    case 0x102a1b70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-276)); *out_esi = xi_ld32(pnx_sp0 + (-276)); goto E_102a1b70;
    case 0x102a1b84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_102a1b84;
    case 0x102a1b8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_102a1b8b;
    case 0x102a1b9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_102a1b9f;
    case 0x102a1baeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_102a1bae;
    case 0x102a1bbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_102a1bbc;
    case 0x102a1bc9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_102a1bc9;
    case 0x102a1bd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_102a1bd3;
    case 0x102a1bdau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_102a1bda;
    case 0x102a1be9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_102a1be9;
    case 0x102a1bf4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_102a1bf4;
    case 0x102a1bfeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_102a1bfe;
    case 0x102a1c05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_102a1c05;
    case 0x102a1c0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_102a1c0f;
    case 0x102a1c16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_102a1c16;
    case 0x102a1c20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_102a1c20;
    case 0x102a1c27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_102a1c27;
    case 0x102a1c33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_102a1c33;
    case 0x102a1c47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_102a1c47;
    case 0x102a1c51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_102a1c51;
    case 0x102a1c5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_102a1c5e;
    case 0x102a1c72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_102a1c72;
    case 0x102a1c81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_102a1c81;
    case 0x102a1c8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_102a1c8e;
    case 0x102a1ca2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_102a1ca2;
    case 0x102a1cb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_102a1cb1;
    case 0x102a1cbeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_102a1cbe;
    case 0x102a1cceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_102a1cce;
    case 0x102a1cdbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_102a1cdb;
    case 0x102a1cefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_102a1cef;
    case 0x102a1cf9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_102a1cf9;
    case 0x102a1d06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_102a1d06;
    case 0x102a1d1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102a1d1f;
    case 0x102a1d35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102a1d35;
    case 0x102a1d46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102a1d46;
    case 0x102a1d4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102a1d4d;
    case 0x102a1d54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102a1d54;
    default: break;
    }
E_102a1b20:
    xi_st32(pnx_sp0 + (-276), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-280), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268))));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(1u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268));
    xi_st32(pnx_sp0 + (-344), xi_ld32(pnx_sp0 + (-276)));

    t1 = sqParserIsDelimiter((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268)), (*out_eax), (uint32_t *)(uintptr_t)(out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_102a1b39:
    if ((uint8_t)eax != 0u) goto L_102a1b70;
E_102a1b40:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x51du));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (276), xi_ld32(pnx_sp0 + (-276)));

    t4 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_102a1b54:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0x103bd430u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x103bcb40u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (276), xi_ld32(pnx_sp0 + (-288)));

    t7 = sq_debug_printf(0x103bcb40u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_102a1b63:
    *out_esi = xi_ld32(pnx_sp0 + (-276));
    *out_edi = in_edi;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_102a1b70: ;
E_102a1b70:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(3u));
    t9 = xi_ld32(pnx_sp0 + (-268));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t9));
    t10 = arg_0x4;
    xi_st32(pnx_sp0 + (-288), (uint32_t)(t10));
    *out_eax = eax;
    *out_ecx = t9;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-276)));

    t11 = (sqmdModel_ptr_list_find(t10, t9, 3u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
    esi = t10;
E_102a1b84:
    if ((uint8_t)eax != 0u) goto L_102a1bc9;
E_102a1b8b:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x51du));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (276), xi_ld32(pnx_sp0 + (-276)));

    t14 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_ecx);
    eax = t14;
    ecx = t15;
E_102a1b9f:
    t16 = xi_ld32(pnx_sp0 + (-268));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(3u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t16;
    xi_st32(pnx_sp0 + (276), xi_ld32(pnx_sp0 + (-280)));

    t17 = (SqmdModel_ItemKindName(3u, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
E_102a1bae:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0x103bcbe8u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (280), xi_ld32(pnx_sp0 + (-280)));

    t20 = sq_debug_printf(0x103bcbe8u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
E_102a1bbc:
    *out_esi = xi_ld32(pnx_sp0 + (-276));
    *out_edi = in_edi;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_102a1bc9: ;
E_102a1bc9:
    xi_st32(pnx_sp0 + (-280), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272));
    xi_st32(pnx_sp0 + (280), xi_ld32(pnx_sp0 + (-276)));

    t22 = sqParserIsDelimiter((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272)), (*out_eax), (uint32_t *)(uintptr_t)(out_eax));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    eax = t22;
    ecx = t23;
    edx = t24;
E_102a1bd3:
    if ((uint8_t)eax == 0u) goto L_102a1c27;
L_102a1bda: ;
E_102a1bda:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x103bd428u));
    t25 = xi_ld32(pnx_sp0 + (-272));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t25));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (276), xi_ld32(pnx_sp0 + (-276)));

    t26 = sqScript_TokenEquals(XI_CAST(unsigned char *, t25), t25, 0x103bd428u, 0u, edx, t25, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t27 = (*out_ecx);
    t28 = (*out_edx);
    eax = t26;
    ecx = t27;
    edx = t28;
E_102a1be9:
    if (eax != 0u) goto L_102a1c8e;
E_102a1bf4:
    xi_st32(pnx_sp0 + (-280), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-264))));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-264));
    xi_st32(pnx_sp0 + (276), xi_ld32(pnx_sp0 + (-276)));

    t29 = sqmdParseInt(ecx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-264)), ecx, &pnx_callee_st, &pnx_callee_top, 0u);
    t30 = (*out_ecx);
    t31 = (*out_edx);
    eax = t29;
    ecx = t30;
    edx = t31;
E_102a1bfe:
    if ((uint8_t)eax == 0u) goto L_102a1c5e;
L_102a1c05: ;
E_102a1c05:
    xi_st32(pnx_sp0 + (-280), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272));
    xi_st32(pnx_sp0 + (276), xi_ld32(pnx_sp0 + (-276)));

    t32 = sqParserIsDelimiter((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272)), (*out_eax), (uint32_t *)(uintptr_t)(out_eax));
    t33 = (*out_ecx);
    t34 = (*out_edx);
    eax = t32;
    ecx = t33;
    edx = t34;
E_102a1c0f:
    if ((uint8_t)eax != 0u) goto L_102a1c05;
E_102a1c16:
    xi_st32(pnx_sp0 + (-280), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272))));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (276), xi_ld32(pnx_sp0 + (-276)));

    t35 = sqParserIsDelimiter((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-272)), (*out_eax), (uint32_t *)(uintptr_t)(out_eax));
    t36 = (*out_ecx);
    t37 = (*out_edx);
    eax = t35;
    ecx = t36;
    edx = t37;
E_102a1c20:
    if ((uint8_t)eax != 0u) goto L_102a1bda;
L_102a1c27: ;
E_102a1c27:
    if (xi_ld32(pnx_sp0 + (-264)) != 0u) goto L_102a1cbe;
    eax = xi_ld32(pnx_sp0 + (-264));
E_102a1c33:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x52bu));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (276), xi_ld32(pnx_sp0 + (-276)));

    t48 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t49 = (*out_ecx);
    t50 = (*out_edx);
    eax = t48;
    ecx = t49;
    edx = t50;
E_102a1c47:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0x103bd3f4u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (276), xi_ld32(pnx_sp0 + (-284)));

    t51 = sq_debug_printf(0x103bd3f4u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t52 = (*out_edx);
    eax = t51;
    edx = t52;
E_102a1c51:
    *out_esi = xi_ld32(pnx_sp0 + (-276));
    *out_edi = in_edi;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_102a1c5e: ;
E_102a1c5e:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x520u));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (284), xi_ld32(pnx_sp0 + (-276)));

    t38 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t39 = (*out_ecx);
    t40 = (*out_edx);
    eax = t38;
    ecx = t39;
    edx = t40;
E_102a1c72:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0x103bd3e8u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x103bca3cu));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (276), xi_ld32(pnx_sp0 + (-288)));

    t41 = sq_debug_printf(0x103bca3cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t42 = (*out_edx);
    eax = t41;
    edx = t42;
E_102a1c81:
    *out_esi = xi_ld32(pnx_sp0 + (-276));
    *out_edi = in_edi;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_102a1c8e: ;
E_102a1c8e:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x525u));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-276)));

    t43 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t44 = (*out_ecx);
    eax = t43;
    ecx = t44;
E_102a1ca2:
    t45 = xi_ld32(pnx_sp0 + (-272));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(t45));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x103bd3c8u));
    *out_eax = eax;
    *out_edx = t45;
    xi_st32(pnx_sp0 + (276), xi_ld32(pnx_sp0 + (-288)));

    t46 = sq_debug_printf(0x103bd3c8u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t47 = (*out_edx);
    eax = t46;
    edx = t47;
E_102a1cb1:
    *out_esi = xi_ld32(pnx_sp0 + (-276));
    *out_edi = in_edi;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_102a1cbe: ;
E_102a1cbe:
    xi_st32(pnx_sp0 + (-280), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260))));
    t53 = xi_ld32(pnx_sp0 + (-268));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(t53));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(esi));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-276)));

    t54 = (sqmdModelFindSnapByName(esi, t53, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-260)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t55 = (*out_edx);
    eax = t54;
    edx = t55;
E_102a1cce:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0xa0009u) goto L_102a1d06;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_102a1cdb:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x530u));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (276), xi_ld32(pnx_sp0 + (-276)));

    t56 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t57 = (*out_ecx);
    t58 = (*out_edx);
    eax = t56;
    ecx = t57;
    edx = t58;
E_102a1cef:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0x103bd39cu));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (276), xi_ld32(pnx_sp0 + (-284)));

    t59 = sq_debug_printf(0x103bd39cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t60 = (*out_edx);
    eax = t59;
    edx = t60;
E_102a1cf9:
    *out_esi = xi_ld32(pnx_sp0 + (-276));
    *out_edi = in_edi;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_102a1d06: ;
E_102a1d06:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
    t61 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (80)) + xi_ld32(pnx_sp0 + (-260)) * 4u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(t61));
    t62 = xi_ld32(pnx_sp0 + (-264));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(t62));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = t62;
    xi_st32(pnx_sp0 + (284), xi_ld32(pnx_sp0 + (-280)));

    t63 = pnx_gcall(0x1029b3c0u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(t62), (uint32_t)(uintptr_t)(t61), 0u);
    t64 = (*out_ecx);
    eax = t63;
    ecx = t64;
E_102a1d1f:
    t65 = xi_ld32(pnx_sp0 + (-268));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t65));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(0x103b3b4cu));
    xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    xi_st32(pnx_sp0 + (280), xi_ld32(pnx_sp0 + (-296)));

    t66 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0x103b3b4cu, t65, eax, in_ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    edi = eax;
    eax = t66;
E_102a1d35:
    t67 = xi_ld32(XI_PTR(unsigned char *, esi) + (68));
    xi_st32(pnx_sp0 + (-312), (uint32_t)(t67));
    xi_st32(pnx_sp0 + (-316), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-320), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    xi_st32(pnx_sp0 + (-324), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    xi_st32(pnx_sp0 + (296), xi_ld32(pnx_sp0 + (-308)));

    t68 = (sqmdModel_ptr_list_append(XI_CAST(unsigned char *, t67), esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)), 2u, t67, eax, 0u, 0u, edx, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t69 = (*out_ecx);
    t70 = (*out_edx);
    eax = t68;
    ecx = t69;
    edx = t70;
E_102a1d46:
    xi_st32(pnx_sp0 + (-328), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-332), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (308), xi_ld32(pnx_sp0 + (-324)));

    t71 = (SqmdModel_AppendPair44(XI_CAST(unsigned char *, ecx), esi, edi, eax, 0u, edi, edx, esi, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t72 = (*out_ecx);
    t73 = (*out_edx);
    eax = t71;
    ecx = t72;
    edx = t73;
E_102a1d4d:
    xi_st32(pnx_sp0 + (-336), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-340), (uint32_t)(esi));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (324), xi_ld32(pnx_sp0 + (-332)));

    (SqmdModel_AppendPairFlagged(XI_CAST(unsigned char *, ecx), esi, edi), 0u);
    t74 = (*out_edx);
    edx = t74;
E_102a1d54:
    t75 = (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (84)) + xi_ld32(pnx_sp0 + (-260)) * 4u)) & 0xffff00ffu) | (uint32_t)(uint8_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (84)) + xi_ld32(pnx_sp0 + (-260)) * 4u)) >> 8u | 0x40u) << 8u;
    t76 = xi_ld32(XI_PTR(unsigned char *, esi) + (84));
    t77 = xi_ld32(pnx_sp0 + (-260));
    t78 = xi_ld32(pnx_sp0 + (-276));
    t79 = xi_ld32(pnx_sp0 + (-280));
    xi_st32(XI_PTR(unsigned char *, t76 + t77 * 4u), (uint32_t)(t75));
    *out_esi = t78;
    *out_edi = t79;
    *out_edx = edx;
    return (t76 + t77 * 4u & 0xffffff00u) | (uint8_t)(t76 + t77 * 4u | 0xffu);
    return eax;
}
