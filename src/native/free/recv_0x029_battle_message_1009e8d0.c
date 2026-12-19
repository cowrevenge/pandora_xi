/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009e8d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x029_battle_message_1009e8d0.h"
#include "CXiSchStatus_build_message_shared_step_1009e370.h"
#include "MessageFilter_100ad950.h"
#include "SearthPcNameIndex_100a1770.h"
#include "XiEvent_CreateAndAddIfListNotEmpty_100ad660.h"
#include "battle_message_dispatch_by_kind_100964a0.h"
#include "battle_message_find_pc_name_index_100a1a00.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"
#include "spell_id_is_valid_10086fc0.h"

uint32_t recv_0x029_battle_message(uint32_t pnx_entry, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[136];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 96;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_30;
    uint32_t loc_8;
    uint32_t loc_c;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1009e8fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1009e8fc;
    case 0x1009e904u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-36)); in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-36)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1009e904;
    case 0x1009e917u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1009e917;
    case 0x1009e91fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1009e91f;
    case 0x1009e928u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1009e928;
    case 0x1009e932u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1009e932;
    case 0x1009e93bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1009e93b;
    case 0x1009e945u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1009e945;
    case 0x1009e94fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1009e94f;
    case 0x1009e959u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1009e959;
    case 0x1009e98bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1009e98b;
    case 0x1009e995u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1009e995;
    case 0x1009e9b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1009e9b8;
    case 0x1009e9c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1009e9c2;
    case 0x1009e9c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1009e9c7;
    case 0x1009e9d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1009e9d1;
    case 0x1009e9dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1009e9df;
    case 0x1009e9e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1009e9e9;
    case 0x1009e9f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1009e9f6;
    case 0x1009ea00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1009ea00;
    case 0x1009ea52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1009ea52;
    case 0x1009ea67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1009ea67;
    case 0x1009ea71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1009ea71;
    case 0x1009ea92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1009ea92;
    case 0x1009eab3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1009eab3;
    case 0x1009eabdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1009eabd;
    case 0x1009eac3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1009eac3;
    case 0x1009eac9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1009eac9;
    case 0x1009eacfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1009eacf;
    case 0x1009ead5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1009ead5;
    case 0x1009eae3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1009eae3;
    case 0x1009eaf0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1009eaf0;
    case 0x1009eb00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; goto E_1009eb00;
    default: break;
    }
E_1009e8d0:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    t1 = xi_ld16(XI_PTR(unsigned char *, arg3) + (20));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t1));
    xi_st8(pnx_sp0 + (-20), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-19), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-18), (uint8_t)(0u));
    *out_ecx = t1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-68), xi_ld32(pnx_sp0 + (-36)));
    t2 = (spell_id_is_valid(t1, in_eax, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((uint8_t)t2 != 0u)
    {
        eax = t2;
        ecx = t3;
        goto L_1009e904;
    }
    eax = t2;
    edx = t4;
E_1009e8fc:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_1009e904: ;
E_1009e904:
    t5 = xi_ld16(XI_PTR(unsigned char *, arg3) + (22));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t5));
    *out_ecx = ecx;
    *out_edx = t5;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    t6 = (spell_id_is_valid(t5, eax, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if ((uint8_t)t6 != 0u)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        goto L_1009e91f;
    }
    eax = t6;
    edx = t8;
E_1009e917:
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_ebp = xi_ld32(pnx_sp0 + (-28));
    *out_edx = edx;
    return eax;
L_1009e91f: ;
E_1009e91f:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ecx * 4u)) != 0u) goto L_1009e932;
E_1009e928:
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_ebp = xi_ld32(pnx_sp0 + (-28));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_1009e932: ;
E_1009e932:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + edx * 4u)) != 0u) goto L_1009e945;
E_1009e93b:
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_ebp = xi_ld32(pnx_sp0 + (-28));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_1009e945: ;
E_1009e945:
    if (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0)) == 0x60u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
        goto L_1009e959;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
