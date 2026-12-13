/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a0ef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x036_talknum_100a0ef0.h"
#include "EventMessDecodePutMoute_100ad5e0.h"
#include "XiEvent_CreateAndAddIfListNotEmpty_100ad660.h"
#include "battle_message_dispatch_by_kind_100964a0.h"
#include "fn_10312031_10312031.h"
#include "spell_id_is_valid_10086fc0.h"

uint32_t recv_0x036_talknum(uint32_t pnx_entry, unsigned char *self, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[208];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 168;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_50;
    uint32_t loc_54;
    uint32_t loc_58;
    uint32_t loc_5c;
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
    case 0x100a0f15u: in_eax = machine_eax; ecx = in_ecx; in_edx = machine_edx; ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebp = xi_ld32(pnx_sp0 + (-84)); in_ebx = xi_ld32(pnx_sp0 + (-80)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-80)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_100a0f15;
    case 0x100a0f2eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; goto E_100a0f2e;
    case 0x100a0f36u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; goto E_100a0f36;
    case 0x100a0f41u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; goto E_100a0f41;
    case 0x100a0f4bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; goto E_100a0f4b;
    case 0x100a0f5cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; goto E_100a0f5c;
    case 0x100a0f60u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; goto E_100a0f60;
    case 0x100a0f69u: in_eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebp = xi_ld32(pnx_sp0 + (-84)); in_ebx = xi_ld32(pnx_sp0 + (-80)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-80)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_100a0f69;
    case 0x100a0f70u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); goto E_100a0f70;
    case 0x100a0f8bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; goto E_100a0f8b;
    case 0x100a0f95u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; goto E_100a0f95;
    case 0x100a0fb1u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; goto E_100a0fb1;
    case 0x100a0fc2u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; goto E_100a0fc2;
    case 0x100a0fc6u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; goto E_100a0fc6;
    case 0x100a0fd7u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; goto E_100a0fd7;
    case 0x100a0fe1u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; goto E_100a0fe1;
    case 0x100a0fe7u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; goto E_100a0fe7;
    case 0x100a1003u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; goto E_100a1003;
    case 0x100a1006u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; goto E_100a1006;
    case 0x100a100au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; goto E_100a100a;
    case 0x100a100eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; goto E_100a100e;
    case 0x100a1046u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; goto E_100a1046;
    case 0x100a105eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; goto E_100a105e;
    default: break;
    }
E_100a0ef0:
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_edi));
    xi_st8(pnx_sp0 + (-75), (uint8_t)(2u));
    t1 = xi_ld16(XI_PTR(unsigned char *, arg3) + (10));
    xi_st8(pnx_sp0 + (-76), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-74), (uint8_t)(0u));
    if ((t1 & 0x8000u) != 0u) goto L_100a0f69;
E_100a0f15:
    t2 = (in_edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (8));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint16_t)t2));
    *out_ecx = (uint16_t)t2;
    *out_edx = t2;
    xi_st32(pnx_sp0 + (-140), xi_ld32(pnx_sp0 + (-92)));
    t3 = (spell_id_is_valid((uint16_t)t2, in_eax, &pnx_callee_eax), 0u);
    t4 = in_ecx;
    t5 = machine_edx;
    if ((uint8_t)t3 != 0u)
    {
        ecx = t4;
        edx = t5;
        goto L_100a0f36;
    }
    eax = t3;
    edx = t5;
E_100a0f2e:
    *out_ebx = xi_ld32(pnx_sp0 + (-80));
    *out_esi = xi_ld32(pnx_sp0 + (-88));
    *out_edi = xi_ld32(pnx_sp0 + (-92));
    *out_ebp = xi_ld32(pnx_sp0 + (-84));
    *out_edx = edx;
    return eax;
L_100a0f36: ;
E_100a0f36:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ecx * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ecx * 4u));
        goto L_100a0f4b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ecx * 4u));
E_100a0f41:
    *out_ebx = xi_ld32(pnx_sp0 + (-80));
    *out_esi = xi_ld32(pnx_sp0 + (-88));
    *out_edi = xi_ld32(pnx_sp0 + (-92));
    *out_ebp = xi_ld32(pnx_sp0 + (-84));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100a0f4b: ;
E_100a0f4b:
    t6 = xi_ld32(XI_PTR(unsigned char *, eax) + (116));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t6));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (120)) != xi_ld32(XI_PTR(unsigned char *, arg3) + (4)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (120));
        goto L_100a0fd7;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (120));
    ecx = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
E_100a0f5c:
    if (eax == 0u) goto L_100a0fd7;
E_100a0f60:
    XI_GLOBAL(uint32_t, 0x104804ccu) = (uint16_t)((uint16_t)edx);
;
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
L_100a0f70: ;
E_100a0f70:
    t7 = xi_ld16(XI_PTR(unsigned char *, arg3) + (10)) & 0x7fffu;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(8u));
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-92)));
    t8 = battle_message_dispatch_by_kind(8u, t7, t7, t7, &pnx_callee_eax, &pnx_callee_edx);
    t9 = in_ecx;
    t10 = machine_edx;
    if (t8 != 0u)
    {
        eax = t8;
        ecx = t9;
        edx = t10;
        ebp = t8;
        goto L_100a0f95;
    }
    eax = t8;
    edx = t10;
