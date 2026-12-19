/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a1070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x043_talknumname_100a1070.h"
#include "EventMessDecodePutMoute_100ad5e0.h"
#include "XiEvent_CreateAndAddIfListNotEmpty_100ad660.h"
#include "battle_message_dispatch_by_kind_100964a0.h"
#include "fn_10312031_10312031.h"
#include "spell_id_is_valid_10086fc0.h"

uint32_t recv_0x043_talknumname(uint32_t pnx_entry, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[708];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 668;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_250;
    uint32_t loc_254;
    uint32_t loc_258;
    uint32_t loc_25c;
    uint32_t loc_260;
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
    uint32_t t3;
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
    case 0x100a10ceu: ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-604)); in_esi = xi_ld32(pnx_sp0 + (-600)); in_ebp = xi_ld32(pnx_sp0 + (-596)); in_ebx = xi_ld32(pnx_sp0 + (-592)); *out_ebp = xi_ld32(pnx_sp0 + (-596)); *out_ebx = xi_ld32(pnx_sp0 + (-592)); *out_edi = xi_ld32(pnx_sp0 + (-604)); *out_esi = xi_ld32(pnx_sp0 + (-600)); goto E_100a10ce;
    case 0x100a10e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a10e7;
    case 0x100a10f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; goto E_100a10f2;
    case 0x100a10fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a10fd;
    case 0x100a110au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; goto E_100a110a;
    case 0x100a111fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; goto E_100a111f;
    case 0x100a1123u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; goto E_100a1123;
    case 0x100a112cu: ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-604)); in_esi = xi_ld32(pnx_sp0 + (-600)); in_ebp = xi_ld32(pnx_sp0 + (-596)); in_ebx = xi_ld32(pnx_sp0 + (-592)); *out_ebp = xi_ld32(pnx_sp0 + (-596)); *out_ebx = xi_ld32(pnx_sp0 + (-592)); *out_edi = xi_ld32(pnx_sp0 + (-604)); *out_esi = xi_ld32(pnx_sp0 + (-600)); goto E_100a112c;
    case 0x100a1133u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_250 = xi_ld32(pnx_sp0 + (-592)); goto E_100a1133;
    case 0x100a114eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a114e;
    case 0x100a115bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; goto E_100a115b;
    case 0x100a1177u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; goto E_100a1177;
    case 0x100a1188u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; goto E_100a1188;
    case 0x100a118cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; goto E_100a118c;
    case 0x100a119fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a119f;
    case 0x100a11acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; goto E_100a11ac;
    case 0x100a11b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_100a11b2;
    case 0x100a11c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_100a11c8;
    case 0x100a11cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_100a11cf;
    case 0x100a11d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_100a11d2;
    case 0x100a1201u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a1201;
    case 0x100a1208u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a1208;
    case 0x100a120bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a120b;
    case 0x100a1227u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; goto E_100a1227;
    case 0x100a1238u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a1238;
    case 0x100a1241u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a1241;
    case 0x100a1250u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a1250;
    case 0x100a125du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_100a125d;
    case 0x100a126du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_260 = xi_ld32(pnx_sp0 + (-608)); goto E_100a126d;
    case 0x100a127du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100a127d;
    default: break;
    }
E_100a1070:
    xi_st32(pnx_sp0 + (-592), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-596), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-600), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-604), (uint32_t)(in_edi));
    esi = 0x10488d08u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
    ecx = 0x80u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st8(pnx_sp0 + (-588), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-587), (uint8_t)(2u));
    xi_st8(pnx_sp0 + (-586), (uint8_t)(0u));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg3) + (16));
    XI_GLOBAL(uint32_t, 0x10488d08u) = (uint32_t)(t1);
;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg3) + (20));
    XI_GLOBAL(uint32_t, 0x10488d0cu) = (uint32_t)(t2);
;
    t3 = xi_ld32(XI_PTR(unsigned char *, arg3) + (24));
    XI_GLOBAL(uint32_t, 0x10488d10u) = (uint32_t)(t3);
;
    t4 = xi_ld32(XI_PTR(unsigned char *, arg3) + (28));
    XI_GLOBAL(uint32_t, 0x10488d14u) = (uint32_t)(t4);
;
    if ((xi_ld8(XI_PTR(unsigned char *, arg3) + (11)) & 0x80u) != 0u)
    {
        ecx = t3;
        edx = t4;
        goto L_100a112c;
    }
    edx = t4;
