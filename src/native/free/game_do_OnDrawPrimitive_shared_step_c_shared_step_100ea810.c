/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ea810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_OnDrawPrimitive_shared_step_c_shared_step_100ea810.h"
#include "CTkChat_OnDrawPrimitive_shared_step_c_shared_step_100ed650.h"
#include "game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_100eaba0.h"
#include "game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_a_100eab80.h"
#include "game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_b_100eab30.h"
#include "game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_c_100eaaf0.h"

uint32_t game_do_OnDrawPrimitive_shared_step_c_shared_step(uint32_t pnx_entry, uint32_t arg1, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[132];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 92;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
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
    case 0x100ea830u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_100ea830;
    case 0x100ea843u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_100ea843;
    case 0x100ea84au: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_100ea84a;
    case 0x100ea857u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_100ea857;
    case 0x100ea860u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_100ea860;
    case 0x100ea865u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_100ea865;
    case 0x100ea87fu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_100ea87f;
    case 0x100ea888u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_100ea888;
    case 0x100ea8c3u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_100ea8c3;
    case 0x100ea8ccu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_100ea8cc;
    case 0x100ea8d0u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_100ea8d0;
    case 0x100ea8eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_100ea8ea;
    case 0x100ea923u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_100ea923;
    case 0x100ea92cu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_100ea92c;
    case 0x100ea967u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_100ea967;
    case 0x100ea96fu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_100ea96f;
    case 0x100ea974u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_100ea974;
    case 0x100ea98au: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_100ea98a;
    case 0x100ea998u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_100ea998;
    case 0x100ea9b6u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_100ea9b6;
    case 0x100ea9bcu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_100ea9bc;
    case 0x100ea9d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_100ea9d2;
    case 0x100ea9e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_100ea9e8;
    default: break;
    }
E_100ea810:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    t1 = xi_ld8(XI_PTR(unsigned char *, arg3) + (5));
    if (arg1 == 0u)
    {
        eax = t1;
        edx = in_edx;
        goto L_100ea9e8;
    }
    eax = t1;
    edi = (t1 >> 6u) + 1u;
E_100ea830:
    if (xi_ld16(XI_PTR(unsigned char *, arg3) + (156)) - 1u > 5u)
    {
        edx = in_edx;
        goto L_100ea9e8;
    }
    ecx = xi_ld16(XI_PTR(unsigned char *, arg3) + (156)) - 1u;
E_100ea843:
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x100ea9f0u + ecx * 4u));
    switch (t2 - XI_RD)
    {
    case 0x100ea84au: goto L_100ea84a;
    case 0x100ea8c3u: goto L_100ea8c3;
    case 0x100ea967u: goto L_100ea967;
    case 0x100ea9b6u: goto L_100ea9b6;
    case 0x100ea9e8u: edx = in_edx; goto L_100ea9e8;
    default: XI_TRAP(0x100ea843u, "switch");
    }
    return 0;
L_100ea84a: ;
E_100ea84a:
    if ((xi_ld8(XI_PTR(unsigned char *, arg3) + (4)) & 0xfu) == 0u)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, arg3) + (4)) & 0xfu;
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (4));
        goto L_100ea87f;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, arg3) + (4)) & 0xfu;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (4));
E_100ea857:
    if (eax == 3u)
    {
        eax = eax - 3u;
        goto L_100ea98a;
    }
    eax = eax - 3u;
E_100ea860:
    if (eax == 2u)
    {
        eax = eax - 2u;
        goto L_100ea888;
    }
    eax = eax - 2u;
E_100ea865:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(7u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (-64), xi_ld32(pnx_sp0 + (-28)));
    t21 = game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_b(7u, 0u, 0u, 0u, 0u, (*out_eax), (uint32_t *)(uintptr_t)(out_eax));
    t22 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t22;
    return (t21 & 0xffffff00u) | 1u;
L_100ea87f: ;
E_100ea87f:
    if ((ecx & 0x40u) == 0u)
    {
        edx = in_edx;
        goto L_100ea9e8;
    }
L_100ea888: ;
E_100ea888:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3 + 0xa0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x14u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-4)));
    CTkChat_OnDrawPrimitive_shared_step_c_shared_step(0u, XI_CAST(unsigned char *, arg3 + 0xa0u), (uint32_t)(uintptr_t)(pnx_sp0 + (-20)), 0x14u, arg3 + 0xa0u, eax, in_ebx, arg3 + 0xa0u, edx, in_esi, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3 + 8u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg3 + 0x8cu));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    t25 = xi_ld32(XI_PTR(unsigned char *, arg3) + (136));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t25));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(edi));
    *out_eax = t25;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-40)));
    t26 = game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_b(edi, t25, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)), arg3 + 0x8cu, arg3 + 8u, (*out_eax), (uint32_t *)(uintptr_t)(out_eax));
    t27 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t27;
    return (t26 & 0xffffff00u) | 1u;
