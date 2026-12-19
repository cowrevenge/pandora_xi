/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a12a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x02A_talknumwork_100a12a0.h"
#include "EventMessDecodePutMoute_100ad5e0.h"
#include "XiEvent_CreateAndAddIfListNotEmpty_100ad660.h"
#include "battle_message_dispatch_by_kind_100964a0.h"
#include "fn_10312031_10312031.h"
#include "fn_10312090_10312090.h"
#include "spell_id_is_valid_10086fc0.h"

uint32_t recv_0x02A_talknumwork(uint32_t pnx_entry, unsigned char *self, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[472];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 432;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_150;
    uint32_t loc_158;
    uint32_t loc_15c;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x100a12c5u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); goto E_100a12c5;
    case 0x100a12ccu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); goto E_100a12cc;
    case 0x100a12d3u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); goto E_100a12d3;
    case 0x100a12ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_100a12ec;
    case 0x100a12f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_100a12f5;
    case 0x100a1300u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_100a1300;
    case 0x100a130bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); goto E_100a130b;
    case 0x100a1311u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); goto E_100a1311;
    case 0x100a132au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_100a132a;
    case 0x100a1333u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_100a1333;
    case 0x100a133eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_100a133e;
    case 0x100a1349u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_100a1349;
    case 0x100a135eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; loc_150 = xi_ld32(pnx_sp0 + (-336)); goto E_100a135e;
    case 0x100a1362u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; loc_150 = xi_ld32(pnx_sp0 + (-336)); goto E_100a1362;
    case 0x100a136bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); goto E_100a136b;
    case 0x100a1374u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); loc_150 = xi_ld32(pnx_sp0 + (-336)); goto E_100a1374;
    case 0x100a138fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_100a138f;
    case 0x100a139au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_100a139a;
    case 0x100a13a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_100a13a1;
    case 0x100a13b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_100a13b2;
    case 0x100a13b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_100a13b7;
    case 0x100a13dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; loc_150 = xi_ld32(pnx_sp0 + (-336)); goto E_100a13df;
    case 0x100a13eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_100a13ea;
    case 0x100a13efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_100a13ef;
    case 0x100a140du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_100a140d;
    case 0x100a1429u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_100a1429;
    case 0x100a1430u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_100a1430;
    case 0x100a1448u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_100a1448;
    case 0x100a144eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_100a144e;
    case 0x100a1455u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_100a1455;
    case 0x100a145cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_100a145c;
    case 0x100a1490u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_100a1490;
    case 0x100a1496u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_100a1496;
    case 0x100a14adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_100a14ad;
    case 0x100a14b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_100a14b4;
    case 0x100a14b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_100a14b7;
    case 0x100a14e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a14e6;
    case 0x100a14edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a14ed;
    case 0x100a14f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a14f0;
    case 0x100a150du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_100a150d;
    case 0x100a1511u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_100a1511;
    case 0x100a151cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_100a151c;
    case 0x100a1536u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a1536;
    default: break;
    }
E_100a12a0:
    xi_st32(pnx_sp0 + (-344), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(in_ebp));
    xi_st8(pnx_sp0 + (-340), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-339), (uint8_t)(2u));
    xi_st8(pnx_sp0 + (-338), (uint8_t)(0u));
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (29)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (29));
        goto L_100a130b;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (29));
E_100a12c5:
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (30)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (30));
        goto L_100a130b;
    }