E_100a10ce:
    t5 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (8));
    xi_st32(pnx_sp0 + (-608), (uint32_t)((uint16_t)t5));
    *out_ecx = (uint16_t)t5;
    *out_edx = t5;
    xi_st32(pnx_sp0 + (-640), xi_ld32(pnx_sp0 + (-604)));
    t6 = (spell_id_is_valid((uint16_t)t5, arg3 + 0x10u, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if ((uint8_t)t6 != 0u)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        goto L_100a10f2;
    }
    eax = t6;
    edx = t8;
E_100a10e7:
    *out_ebx = xi_ld32(pnx_sp0 + (-592));
    *out_esi = xi_ld32(pnx_sp0 + (-600));
    *out_edi = xi_ld32(pnx_sp0 + (-604));
    *out_ebp = xi_ld32(pnx_sp0 + (-596));
    *out_edx = edx;
    return eax;
L_100a10f2: ;
E_100a10f2:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ecx * 4u)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ecx * 4u));
        goto L_100a110a;
    }
E_100a10fd:
    *out_ebx = xi_ld32(pnx_sp0 + (-592));
    *out_esi = xi_ld32(pnx_sp0 + (-600));
    *out_edi = xi_ld32(pnx_sp0 + (-604));
    *out_ebp = xi_ld32(pnx_sp0 + (-596));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100a110a: ;
E_100a110a:
    t9 = xi_ld32(XI_PTR(unsigned char *, ecx) + (116));
    xi_st32(pnx_sp0 + (-584), (uint32_t)(t9));
    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (120)) != xi_ld32(XI_PTR(unsigned char *, arg3) + (4)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
        goto L_100a119f;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (120));
E_100a111f:
    if (ecx == 0u) goto L_100a119f;
E_100a1123:
    XI_GLOBAL(uint16_t, 0x104804ccu) = (uint16_t)((uint16_t)edx);
;
    loc_250 = xi_ld32(pnx_sp0 + (-592));
    loc_254 = xi_ld32(pnx_sp0 + (-596));
    loc_258 = xi_ld32(pnx_sp0 + (-600));
    loc_25c = xi_ld32(pnx_sp0 + (-604));
L_100a1133: ;
E_100a1133:
    t10 = xi_ld16(XI_PTR(unsigned char *, arg3) + (10)) & 0x7fffu;
    xi_st32(pnx_sp0 + (-608), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-612), (uint32_t)(8u));
    *out_eax = eax;
    *out_ecx = t10;
    xi_st32(pnx_sp0 + (604), xi_ld32(pnx_sp0 + (-604)));
    t11 = battle_message_dispatch_by_kind(8u, t10, edx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (t11 != 0u)
    {
        eax = t11;
        ecx = t12;
        edx = t13;
        ebp = t11;
        goto L_100a115b;
    }
    eax = t11;
    edx = t13;
E_100a114e:
    *out_ebx = xi_ld32(pnx_sp0 + (-592));
    *out_esi = xi_ld32(pnx_sp0 + (-600));
    *out_edi = xi_ld32(pnx_sp0 + (-604));
    *out_ebp = xi_ld32(pnx_sp0 + (-596));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100a112c: ;
E_100a112c:
    XI_GLOBAL(uint16_t, 0x104804ccu) = (uint16_t)(0u);
;
    eax = arg3 + 0x10u;
    loc_250 = in_ebx;
    loc_254 = in_ebp;
    loc_258 = in_esi;
    loc_25c = in_edi;
    goto L_100a1133;
L_100a115b: ;
E_100a115b:
    t14 = xi_ld16(XI_PTR(unsigned char *, arg3) + (8));
    XI_GLOBAL(uint16_t, 0x10482f40u) = (uint16_t)((uint16_t)t14);
;
    t15 = xi_ld16(XI_PTR(unsigned char *, arg3) + (8));
    XI_GLOBAL(uint16_t, 0x104855aau) = (uint16_t)((uint16_t)t15);
;
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (12)) >= 8u)
    {
        eax = (((eax & 0xffff0000u) | t15) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (12));
        edx = (edx & 0xffff0000u) | t14;
E_100a1188:
        xi_st8(pnx_sp0 + (-588), (uint8_t)(0u));
    }
    else
    {
        eax = (((eax & 0xffff0000u) | t15) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (12));
        edx = (edx & 0xffff0000u) | t14;
E_100a1177:
        t16 = xi_ld8(XI_PTR(unsigned char *, 0x1035b944u + (uint8_t)eax));
        xi_st8(pnx_sp0 + (-588), (uint8_t)((uint8_t)t16));
        eax = (uint8_t)eax;
        ecx = (ecx & 0xffffff00u) | t16;
    }
