/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10080390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LSMOTD_CallBack_10080390.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "ChatLog_AddMessage_10127c00.h"
#include "FsTextInput_convertToString_101b7280.h"
#include "YkGetTimeString_101c8fd0.h"
#include "fn_101c8f40_101c8f40.h"
#include "linkshell_format_chat_prefix_100e3750.h"

uint32_t LSMOTD_CallBack(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[1652];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 1612;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t4;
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
    case 0x100803bfu: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100803bf;
    case 0x100803cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100803cf;
    case 0x100803d9u: ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-1544)); *out_ebx = xi_ld32(pnx_sp0 + (-1544)); goto E_100803d9;
    case 0x100803e4u: ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-1544)); *out_ebx = xi_ld32(pnx_sp0 + (-1544)); goto E_100803e4;
    case 0x100803f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100803f4;
    case 0x100803feu: ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-1544)); *out_ebx = xi_ld32(pnx_sp0 + (-1544)); goto E_100803fe;
    case 0x10080408u: edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-1544)); *out_ebx = xi_ld32(pnx_sp0 + (-1544)); goto E_10080408;
    case 0x1008040bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-1544)); *out_ebx = xi_ld32(pnx_sp0 + (-1544)); goto E_1008040b;
    case 0x10080412u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-1544)); *out_ebx = xi_ld32(pnx_sp0 + (-1544)); goto E_10080412;
    case 0x10080417u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-1544)); *out_ebx = xi_ld32(pnx_sp0 + (-1544)); goto E_10080417;
    case 0x10080427u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10080427;
    case 0x10080443u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10080443;
    case 0x10080454u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10080454;
    case 0x100804a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100804a0;
    case 0x100804c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100804c7;
    case 0x100804d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100804d1;
    case 0x100804ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100804ff;
    case 0x1008055bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1008055b;
    default: break;
    }
E_10080390:
    xi_st32(pnx_sp0 + (-1544), (uint32_t)(in_ebx));
    xi_st8(pnx_sp0 + (-1539), (uint8_t)(3u));
    xi_st8(pnx_sp0 + (-1538), (uint8_t)(0u));
    t1 = xi_ld8(XI_PTR(unsigned char *, 0x1032cf40u + (uint8_t)arg1 * 4u));
    xi_st8(pnx_sp0 + (-1540), (uint8_t)((uint8_t)t1));
    if ((uint8_t)arg1 != 7u)
    {
        edx = (in_edx & 0xffffff00u) | t1;
        goto L_100803d9;
    }
    edx = (in_edx & 0xffffff00u) | t1;
E_100803bf:
    xi_st32(pnx_sp0 + (-1548), (uint32_t)(0x9cu));
    *out_eax = (uint8_t)arg1;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-1584), xi_ld32(pnx_sp0 + (-1544)));
    t2 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x9cu, cf, in_df, 0u, 0u, edi, edx, esi, of, pf, sf, zf, edx, 0x9cu, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_100803cf:
    *out_ebx = xi_ld32(pnx_sp0 + (-1544));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100803d9: ;
E_100803d9:
    if (arg5 != 0u) goto L_100803fe;
E_100803e4:
    xi_st32(pnx_sp0 + (-1548), (uint32_t)(0x9du));
    *out_ebx = arg5;
    *out_eax = (uint8_t)arg1;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1544), xi_ld32(pnx_sp0 + (-1544)));
    t4 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x9du, cf, in_df, 0u, 0u, edi, edx, esi, of, pf, sf, zf, edx, 0x9du, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_100803f4:
    *out_ebx = xi_ld32(pnx_sp0 + (-1544));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100803fe: ;
E_100803fe:
    if ((uint8_t)arg1 == 2u)
    {
E_10080412:
        ecx = 0x1bu;
    }
    else
    {
E_10080408:
        if ((uint8_t)arg1 != 3u)
        {
            ecx = 5u;
        }
        else
        {
E_1008040b:
            ecx = 0x1eu;
        }
    }
E_10080417:
    xi_st32(pnx_sp0 + (-1548), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-1552), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-1556), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-1560), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1564), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-1568), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1536))));
    *out_ebx = arg5;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1536));
    xi_st32(pnx_sp0 + (1544), xi_ld32(pnx_sp0 + (-1556)));
    t6 = (linkshell_format_chat_prefix((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1536)), ecx, 0u, eax, 0u, ecx, edx, esi), 0u);
    eax = t6;
E_10080427:
    xi_st32(pnx_sp0 + (-1560), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-1564), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-1568), (uint32_t)(0x34u));
    xi_st32(pnx_sp0 + (-1572), (uint32_t)(0xau));
    *out_eax = eax;
    *out_ecx = arg4;
    *out_edx = arg3;
    xi_st32(pnx_sp0 + (1556), xi_ld32(pnx_sp0 + (-1564)));
    t7 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xau, 0x34u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_10080443:
    xi_st32(pnx_sp0 + (-1568), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-1572), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-768))));
    *out_ebx = arg5;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (1564), xi_ld32(pnx_sp0 + (-1552)));
    pnx_gcall(0x10312031u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-768))), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1556))));
    t10 = (*out_ecx);
    ecx = t10;
