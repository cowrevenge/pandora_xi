/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a3d00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AtelIdle_send_chat_name_and_notify_100a3d00.h"
#include "AtelIdle_send_chat_name_and_notify_get_member_helper_1014e1c0.h"
#include "gmtell_close_window_100a3ed0.h"
#include "gmtell_open_from_text_100a3f10.h"
#include "player_get_display_name_100a3ea0.h"
#include "send_0x0B6_chat_name_100e3570.h"

void AtelIdle_send_chat_name_and_notify(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[360];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 320;
uint32_t eax;
    uint32_t ecx;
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
    case 0x100a3d11u: eax = in_eax; ecx = (*out_ecx); in_edx = (*out_edx); goto E_100a3d11;
    case 0x100a3d16u: eax = in_eax; ecx = (*out_ecx); in_edx = (*out_edx); goto E_100a3d16;
    case 0x100a3d1eu: eax = in_eax; ecx = (*out_ecx); in_edx = (*out_edx); goto E_100a3d1e;
    case 0x100a3d2au: eax = in_eax; ecx = (*out_ecx); in_edx = (*out_edx); goto E_100a3d2a;
    case 0x100a3d37u: eax = in_eax; ecx = (*out_ecx); in_edx = (*out_edx); goto E_100a3d37;
    case 0x100a3d4bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); goto E_100a3d4b;
    case 0x100a3d55u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); goto E_100a3d55;
    case 0x100a3d5eu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); goto E_100a3d5e;
    case 0x100a3dacu: eax = in_eax; ecx = (*out_ecx); in_edx = (*out_edx); goto E_100a3dac;
    case 0x100a3e09u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); goto E_100a3e09;
    case 0x100a3e3eu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); goto E_100a3e3e;
    case 0x100a3e69u: eax = in_eax; ecx = (*out_ecx); in_edx = (*out_edx); goto E_100a3e69;
    case 0x100a3e70u: eax = in_eax; ecx = (*out_ecx); in_edx = (*out_edx); goto E_100a3e70;
    case 0x100a3e75u: eax = in_eax; ecx = (*out_ecx); in_edx = (*out_edx); goto E_100a3e75;
    case 0x100a3e82u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); goto E_100a3e82;
    case 0x100a3e89u: eax = in_eax; ecx = (*out_ecx); in_edx = (*out_edx); goto E_100a3e89;
    case 0x100a3e92u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); goto E_100a3e92;
    default: break;
    }
E_100a3d00:
    eax = 0x10485bb4u;
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487e48u)));
L_100a3d11: ;
E_100a3d11:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_100a3d1e;
E_100a3d16:
    if ((uint8_t)ecx != 0u) goto L_100a3dac;
L_100a3d1e: ;
E_100a3d1e:
    if ((int32_t)(eax + 0x140u) < (int32_t)0x104860b4u)
    {
        eax = eax + 0x140u;
        goto L_100a3d11;
    }
E_100a3d2a:
    if ((XI_GLOBAL(uint32_t, 0x10487f0cu)) == 0u) goto L_100a3e69;
    eax = (XI_GLOBAL(uint32_t, 0x10487f0cu));
E_100a3d37:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-292), xi_ld32(pnx_sp0 + (-256)));
    t14 = (AtelIdle_send_chat_name_and_notify_get_member_helper(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10487f14u))), &pnx_callee_eax), 0u);
    t15 = (*out_edx);
    if ((uint16_t)t14 == 0u) goto L_100a3e92;
    eax = t14;
    edx = t15;
E_100a3d4b:
    if ((uint16_t)eax == 0xffu) goto L_100a3e09;
E_100a3d55:
    if ((int16_t)eax < 0) goto L_100a3e09;
E_100a3d5e:
    t16 = xi_ld32(XI_PTR(unsigned char *, 0x10485a90u + (uint32_t)(int16_t)eax * 4u + (XI_GLOBAL(uint32_t, 0x10487f10u)) * 0x140u));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(t16));
    t17 = xi_ld32(XI_PTR(unsigned char *, 0x10485a90u + (XI_GLOBAL(uint32_t, 0x10487f10u)) * 0x140u));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(t17));
    *out_ecx = t17;
    *out_edx = t16;
    t18 = (XI_GLOBAL(uint32_t, 0x10487f10u));
    xi_st32(pnx_sp0 + (256), xi_ld32(pnx_sp0 + (-256)));
    t19 = (player_get_display_name(&pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    xi_st32(pnx_sp0 + (-268), (uint32_t)(t19));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0x86u));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(9u));
    *out_ecx = t20;
    xi_st32(pnx_sp0 + (256), xi_ld32(pnx_sp0 + (-268)));
    t22 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 9u, 0x86u);
    t23 = (*out_ecx);
    xi_st32(pnx_sp0 + (-272), (uint32_t)(t22));
    xi_st32(pnx_sp0 + (-276), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    xi_st32(pnx_sp0 + (268), xi_ld32(pnx_sp0 + (-256)));
    pnx_gcall(0x10312031u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-256))), (uint32_t)(uintptr_t)(t22), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-268))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-264))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-260))));
    t24 = (*out_edx);
    edx = t24;