E_100a0f8b:
    *out_ebx = xi_ld32(pnx_sp0 + (-80));
    *out_esi = xi_ld32(pnx_sp0 + (-88));
    *out_edi = xi_ld32(pnx_sp0 + (-92));
    *out_ebp = xi_ld32(pnx_sp0 + (-84));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100a0f69: ;
E_100a0f69:
    XI_GLOBAL(uint32_t, 0x104804ccu) = (uint16_t)(0u);
;
    eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    loc_50 = in_ebx;
    loc_54 = in_ebp;
    loc_58 = in_esi;
    loc_5c = in_edi;
    goto L_100a0f70;
L_100a0f95: ;
E_100a0f95:
    t11 = xi_ld16(XI_PTR(unsigned char *, arg3) + (8));
    XI_GLOBAL(uint32_t, 0x10482f40u) = (uint16_t)((uint16_t)t11);
;
    t12 = xi_ld16(XI_PTR(unsigned char *, arg3) + (8));
    XI_GLOBAL(uint32_t, 0x104855aau) = (uint16_t)((uint16_t)t12);
;
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (12)) >= 8u)
    {
        eax = (((eax & 0xffff0000u) | t11) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (12));
        ecx = (ecx & 0xffff0000u) | t12;
E_100a0fc2:
        xi_st8(pnx_sp0 + (-76), (uint8_t)(0u));
    }
    else
    {
        eax = (((eax & 0xffff0000u) | t11) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (12));
        ecx = (ecx & 0xffff0000u) | t12;
E_100a0fb1:
        t13 = xi_ld8(XI_PTR(unsigned char *, 0x1035b944u + (uint8_t)eax));
        xi_st8(pnx_sp0 + (-76), (uint8_t)((uint8_t)t13));
        eax = (uint8_t)eax;
        edx = (edx & 0xffffff00u) | t13;
    }
E_100a0fc6:
    if ((((XI_GLOBAL(uint32_t, 0x104808fcu)) | (XI_GLOBAL(uint32_t, 0x1047fb40u))) & 0x40u) == 0u)
    {
        edx = (edx & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x1047fb40u));
        goto L_100a0fe1;
    }
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x104808fcu)) | (XI_GLOBAL(uint32_t, 0x1047fb40u));
    edx = (edx & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x1047fb40u));
L_100a0fd7: ;
E_100a0fd7:
    *out_ebx = xi_ld32(pnx_sp0 + (-80));
    *out_esi = xi_ld32(pnx_sp0 + (-88));
    *out_edi = xi_ld32(pnx_sp0 + (-92));
    *out_ebp = xi_ld32(pnx_sp0 + (-84));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100a0fe1: ;
E_100a0fe1:
    if ((xi_ld16(XI_PTR(unsigned char *, arg3) + (10)) & 0x8000u) != 0u) goto L_100a1046;
E_100a0fe7:
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, arg3) + (8)) * 4u))) + (528)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, arg3) + (8)) * 4u));
        ecx = xi_ld16(XI_PTR(unsigned char *, arg3) + (8));
        edi = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, arg3) + (8)) * 4u)) + 0x214u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, arg3) + (8)) * 4u));
        ecx = xi_ld16(XI_PTR(unsigned char *, arg3) + (8));
E_100a1003:
        edi = eax + 0x7cu;
    }
E_100a1006:
    if (edi == 0u) goto L_100a105e;
E_100a100a:
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (0)) == 0u) goto L_100a105e;
E_100a100e:
    xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x1035bb48u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    *out_ebx = 0u;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-84)));
    t14 = fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), 0x1035bb48u, edi, eax, ebp, ecx, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-108), (uint32_t)(edi));
    t15 = (t14 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (8));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t15));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-104)));
    t16 = (EventMessDecodePutMoute(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), ebp, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76)), 0u, 1u, t15, t15, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), t15, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64)), &pnx_callee_edx), 0u);
    t17 = machine_edx;
    *out_ebx = xi_ld32(pnx_sp0 + (-80));
    *out_esi = xi_ld32(pnx_sp0 + (-88));
    *out_edi = xi_ld32(pnx_sp0 + (-92));
    *out_ebp = xi_ld32(pnx_sp0 + (-84));
    *out_edx = t17;
    return (t16 & 0xffffff00u) | 1u;
L_100a1046: ;
E_100a1046:
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0x103d3c84u));
    xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-92)));
    t18 = (XiEvent_CreateAndAddIfListNotEmpty(XI_CAST(unsigned char *, ecx), 0x103d3c84u, ebp, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76)), 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76)), ecx, edx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76)), edx, &pnx_callee_edx), 0u);
    t19 = machine_edx;
    eax = t18;
    edx = t19;
L_100a105e: ;
E_100a105e:
    *out_ebx = xi_ld32(pnx_sp0 + (-80));
    *out_esi = xi_ld32(pnx_sp0 + (-88));
    *out_edi = xi_ld32(pnx_sp0 + (-92));
    *out_ebp = xi_ld32(pnx_sp0 + (-84));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
