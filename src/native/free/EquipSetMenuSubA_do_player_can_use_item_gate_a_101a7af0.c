/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a7af0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EquipSetMenuSubA_do_player_can_use_item_gate_a_101a7af0.h"
#include "EquipSetMenuSubA_OnKeyDown_shared_step_101a8a60.h"
#include "XiEvent_CreateAndAddIfListNotEmpty_100ad660.h"
#include "game_return_true_indirect_p_101a7aa0.h"
#include "ntTimeNowGet_wrapper_a_101a7ab0.h"
#include "player_can_use_item_gate_10097d50.h"
#include "send_0x051_equipset_set_100e5420.h"

uint32_t EquipSetMenuSubA_do_player_can_use_item_gate_a(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[456];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 416;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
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
    case 0x101a7b10u: ecx = in_ecx; in_edx = machine_edx; ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-336)); in_ebx = xi_ld32(pnx_sp0 + (-332)); *out_ebx = xi_ld32(pnx_sp0 + (-332)); *out_esi = xi_ld32(pnx_sp0 + (-336)); goto E_101a7b10;
    case 0x101a7b1bu: ecx = in_ecx; in_edx = machine_edx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-336)); in_ebx = xi_ld32(pnx_sp0 + (-332)); *out_ebx = xi_ld32(pnx_sp0 + (-332)); *out_esi = xi_ld32(pnx_sp0 + (-336)); goto E_101a7b1b;
    case 0x101a7b25u: ecx = in_ecx; in_edx = machine_edx; ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-336)); in_ebx = xi_ld32(pnx_sp0 + (-332)); *out_ebx = xi_ld32(pnx_sp0 + (-332)); *out_esi = xi_ld32(pnx_sp0 + (-336)); goto E_101a7b25;
    case 0x101a7b30u: ecx = in_ecx; in_edx = machine_edx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-336)); in_ebx = xi_ld32(pnx_sp0 + (-332)); *out_ebx = xi_ld32(pnx_sp0 + (-332)); *out_esi = xi_ld32(pnx_sp0 + (-336)); goto E_101a7b30;
    case 0x101a7b3cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_101a7b3c;
    case 0x101a7b50u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_101a7b50;
    case 0x101a7b64u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_101a7b64;
    case 0x101a7ba0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101a7ba0;
    case 0x101a7babu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101a7bab;
    case 0x101a7baeu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101a7bae;
    case 0x101a7bc9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101a7bc9;
    case 0x101a7bcfu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101a7bcf;
    case 0x101a7bd8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101a7bd8;
    case 0x101a7be0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101a7be0;
    case 0x101a7bf2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101a7bf2;
    case 0x101a7bffu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101a7bff;
    case 0x101a7c01u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101a7c01;
    case 0x101a7c2bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101a7c2b;
    case 0x101a7c32u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101a7c32;
    case 0x101a7c3du: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101a7c3d;
    case 0x101a7c65u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101a7c65;
    case 0x101a7c6du: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101a7c6d;
    case 0x101a7c71u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101a7c71;
    case 0x101a7c7cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101a7c7c;
    case 0x101a7cbeu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101a7cbe;
    case 0x101a7cccu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101a7ccc;
    case 0x101a7ce8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101a7ce8;
    case 0x101a7cebu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_101a7ceb;
    default: break;
    }
E_101a7af0:
    xi_st32(pnx_sp0 + (-332), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-336), (uint32_t)(in_esi));
    xi_st8(pnx_sp0 + (-321), (uint8_t)(1u));
    xi_st8(pnx_sp0 + (-328), (uint8_t)(0u));
    if ((uint16_t)arg1 < 0xc8u) goto L_101a7b1b;
E_101a7b10:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return arg1 & 0xffffff00u;
L_101a7b1b: ;
E_101a7b1b:
    if ((XI_GLOBAL(uint32_t, 0x106627d4u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106627d4u));
        goto L_101a7b30;
    }
E_101a7b25:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return arg1 & 0xffffff00u;
L_101a7b30: ;
E_101a7b30:
    xi_st32(pnx_sp0 + (-340), (uint32_t)(arg1));
    *out_eax = arg1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-388), xi_ld32(pnx_sp0 + (-336)));

    t1 = EquipSetMenuSubA_OnKeyDown_shared_step(XI_CAST(unsigned char *, ecx), arg1, edx, edx, &pnx_callee_edx);
    t2 = in_ecx;
    t3 = machine_edx;
    eax = t1;
    ecx = t2;
    edx = t3;
E_101a7b36:
    if (eax != 0u)
    {
        esi = eax;
        goto L_101a7b47;
    }
E_101a7b3c:
    *out_ebx = xi_ld32(pnx_sp0 + (-332));
    *out_esi = xi_ld32(pnx_sp0 + (-336));
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_101a7b47: ;
E_101a7b47:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (336), xi_ld32(pnx_sp0 + (-336)));

    t4 = player_can_use_item_gate();
    t5 = in_ecx;
    t6 = machine_edx;
    eax = t4;
    ecx = t5;
    edx = t6;
E_101a7b4c:
    if ((uint8_t)eax == 0u) goto L_101a7b5b;