E_1009e94f:
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_ebp = xi_ld32(pnx_sp0 + (-28));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_1009e959: ;
E_1009e959:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    t9 = menu_fulllog_fn_101cc4f0();
    t10 = (*out_edx);
    t11 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, arg3) + (22)) * 4u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t11));
    t12 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, arg3) + (20)) * 4u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t9));
    *out_ebx = 0u;
    t13 = CXiSchStatus_build_message_shared_step(t9, t12, t11, t10, (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_edx);
    if ((uint8_t)t13 == 0u)
    {
        ebp = t11;
        edi = t12;
        goto L_1009e995;
    }
    eax = t13;
    edx = t14;
E_1009e98b:
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_ebp = xi_ld32(pnx_sp0 + (-28));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_1009e995: ;
E_1009e995:
    t15 = xi_ld32(XI_PTR(unsigned char *, edi) + (116));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t15));
    t16 = xi_ld32(XI_PTR(unsigned char *, edi) + (120));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t16));
    t17 = xi_ld32(XI_PTR(unsigned char *, ebp) + (116));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t17));
    t18 = xi_ld32(XI_PTR(unsigned char *, ebp) + (120));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t18));
    if (t16 == xi_ld32(XI_PTR(unsigned char *, arg3) + (4)))
    {
        eax = t16;
        ecx = t18;
        edx = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
        loc_10 = t15;
        loc_c = t16;
        loc_8 = t17;
        goto L_1009e9c2;
    }
    eax = t16;
    edx = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
E_1009e9b8:
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_ebp = xi_ld32(pnx_sp0 + (-28));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_1009e9c2: ;
E_1009e9c2:
    if (ecx == xi_ld32(XI_PTR(unsigned char *, arg3) + (8))) goto L_1009e9d1;
E_1009e9c7:
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_ebp = xi_ld32(pnx_sp0 + (-28));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_1009e9d1: ;
E_1009e9d1:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (288)) >> 9u & 1u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, edi) + (288)) >> 9u;
        goto L_1009e9e9;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, edi) + (288)) >> 9u;
E_1009e9df:
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_ebp = xi_ld32(pnx_sp0 + (-28));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_1009e9e9: ;
E_1009e9e9:
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (288)) >> 9u & 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (288)) >> 9u;
        goto L_1009ea00;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (288)) >> 9u;
E_1009e9f6:
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_ebp = xi_ld32(pnx_sp0 + (-28));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_1009ea00: ;
E_1009ea00:
    t19 = xi_ld16(XI_PTR(unsigned char *, arg3) + (20));
    XI_GLOBAL(uint16_t, 0x10482f40u) = (uint16_t)((uint16_t)t19);
;
    t20 = xi_ld16(XI_PTR(unsigned char *, arg3) + (22));
    XI_GLOBAL(uint16_t, 0x104855aau) = (uint16_t)((uint16_t)t20);
;
    t21 = xi_ld32(XI_PTR(unsigned char *, arg3) + (12));
    XI_GLOBAL(uint32_t, 0x10487020u) = (uint32_t)(t21);
;
    t22 = xi_ld32(XI_PTR(unsigned char *, arg3) + (16));
    XI_GLOBAL(uint32_t, 0x10487024u) = (uint32_t)(t22);
;
    t23 = xi_ld16(XI_PTR(unsigned char *, arg3) + (24));
    xi_st8(pnx_sp0 + (-20), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t23));
    t24 = (ecx & 0xffff0000u) | t20;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t24));
    t25 = (eax & 0xffff0000u) | t19;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t25));
    xi_st8(pnx_sp0 + (-19), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-18), (uint8_t)(0u));
    *out_eax = t25;
    *out_ecx = t24;
    *out_edx = t23;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-4)));
    t26 = pnx_gcall(0x1009e700u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(t25), (uint32_t)(uintptr_t)(t24), (uint32_t)(uintptr_t)(t23), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))), (uint32_t)(uintptr_t)(loc_10), (uint32_t)(uintptr_t)(loc_c), (uint32_t)(uintptr_t)(loc_8));
    t27 = (*out_ecx);
    t28 = (*out_edx);
    xi_st8(pnx_sp0 + (-20), (uint8_t)((uint8_t)t26));
    if ((uint8_t)t26 == 0xc8u)
    {
        eax = t26;
        edx = t28;
        goto L_1009eb00;
    }
    eax = t26;
    ecx = t27;
    edx = t28;