E_100a12cc:
    if (xi_ld32(XI_PTR(unsigned char *, arg3) + (4)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
        goto L_100a130b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
E_100a12d3:
    t1 = (in_edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (24));
    xi_st32(pnx_sp0 + (-352), (uint32_t)((uint16_t)t1));
    *out_ecx = (uint16_t)t1;
    *out_edx = t1;
    xi_st32(pnx_sp0 + (-404), xi_ld32(pnx_sp0 + (-348)));
    t2 = (spell_id_is_valid((uint16_t)t1, eax, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((uint8_t)t2 != 0u)
    {
        ecx = t3;
        edx = t4;
        goto L_100a12f5;
    }
    eax = t2;
    edx = t4;
E_100a12ec:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    *out_edx = edx;
    return eax;
L_100a12f5: ;
E_100a12f5:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ecx * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ecx * 4u));
        loc_150 = xi_ld32(pnx_sp0 + (-336));
        goto L_100a1362;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ecx * 4u));
E_100a1300:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100a130b: ;
E_100a130b:
    if ((xi_ld8(XI_PTR(unsigned char *, arg3) + (27)) & 0x80u) != 0u) goto L_100a136b;
E_100a1311:
    t5 = (in_edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (24));
    xi_st32(pnx_sp0 + (-352), (uint32_t)((uint16_t)t5));
    *out_ecx = (uint16_t)t5;
    *out_edx = t5;
    xi_st32(pnx_sp0 + (348), xi_ld32(pnx_sp0 + (-348)));
    t6 = (spell_id_is_valid((uint16_t)t5, eax, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if ((uint8_t)t6 != 0u)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        goto L_100a1333;
    }
    eax = t6;
    edx = t8;
E_100a132a:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    *out_edx = edx;
    return eax;
L_100a1333: ;
E_100a1333:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ecx * 4u)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ecx * 4u));
        goto L_100a1349;
    }
E_100a133e:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100a1349: ;
E_100a1349:
    t9 = xi_ld32(XI_PTR(unsigned char *, ecx) + (116));
    xi_st32(pnx_sp0 + (-336), (uint32_t)(t9));
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (120)) != xi_ld32(XI_PTR(unsigned char *, arg3) + (4)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
        goto L_100a13df;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (120));
    loc_150 = t9;
E_100a135e:
    if (ecx == 0u) goto L_100a13df;
L_100a1362: ;
E_100a1362:
    XI_GLOBAL(uint16_t, 0x104804ccu) = (uint16_t)((uint16_t)edx);
;
    loc_158 = xi_ld32(pnx_sp0 + (-344));
    loc_15c = xi_ld32(pnx_sp0 + (-348));
L_100a1374: ;
E_100a1374:
    t10 = xi_ld16(XI_PTR(unsigned char *, arg3) + (26)) & 0x7fffu;
    xi_st32(pnx_sp0 + (-352), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-356), (uint32_t)(8u));
    *out_eax = eax;
    *out_ecx = t10;
    xi_st32(pnx_sp0 + (348), xi_ld32(pnx_sp0 + (-348)));
    t11 = battle_message_dispatch_by_kind(8u, t10, edx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (t11 != 0u)
    {
        eax = t11;
        ecx = t12;
        edx = t13;
        ebx = t11;
        goto L_100a139a;
    }
    eax = t11;
    edx = t13;
E_100a138f:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100a136b: ;
E_100a136b:
    XI_GLOBAL(uint16_t, 0x104804ccu) = (uint16_t)(0u);
;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    loc_150 = xi_ld32(pnx_sp0 + (-336));
    loc_158 = in_ebx;
    loc_15c = in_ebp;
    goto L_100a1374;
L_100a139a: ;
E_100a139a:
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (28)) >= 8u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (28));
E_100a13b2:
        xi_st8(pnx_sp0 + (-340), (uint8_t)(0u));
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (28));
E_100a13a1:
        t14 = xi_ld8(XI_PTR(unsigned char *, 0x1035b944u + (uint8_t)eax));
        xi_st8(pnx_sp0 + (-340), (uint8_t)((uint8_t)t14));
        eax = (uint8_t)eax;
        edx = (edx & 0xffffff00u) | t14;
    }