E_101a7b50:
    *out_ebx = xi_ld32(pnx_sp0 + (-332));
    *out_esi = xi_ld32(pnx_sp0 + (-336));
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_101a7b5b: ;
E_101a7b5b:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (336), xi_ld32(pnx_sp0 + (-336)));

    t7 = ntTimeNowGet_wrapper_a(eax, edx, &pnx_callee_eax, &pnx_callee_edx);
    t8 = in_ecx;
    t9 = machine_edx;
    eax = t7;
    ecx = t8;
    edx = t9;
E_101a7b60:
    if ((uint8_t)eax != 0u) goto L_101a7b6d;
E_101a7b64:
    *out_ebx = xi_ld32(pnx_sp0 + (-332));
    *out_esi = xi_ld32(pnx_sp0 + (-336));
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_101a7b6d: ;
E_101a7b6d:
    xi_st32(pnx_sp0 + (-340), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-344), (uint32_t)(in_edi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (336), xi_ld32(pnx_sp0 + (-344)));

    t10 = pnx_gcall(0x100dc120u, 0x0u, 0u, 0u, 0u, 0u);
    t11 = in_ecx;
    t12 = machine_edx;
    eax = t10;
    ecx = t11;
    edx = t12;
E_101a7b74:
    XI_GLOBAL(uint32_t, 0x106627e0u) = (uint32_t)(eax);
;
    XI_GLOBAL(uint32_t, 0x106627dcu) = (uint8_t)((uint8_t)arg2);
;
    xi_st32(pnx_sp0 + (-348), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-352), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    xi_st32(pnx_sp0 + (-356), (uint32_t)(esi));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (344), xi_ld32(pnx_sp0 + (-156)));
    t13 = pnx_gcall(0x101a7930u, 0x0u, 0u, 0u, 0u, 50u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-344))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-340))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-336))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-332))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-328))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-324))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-320))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-316))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-312))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-308))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-304))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-300))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-296))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-292))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-288))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-284))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-280))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-276))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-272))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-268))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-264))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-260))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-256))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-252))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-248))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-244))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-240))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-236))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-232))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-228))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-224))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-220))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-216))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-212))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-208))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-204))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-200))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-196))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-192))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-188))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-184))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-180))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-176))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-172))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-168))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-164))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-160))));
    t14 = in_ecx;
    t15 = machine_edx;
    eax = t13;
    ecx = t14;
    edx = t15;
E_101a7b94:
    ebx = in_ebx & 0xffffff00u;
    ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-190));
    esi = 0u;
L_101a7ba0: ;
E_101a7ba0:
    if ((xi_ld8(XI_PTR(unsigned char *, ebp) + (-2)) & 3u) == 1u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (-2));
        goto L_101a7c01;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp) + (-2));
    ecx = (xi_ld8(XI_PTR(unsigned char *, ebp) + (-2)) & 3u) - 1u;
E_101a7bab:
    if (ecx != 1u)
    {
        ecx = ecx - 1u;
        goto L_101a7bcf;
    }
    ecx = ecx - 1u;
E_101a7bae:
    t16 = xi_ld32(pnx_sp0 + (-328));
    xi_st32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + (uint8_t)t16 * 8u - 0x80u), (uint32_t)(esi));
    xi_st8(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + (uint8_t)t16 * 8u - 0x7bu), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + (uint8_t)t16 * 8u - 0x7cu), (uint8_t)(0u));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + (uint8_t)t16 * 8u - 0x80u;
    edx = (uint8_t)t16;
L_101a7bc9: ;
E_101a7bc9:
    xi_st8(pnx_sp0 + (-328), (uint8_t)((uint8_t)((uint8_t)ebx + 1u)));
    ebx = (ebx & 0xffffff00u) | (uint8_t)((uint8_t)ebx + 1u);
L_101a7bcf: ;
E_101a7bcf:
    if ((int32_t)(esi + 1u) < 16)
    {
        ebp = ebp + 4u;
        esi = esi + 1u;
        goto L_101a7ba0;
    }
E_101a7bd8:
    if ((uint8_t)ebx == 0u) goto L_101a7c6d;
E_101a7be0:
    xi_st32(pnx_sp0 + (-348), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    t26 = xi_ld32(pnx_sp0 + (-328));
    xi_st32(pnx_sp0 + (-352), (uint32_t)(t26));
    *out_eax = eax;
    *out_edx = t26;
    xi_st32(pnx_sp0 + (156), xi_ld32(pnx_sp0 + (-340)));

    t27 = send_0x051_equipset_set(XI_CAST(unsigned char *, t26), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128)), xi_ld32(pnx_sp0 + (-344)), eax, ecx, edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t28 = machine_edx;
    eax = t27;
    edx = t28;
E_101a7bf2:
    if ((uint8_t)eax == 0u)
    {
        ebx = (ebx & 0xffffff00u) | (uint8_t)eax;
        goto L_101a7ceb;
    }
    ebx = (ebx & 0xffffff00u) | (uint8_t)eax;