E_1009ea52:
    t29 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (24));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t29));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(5u));
    *out_eax = t29;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-36)));
    t30 = battle_message_dispatch_by_kind(5u, t29, edx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t31 = (*out_edx);
    if (t30 != 0u)
    {
        edx = t31;
        edi = t30;
        goto L_1009ea71;
    }
    eax = t30;
    edx = t31;
E_1009ea67:
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_ebp = xi_ld32(pnx_sp0 + (-28));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_1009ea71: ;
E_1009ea71:
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    t32 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (24));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t32));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    *out_edx = t32;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
    t33 = (MessageFilter(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), t32, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12)), edi, in_esi, ebp, in_ebx, edi, in_esi, t32, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t34 = (*out_ecx);
    t35 = (*out_edx);
    if ((uint8_t)t33 != 0u)
    {
        eax = t33;
        edx = t35;
    }
    else
    {
        ecx = t34;
        edx = t35;
E_1009ea92:
        xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
        t36 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (24));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t36));
        t37 = xi_ld32(pnx_sp0 + (-12));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t37));
        *out_eax = t37;
        *out_edx = t36;
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-44)));
        t38 = SearthPcNameIndex(XI_CAST(unsigned char *, ecx), t37, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t39 = (*out_ecx);
        t40 = (*out_edx);
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t38));
        *out_ebx = 0u;
        *out_ecx = t39;
        *out_edx = t40;
        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-36)));
        t41 = battle_message_find_pc_name_index(XI_CAST(unsigned char *, (*out_ecx)), t38, xi_ld32(pnx_sp0 + (-44)), 1u, t38, 0u, (*out_edx), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t42 = (*out_ecx);
        t43 = (*out_edx);
        if ((uint8_t)t41 != 0u)
        {
            eax = t41;
            edx = t43;
        }
        else
        {
            eax = t41;
            ecx = t42;
            edx = t43;
E_1009eab3:
            if (xi_ld16(XI_PTR(unsigned char *, arg3) + (24)) == 9u)
            {
                eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (24));
                goto L_1009eae3;
            }
            eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg3) + (24));
E_1009eabd:
            if ((uint16_t)eax == 0xbu) goto L_1009eae3;
E_1009eac3:
            if ((uint16_t)eax == 0x32u) goto L_1009eae3;
E_1009eac9:
            if ((uint16_t)eax == 0x2cfu) goto L_1009eae3;
E_1009eacf:
            if ((uint16_t)eax == 0x2du) goto L_1009eae3;
E_1009ead5:
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
            t44 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, arg3) + (26));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(t44));
            xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
            ecx = t44;
            edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20));
            loc_30 = t44;
L_1009eaf0: ;
E_1009eaf0:
            xi_st32(pnx_sp0 + (-56), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(0x10487f04u));
            xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-36)));
            t45 = (XiEvent_CreateAndAddIfListNotEmpty(XI_CAST(unsigned char *, ecx), 0x10487f04u, edi, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)), loc_30, 0u, eax, ecx, edx, eax, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t46 = (*out_edx);
            eax = t45;
            edx = t46;
        }
    }
L_1009eb00: ;
E_1009eb00:
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_ebp = xi_ld32(pnx_sp0 + (-28));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_1009eae3: ;
E_1009eae3:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint16_t)eax));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    loc_30 = (uint16_t)eax;
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20));
    goto L_1009eaf0;
    return eax;
}