E_100a13b7:
    t15 = xi_ld16(XI_PTR(unsigned char *, arg3) + (24));
    t16 = (XI_GLOBAL(uint8_t, 0x104808fcu));
    XI_GLOBAL(uint16_t, 0x10482f40u) = (uint16_t)((uint16_t)t15);
;
    t17 = xi_ld16(XI_PTR(unsigned char *, arg3) + (24));
    XI_GLOBAL(uint16_t, 0x104855aau) = (uint16_t)((uint16_t)t17);
;
    if (((t16 | (XI_GLOBAL(uint8_t, 0x1047fb40u))) & 0x40u) == 0u) goto L_100a13ea;
    eax = (eax & 0xffff0000u) | t15;
    edx = ((edx | t16) & 0xffffff00u) | (uint8_t)(t16 | (XI_GLOBAL(uint8_t, 0x1047fb40u)));
L_100a13df: ;
E_100a13df:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100a13ea: ;
E_100a13ea:
    eax = 0u;
    ecx = arg3 + 8u;
L_100a13ef: ;
E_100a13ef:
    t18 = xi_ld32(XI_PTR(unsigned char *, 0x10488800u + eax));
    xi_st32(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-336))), (uint32_t)(t18));
    t19 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    xi_st32(XI_PTR(unsigned char *, 0x10488800u + eax), (uint32_t)(t19));
    if ((int32_t)(eax + 4u) < 16)
    {
        eax = eax + 4u;
        ecx = ecx + 4u;
        goto L_100a13ef;
    }
    eax = eax + 4u;
    edx = t19;
E_100a140d:
    xi_st32(pnx_sp0 + (-352), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-356), (uint32_t)(in_edi));
    t20 = xi_ld8(XI_PTR(unsigned char *, arg3) + (30));
    esi = 0x10488d08u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if ((uint8_t)t20 == 0u)
    {
        eax = (eax & 0xffffff00u) | t20;
    }
    else
    {
        eax = (eax & 0xffffff00u) | t20;
E_100a1429:
        if (xi_ld8(XI_PTR(unsigned char *, arg3) + (29)) != 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (29));
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (29));
E_100a1430:
            xi_st32(pnx_sp0 + (-360), (uint32_t)(0x20u));
            xi_st32(pnx_sp0 + (-364), (uint32_t)(arg3 + 0x1eu));
            xi_st32(pnx_sp0 + (-368), (uint32_t)(0x10488d08u));
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (348), xi_ld32(pnx_sp0 + (-356)));
            t21 = fn_10312090(0x10488d08u, arg3 + 0x1eu, 0x20u, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
            t22 = (*out_ecx);
            t23 = (*out_edx);
            xi_st8(pnx_sp0 + (-225), (uint8_t)(0u));
            eax = t21;
            ecx = t22;
            edx = t23;
        }
    }
E_100a1448:
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (30)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (30));
        goto L_100a1490;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (30));
E_100a144e:
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (29)) == 0u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (29));
        goto L_100a1490;
    }