E_101a7bff:
L_101a7c71: ;
E_101a7c71:
    if ((uint8_t)arg2 == 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg2;
    }
    else
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg2;
E_101a7c7c:
        xi_st8(XI_PTRP(unsigned char *, pnx_sp0) + (-320), (uint8_t)((XI_GLOBAL(uint32_t, 0x103d3c84u))));
        xi_st8(pnx_sp0 + (-328), (uint8_t)(0xcau));
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-319));
        eax = 0u;
        ecx = 0x1fu;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)((uint16_t)(uint16_t)eax)); edi += (in_df ? (uint32_t)-2 : 2u);
        xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u);
        xi_st8(pnx_sp0 + (-327), (uint8_t)(3u));
        xi_st8(pnx_sp0 + (-326), (uint8_t)(0u));
        t29 = (uint16_t)arg1 + 1u;
        xi_st32(pnx_sp0 + (-348), (uint32_t)(t29));
        xi_st32(pnx_sp0 + (-352), (uint32_t)(0x15du));
        xi_st32(pnx_sp0 + (-356), (uint32_t)(0xcu));
        *out_eax = t29;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (340), xi_ld32(pnx_sp0 + (-348)));

        t30 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xcu, 0x15du);
        t31 = machine_edx;
        eax = t30;
        edx = t31;
E_101a7cbe:
        xi_st32(pnx_sp0 + (-352), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-356), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320))));
        *out_ebx = ebx;
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320));
        xi_st32(pnx_sp0 + (348), xi_ld32(pnx_sp0 + (-336)));

        pnx_gcall(0x10312031u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-320))), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-348))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-344))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-340))));
        t32 = in_ecx;
        ecx = t32;
E_101a7ccc:
        xi_st32(pnx_sp0 + (-360), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-364), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-368), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-328))));
        xi_st32(pnx_sp0 + (-376), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-380), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320))));
        xi_st32(pnx_sp0 + (-384), (uint32_t)(0x103d3c84u));
        xi_st32(pnx_sp0 + (336), xi_ld32(pnx_sp0 + (-356)));

        t33 = (XiEvent_CreateAndAddIfListNotEmpty(XI_CAST(unsigned char *, ecx), 0x103d3c84u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320)), 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-328)), 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320)), ecx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-328)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-328)), &pnx_callee_edx), 0u);
        t34 = machine_edx;
        eax = t33;
        edx = t34;
E_101a7ce8: ;
    }
L_101a7ceb: ;
E_101a7ceb:
    *out_ebx = xi_ld32(pnx_sp0 + (-332));
    *out_esi = xi_ld32(pnx_sp0 + (-336));
    *out_edi = xi_ld32(pnx_sp0 + (-344));
    *out_ebp = xi_ld32(pnx_sp0 + (-340));
    *out_edx = edx;
    return (eax & 0xffffff00u) | (uint8_t)ebx;
L_101a7c01: ;
E_101a7c01:
    t17 = xi_ld32(pnx_sp0 + (-328));
    t18 = xi_ld8(XI_PTR(unsigned char *, ebp) + (-1));
    xi_st8(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + (uint8_t)t17 * 8u - 0x7cu), (uint8_t)((uint8_t)t18));
    t19 = ((edx | t18) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebp) + (0));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(t19));
    xi_st32(pnx_sp0 + (-352), (uint32_t)(esi));
    xi_st32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + (uint8_t)t17 * 8u - 0x80u), (uint32_t)(esi));
    xi_st8(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + (uint8_t)t17 * 8u - 0x7bu), (uint8_t)((uint8_t)eax >> 2u));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + (uint8_t)t17 * 8u - 0x80u;
    *out_edx = t19;
    xi_st32(pnx_sp0 + (356), xi_ld32(pnx_sp0 + (-352)));

    t20 = (game_return_true_indirect_p((eax & 0xffffff00u) | (uint8_t)eax >> 2u, &pnx_callee_eax), 0u);
    t21 = in_ecx;
    t22 = machine_edx;
    eax = t20;
    ecx = t21;
    edx = t22;
E_101a7c2b:
    if ((uint8_t)eax != 0u) goto L_101a7bc9;
E_101a7c32:
    if ((uint8_t)arg2 == 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg2;
    }
    else
    {
E_101a7c3d:
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320));
        eax = 0u;
        ecx = 0x15u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        xi_st16(pnx_sp0 + (-312), (uint16_t)(0x112u));
        xi_st32(pnx_sp0 + (-348), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320))));
        xi_st32(pnx_sp0 + (-308), (uint32_t)((uint16_t)edx));
        *out_ebx = ebx;
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320));
        *out_ecx = ecx;
        *out_edx = (uint16_t)edx;
        xi_st32(pnx_sp0 + (352), xi_ld32(pnx_sp0 + (-344)));

        t23 = pnx_gcall(0x100a1ab0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-320))));
        t24 = in_ecx;
        t25 = machine_edx;
        eax = t23;
        ecx = t24;
        edx = t25;
E_101a7c65: ;
    }
    goto L_101a7bcf;
L_101a7c6d: ;
E_101a7c6d:
    ebx = (ebx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-321));
    goto L_101a7c71;
    return eax;
}