E_10080454:
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-768));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1556)) < (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1572));
    pf = PARITY((uint8_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1556))));
    af = ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1572)) ^ 0x10u ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1556))) >> 4u & 1u;
    zf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) == 0x614u;
    sf = (int32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1556))) < 0;
    of = (((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1572)) ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1556))) & ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1556)) ^ 0x10u)) >> 0x1fu;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t11 = edi - ~ecx;
    t12 = ecx;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1536));
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t13 = edi;
    esi = t11;
    edi = t13 - 1u;
    ecx = ~t12 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-1560), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-1564), (uint32_t)(1u));
    ecx = ~t12 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    xi_st32(pnx_sp0 + (-1568), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-1572), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1540))));
    xi_st32(pnx_sp0 + (-1576), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1536))));
    *out_ebx = arg5;
    t14 = (XI_GLOBAL(uint32_t, 0x10578158u));
    xi_st32(pnx_sp0 + (1552), xi_ld32(pnx_sp0 + (-1556)));
    ChatLog_AddMessage(0u, XI_CAST(unsigned char *, t14), (uint32_t)(uintptr_t)(pnx_sp0 + (-1536)), (uint32_t)(uintptr_t)(pnx_sp0 + (-1540)), eax, xi_ld32(pnx_sp0 + (-1564)), xi_ld32(pnx_sp0 + (-1560)), af, cf, in_df, eax, in_ebp, in_ebx, t14, edi, edx, esi, of, pf, sf, zf, in_ebp, in_ebx, edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t15 = (*out_ecx);
    ecx = t15;
E_100804a0:
    xi_st32(pnx_sp0 + (-1560), (uint32_t)(0u));
    edi = arg5;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    xi_st32(pnx_sp0 + (-1564), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-1568), (uint32_t)(0x280u));
    xi_st32(pnx_sp0 + (-1572), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1536))));
    t16 = ~ecx - 1u;
    xi_st32(pnx_sp0 + (-1576), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-1580), (uint32_t)(arg5));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1536));
    t17 = (XI_GLOBAL(uint32_t, 0x10662d40u));
    xi_st32(pnx_sp0 + (1556), xi_ld32(pnx_sp0 + (-1556)));
    (FsTextInput_convertToString(XI_CAST(unsigned char *, t17), arg5, t16, (uint32_t)(uintptr_t)(pnx_sp0 + (-1536)), 0x280u, 1u, 0u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    ecx = t18;
    edx = t19;
E_100804c7:
    xi_st32(pnx_sp0 + (-1560), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1536))));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1556), xi_ld32(pnx_sp0 + (-1556)));
    (fn_101c8f40(ecx), 0u);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    ecx = t20;
    edx = t21;
E_100804d1:
    t22 = (XI_GLOBAL(uint8_t, 0x1035813au));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1536));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    xi_st32(pnx_sp0 + (-1564), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-1568), (uint32_t)(arg2));
    t23 = (XI_GLOBAL(uint16_t, 0x10358138u));
    xi_st16(XI_PTR(unsigned char *, edi) + (-1), (uint16_t)((uint16_t)t23));
    xi_st8(XI_PTR(unsigned char *, edi) + (1), (uint8_t)((uint8_t)t22));
    *out_edi = edi - 1u;
    *out_eax = arg2;
    *out_ecx = (ecx & 0xffff0000u) | t23;
    xi_st32(pnx_sp0 + (1556), xi_ld32(pnx_sp0 + (-1560)));
    t24 = YkGetTimeString(xi_ld32(pnx_sp0 + (-1568)), xi_ld32(pnx_sp0 + (-1564)), 0u, 0u, ecx, edi, edx, esi, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t25 = (*out_ecx);
    eax = t24;
    ecx = t25;
E_100804ff:
    t26 = eax;
    edi = t26;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1556)) < (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1568));
    pf = PARITY((uint8_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1556))));
    af = ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1568)) ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1556))) >> 4u & 1u;
    zf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) == 0x614u;
    sf = (int32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1556))) < 0;
    of = (((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1568)) ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1556))) & ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1556)) ^ 0xcu)) >> 0x1fu;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t27 = edi - ~ecx;
    t28 = ecx;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1536));
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t29 = edi;
    esi = t27;
    edi = t29 - 1u;
    ecx = ~t28 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-1560), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1564), (uint32_t)(1u));
    ecx = ~t28 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    t30 = ecx;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1536));
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    xi_st32(pnx_sp0 + (-1568), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-1572), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1540))));
    xi_st32(pnx_sp0 + (-1576), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1536))));
    t31 = (XI_GLOBAL(uint16_t, 0x10353e10u));
    t32 = (XI_GLOBAL(uint32_t, 0x10578158u));
    xi_st16(XI_PTR(unsigned char *, edi) + (-1), (uint16_t)((uint16_t)t31));
    *out_ebx = ~t28;
    *out_eax = (eax & 0xffff0000u) | t31;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1536));
    xi_st32(pnx_sp0 + (1560), xi_ld32(pnx_sp0 + (-1556)));
    t33 = ChatLog_AddMessage(0u, XI_CAST(unsigned char *, t32), xi_ld32(pnx_sp0 + (-1576)), xi_ld32(pnx_sp0 + (-1572)), xi_ld32(pnx_sp0 + (-1568)), xi_ld32(pnx_sp0 + (-1564)), xi_ld32(pnx_sp0 + (-1560)), af, cf, in_df, eax, in_ebp, in_ebx, t32, edi, edx, esi, of, pf, sf, zf, in_ebp, in_ebx, edi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t34 = (*out_edx);
    eax = t33;
    edx = t34;
E_1008055b:
    *out_ebx = xi_ld32(pnx_sp0 + (-1544));
    *out_esi = xi_ld32(pnx_sp0 + (-1552));
    *out_edi = xi_ld32(pnx_sp0 + (-1556));
    *out_ebp = xi_ld32(pnx_sp0 + (-1548));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