L_100ea8c3: ;
E_100ea8c3:
    if ((xi_ld8(XI_PTR(unsigned char *, arg3) + (4)) & 0xfu) == 0u)
    {
        eax = (eax & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, arg3) + (4)) & 0xfu);
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (4));
        goto L_100ea923;
    }
    eax = (eax & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, arg3) + (4)) & 0xfu);
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (4));
E_100ea8cc:
    if ((uint8_t)eax == 5u) goto L_100ea8ea;
E_100ea8d0:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(7u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-28)));
    t13 = game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_c(0u, XI_CAST(unsigned char *, ecx), 7u, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t14 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t14;
    return (t13 & 0xffffff00u) | 1u;
L_100ea8ea: ;
E_100ea8ea:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3 + 0xa0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x14u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-4)));
    CTkChat_OnDrawPrimitive_shared_step_c_shared_step(0u, XI_CAST(unsigned char *, arg3 + 0xa0u), (uint32_t)(uintptr_t)(pnx_sp0 + (-20)), 0x14u, arg3 + 0xa0u, eax, in_ebx, arg3 + 0xa0u, edx, in_esi, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg3 + 0x8cu));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    t15 = xi_ld32(XI_PTR(unsigned char *, arg3) + (136));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t15));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(edi));
    *out_eax = arg3 + 0x8cu;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-40)));
    t16 = game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_c(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))), edi, t15, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)), arg3 + 0x8cu, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t17 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t17;
    return (t16 & 0xffffff00u) | 1u;
L_100ea923: ;
E_100ea923:
    if ((ecx & 0x40u) == 0u)
    {
        edx = in_edx;
        goto L_100ea9e8;
    }
E_100ea92c:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3 + 0xa0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x14u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-4)));
    CTkChat_OnDrawPrimitive_shared_step_c_shared_step(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))), (uint32_t)(uintptr_t)(pnx_sp0 + (-20)), 0x14u, arg3 + 0xa0u, eax, in_ebx, (uint32_t)(uintptr_t)(pnx_sp0 + (-20)), edx, in_esi, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg3 + 8u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg3 + 0x8cu));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    t18 = xi_ld32(XI_PTR(unsigned char *, arg3) + (136));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t18));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(edi));
    *out_eax = arg3 + 0x8cu;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-40)));
    t19 = game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_c(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))), edi, t18, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)), arg3 + 0x8cu, arg3 + 8u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t20 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t20;
    return (t19 & 0xffffff00u) | 1u;
L_100ea967: ;
E_100ea967:
    if ((xi_ld8(XI_PTR(unsigned char *, arg3) + (4)) & 0xfu) == 0u) goto L_100ea998;
    ecx = (ecx & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, arg3) + (4)) & 0xfu);
E_100ea96f:
    if ((uint8_t)ecx == 3u) goto L_100ea98a;
E_100ea974:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(7u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-28)));
    t8 = game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step(7u, 0xffffffffu, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax));
    t9 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t9;
    return (t8 & 0xffffff00u) | 1u;
L_100ea98a: ;
E_100ea98a:
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t23 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x104ca3f4u))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t24 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t24;
    return (t23 & 0xffffff00u) | 1u;
L_100ea998: ;
E_100ea998:
    t10 = eax >> 2u & 3u;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(eax & 3u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
    *out_eax = eax & 3u;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t11 = game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step(edi, eax & 3u, t10, (uint32_t *)(uintptr_t)(out_eax));
    t12 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t12;
    return (t11 & 0xffffff00u) | 1u;
L_100ea9b6: ;
E_100ea9b6:
    if ((xi_ld8(XI_PTR(unsigned char *, arg3) + (4)) & 0xfu) == 0u) goto L_100ea9d2;
E_100ea9bc:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(7u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t3 = game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_a(7u, 0xffffffffu, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax));
    t4 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t4;
    return (t3 & 0xffffff00u) | 1u;
L_100ea9d2: ;
E_100ea9d2:
    t5 = eax >> 2u & 3u;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(eax & 3u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
    *out_eax = eax & 3u;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t6 = game_do_OnDrawPrimitive_shared_step_c_shared_step_inner_step_a(edi, eax & 3u, t5, (uint32_t *)(uintptr_t)(out_eax));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
L_100ea9e8: ;
E_100ea9e8:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