E_100a118c:
    if ((((XI_GLOBAL(uint8_t, 0x104808fcu)) | (XI_GLOBAL(uint8_t, 0x1047fb40u))) & 0x40u) == 0u)
    {
        ecx = (ecx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047fb40u));
        edx = (edx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104808fcu)) | (XI_GLOBAL(uint8_t, 0x1047fb40u));
        goto L_100a11ac;
    }
    edx = (edx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104808fcu)) | (XI_GLOBAL(uint8_t, 0x1047fb40u));
L_100a119f: ;
E_100a119f:
    *out_ebx = xi_ld32(pnx_sp0 + (-592));
    *out_esi = xi_ld32(pnx_sp0 + (-600));
    *out_edi = xi_ld32(pnx_sp0 + (-604));
    *out_ebp = xi_ld32(pnx_sp0 + (-596));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100a11ac: ;
E_100a11ac:
    if ((xi_ld8(XI_PTR(unsigned char *, arg3) + (11)) & 0x80u) != 0u)
    {
E_100a1227:
        if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, arg3) + (8)) * 4u)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, arg3) + (8)) * 4u));
            edx = xi_ld16(XI_PTR(unsigned char *, arg3) + (8));
E_100a125d:
            t20 = -(xi_ld8(XI_PTR(unsigned char *, arg3) + (16)) != 0u) & arg3 + 0x10u;
            xi_st32(pnx_sp0 + (-608), (uint32_t)(t20));
            xi_st32(pnx_sp0 + (-612), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-616), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-620), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-588))));
            eax = t20;
            ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-588));
            loc_260 = t20;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, arg3) + (8)) * 4u));
            edx = xi_ld16(XI_PTR(unsigned char *, arg3) + (8));
E_100a1238:
            if (xi_ld16(XI_PTR(unsigned char *, eax) + (528)) == 0u)
            {
E_100a1250:
                xi_st32(pnx_sp0 + (-608), (uint32_t)(eax + 0x7cu));
                xi_st32(pnx_sp0 + (-612), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-616), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-620), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-588))));
                loc_260 = eax + 0x7cu;
                eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-588));
            }
            else
            {
E_100a1241:
                xi_st32(pnx_sp0 + (-608), (uint32_t)(eax + 0x214u));
                xi_st32(pnx_sp0 + (-612), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-616), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-620), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-588))));
                loc_260 = eax + 0x214u;
                eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-588));
            }
        }
E_100a126d:
        xi_st32(pnx_sp0 + (-624), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-628), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-632), (uint32_t)(0x103d3c84u));
        xi_st32(pnx_sp0 + (604), xi_ld32(pnx_sp0 + (-604)));
        t21 = (XiEvent_CreateAndAddIfListNotEmpty(XI_CAST(unsigned char *, ecx), 0x103d3c84u, ebp, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-588)), 0u, 0u, eax, ecx, edx, eax, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t22 = (*out_edx);
        eax = t21;
        edx = t22;
    }
    else
    {
E_100a11b2:
        if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, arg3) + (8)) * 4u))) + (528)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, arg3) + (8)) * 4u));
E_100a11cf:
            eax = eax + 0x7cu;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, arg3) + (8)) * 4u));
E_100a11c8:
            eax = eax + 0x214u;
        }
E_100a11d2:
        xi_st32(pnx_sp0 + (-608), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-612), (uint32_t)(0x1035bb48u));
        xi_st32(pnx_sp0 + (-616), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576))));
        *out_ebx = 0u;
        xi_st32(pnx_sp0 + (604), xi_ld32(pnx_sp0 + (-596)));
        fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576))), 0x1035bb48u, eax, eax, ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t17 = (arg3 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (8));
        if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t17 * 4u))) + (528)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t17 * 4u));
            edx = (uint16_t)t17;
            esi = t17;
E_100a1208:
            eax = eax + 0x7cu;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t17 * 4u));
            edx = (uint16_t)t17;
            esi = t17;
E_100a1201:
            eax = eax + 0x214u;
        }
E_100a120b:
        xi_st32(pnx_sp0 + (-608), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-612), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-616), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-620), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-624), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-588))));
        xi_st32(pnx_sp0 + (-628), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-632), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-636), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576))));
        xi_st32(pnx_sp0 + (596), xi_ld32(pnx_sp0 + (-604)));
        t18 = (EventMessDecodePutMoute(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576)), ebp, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-588)), 0u, 1u, esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-588)), edx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-588)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t19 = (*out_edx);
        eax = t18;
        edx = t19;
    }
E_100a127d:
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
    edi = 0x10488d08u;
    ecx = 0x80u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_ebx = xi_ld32(pnx_sp0 + (-592));
    *out_esi = xi_ld32(pnx_sp0 + (-600));
    *out_edi = xi_ld32(pnx_sp0 + (-604));
    *out_ebp = xi_ld32(pnx_sp0 + (-596));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