E_100a1455:
    if (xi_ld32(XI_PTR(unsigned char *, arg3) + (4)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
        goto L_100a1490;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
L_100a145c: ;
E_100a145c:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(arg3 + 0x1eu));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0x1035bb48u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320))));
    *out_ebx = ebx;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (356), xi_ld32(pnx_sp0 + (-348)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320))), 0x1035bb48u, arg3 + 0x1eu, eax, ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t25 = (*out_ecx);
    xi_st32(pnx_sp0 + (-372), (uint32_t)(arg3 + 0x1eu));
    t26 = (t25 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (24));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(t26));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-384), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-388), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-340))));
    xi_st32(pnx_sp0 + (-392), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-396), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-400), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320))));
    xi_st32(pnx_sp0 + (348), xi_ld32(pnx_sp0 + (-368)));
    (EventMessDecodePutMoute(XI_CAST(unsigned char *, t26), (uint32_t)(uintptr_t)(pnx_sp0 + (-320)), ebx, 1u, (uint32_t)(uintptr_t)(pnx_sp0 + (-340)), 0u, 1u, t26, (uint32_t)(uintptr_t)(pnx_sp0 + (-320)), (uint32_t)(uintptr_t)(pnx_sp0 + (-340)), (uint32_t)(uintptr_t)(pnx_sp0 + (-320)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
L_100a1536: ;
E_100a1536:
    t27 = xi_ld32(pnx_sp0 + (-328));
    t28 = xi_ld32(pnx_sp0 + (-332));
    t29 = xi_ld32(pnx_sp0 + (-336));
    XI_GLOBAL(uint32_t, 0x10488808u) = (uint32_t)(t27);
;
    XI_GLOBAL(uint32_t, 0x10488800u) = (uint32_t)(t29);
;
    t30 = xi_ld32(pnx_sp0 + (-324));
    XI_GLOBAL(uint32_t, 0x10488804u) = (uint32_t)(t28);
;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    edi = 0x10488d08u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t31 = xi_ld32(pnx_sp0 + (-348));
    t32 = xi_ld32(pnx_sp0 + (-352));
    t33 = xi_ld32(pnx_sp0 + (-356));
    XI_GLOBAL(uint32_t, 0x1048880cu) = (uint32_t)(t30);
;
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = t32;
    *out_edi = t33;
    *out_ebp = t31;
    *out_edx = t30;
    return (t28 & 0xffffff00u) | 1u;
L_100a1490: ;
E_100a1490:
    if ((xi_ld8(XI_PTR(unsigned char *, arg3) + (27)) & 0x80u) != 0u) goto L_100a150d;
E_100a1496:
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, arg3) + (24)) * 4u))) + (528)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, arg3) + (24)) * 4u));
        ecx = xi_ld16(XI_PTR(unsigned char *, arg3) + (24));
E_100a14b4:
        eax = eax + 0x7cu;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, arg3) + (24)) * 4u));
        ecx = xi_ld16(XI_PTR(unsigned char *, arg3) + (24));
E_100a14ad:
        eax = eax + 0x214u;
    }
E_100a14b7:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0x1035bb48u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320))));
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (368), xi_ld32(pnx_sp0 + (-348)));
    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320))), 0x1035bb48u, eax, eax, ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t24 = (arg3 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (24));
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t24 * 4u))) + (528)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t24 * 4u));
        ebp = t24;
E_100a14ed:
        eax = eax + 0x7cu;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t24 * 4u));
        ebp = t24;
E_100a14e6:
        eax = eax + 0x214u;
    }
E_100a14f0:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-376), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-340))));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-384), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-388), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320))));
    xi_st32(pnx_sp0 + (348), xi_ld32(pnx_sp0 + (-356)));
    (EventMessDecodePutMoute(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-340))), (uint32_t)(uintptr_t)(pnx_sp0 + (-320)), ebx, 1u, (uint32_t)(uintptr_t)(pnx_sp0 + (-340)), 0u, 1u, ebp, eax, (uint32_t)(uintptr_t)(pnx_sp0 + (-320)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    goto L_100a1536;
L_100a150d: ;
E_100a150d:
    if ((uint8_t)eax == 0u) goto L_100a151c;
E_100a1511:
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (29)) != 0u) goto L_100a145c;
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (29));
L_100a151c: ;
E_100a151c:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(arg3 + 0x1eu));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-340))));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-384), (uint32_t)(0x103d3c84u));
    xi_st32(pnx_sp0 + (356), xi_ld32(pnx_sp0 + (-356)));
    (XiEvent_CreateAndAddIfListNotEmpty(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-340))), 0x103d3c84u, ebx, 1u, (uint32_t)(uintptr_t)(pnx_sp0 + (-340)), 0u, 0u, eax, (uint32_t)(uintptr_t)(pnx_sp0 + (-340)), edx, eax, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    goto L_100a1536;
    return eax;
}