L_100a3e3e: ;
E_100a3e3e:
    xi_st32(pnx_sp0 + (-260), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(3u));
    t33 = 0x10485a78u + (XI_GLOBAL(uint32_t, 0x10487f10u)) * 0x140u;
    xi_st32(pnx_sp0 + (-272), (uint32_t)(t33));
    *out_ecx = t33;
    *out_edx = edx;
    t34 = (XI_GLOBAL(uint32_t, 0x10487f10u));
    xi_st32(pnx_sp0 + (256), xi_ld32(pnx_sp0 + (-252)));
    t35 = send_0x0B6_chat_name(t33, 3u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)), xi_ld32(pnx_sp0 + (-256)), 0u, 0u, 0u, t34, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t36 = (*out_ecx);
    t37 = (*out_edx);
    xi_st32(pnx_sp0 + (252), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t37;
    gmtell_close_window(t35, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_100a3dac: ;
E_100a3dac:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10485a90u + (XI_GLOBAL(uint32_t, 0x10487f10u)) * 0x140u));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(t1));
    *out_ecx = t1;
    *out_edx = in_edx;
    t2 = (XI_GLOBAL(uint32_t, 0x10487f10u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-256)));
    t3 = (player_get_display_name(&pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-264), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(0x84u));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(9u));
    *out_ecx = t4;
    xi_st32(pnx_sp0 + (256), xi_ld32(pnx_sp0 + (-264)));
    t6 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 9u, 0x84u);
    t7 = (*out_ecx);
    xi_st32(pnx_sp0 + (-268), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-272), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    xi_st32(pnx_sp0 + (264), xi_ld32(pnx_sp0 + (-252)));
    pnx_gcall(0x10312031u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-256))), (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-264))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-260))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-256))));
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-276), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(3u));
    t9 = 0x10485a78u + (XI_GLOBAL(uint32_t, 0x10487f10u)) * 0x140u;
    xi_st32(pnx_sp0 + (-288), (uint32_t)(t9));
    *out_ecx = t9;
    *out_edx = t8;
    t10 = (XI_GLOBAL(uint32_t, 0x10487f10u));
    xi_st32(pnx_sp0 + (252), xi_ld32(pnx_sp0 + (-268)));
    t11 = send_0x0B6_chat_name(t9, 3u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256)), 0u, 0u, 0u, t10, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (268), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t13;
    gmtell_close_window(t11, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
L_100a3e09: ;
E_100a3e09:
    t25 = xi_ld32(XI_PTR(unsigned char *, 0x10485a90u + (XI_GLOBAL(uint32_t, 0x10487f10u)) * 0x140u));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(t25));
    *out_ecx = t25;
    *out_edx = edx;
    t26 = (XI_GLOBAL(uint32_t, 0x10487f10u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-256)));
    t27 = (player_get_display_name(&pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    xi_st32(pnx_sp0 + (-264), (uint32_t)(t27));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(0x85u));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(9u));
    *out_ecx = t28;
    xi_st32(pnx_sp0 + (256), xi_ld32(pnx_sp0 + (-264)));
    t30 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 9u, 0x85u);
    t31 = (*out_ecx);
    xi_st32(pnx_sp0 + (-268), (uint32_t)(t30));
    xi_st32(pnx_sp0 + (-272), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    xi_st32(pnx_sp0 + (264), xi_ld32(pnx_sp0 + (-252)));
    pnx_gcall(0x10312031u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-256))), (uint32_t)(uintptr_t)(t30), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-264))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-260))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-256))));
    t32 = (*out_edx);
    edx = t32;
    goto L_100a3e3e;
L_100a3e69: ;
E_100a3e69:
    eax = 0x10485bb4u;
    ecx = 0u;
L_100a3e70: ;
E_100a3e70:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != 0u) goto L_100a3e89;
E_100a3e75:
    if ((int32_t)(eax + 0x140u) < (int32_t)0x104860b4u)
    {
        eax = eax + 0x140u;
        ecx = ecx + 1u;
        goto L_100a3e70;
    }
E_100a3e82:
    return;
L_100a3e89: ;
E_100a3e89:
    xi_st32(pnx_sp0 + (-260), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (252), xi_ld32(pnx_sp0 + (-248)));
    gmtell_open_from_text(ecx, XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-256))), xi_ld32(pnx_sp0 + (-252)), 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
L_100a3e92: ;
E_100a3e92:
    return;
}
