/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e0940.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombine_Recv_101e0940.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMsgWinData_CTkMsgWinData_AddMsg_10129de0.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "YkWndCombine_Recv_inner_step_101e1b40.h"
#include "menu_tskill2_fn_101e0700_101e0700.h"
#include "menu_tskill2_fn_101e15f0_101e15f0.h"

uint32_t YkWndCombine_Recv(uint32_t arg1, uint32_t in_df, uint32_t in_ebx, uint32_t in_edx, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (menu_tskill2_fn_101e15f0(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x106634acu)))), 0u);
    t1 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (4)) > 0xeu)
    {
        edx = t1;
        goto L_101e0a35;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, arg1) + (4));
    edx = t1;
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x101e0a54u + xi_ld8(XI_PTR(unsigned char *, 0x101e0a78u + eax)) * 4u));
    switch (t2 - XI_RD)
    {
    case 0x101e096fu: goto L_101e096f;
    case 0x101e09b3u: goto L_101e09b3;
    case 0x101e0a03u: goto L_101e0a03;
    case 0x101e0a07u: goto L_101e0a07;
    case 0x101e0a0bu: goto L_101e0a0b;
    case 0x101e0a0fu: goto L_101e0a0f;
    case 0x101e0a13u: goto L_101e0a13;
    case 0x101e0a17u: goto L_101e0a17;
    case 0x101e0a35u: goto L_101e0a35;
    default: XI_TRAP(0x101e0968u, "switch");
    }
    return 0;
L_101e096f: ;
    t16 = (XI_GLOBAL(uint32_t, 0x106634b4u));
    esi = arg1;
    edi = t16 + 0x18u;
    ecx = 0xdu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-2 : 2u); edi += (in_df ? (uint32_t)-2 : 2u);
    *out_edx = t16;
    pnx_esp = pnx_sp0_src - 0xcu;
    t17 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1037f298u, 1u, 0u, edi, esi, in_zf, in_ebx, edi, esi, (pnx_esp - 0x10u), 0x1037f298u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t18 = (*out_edx);
    *out_ebx = arg1;
    t19 = (YkWndCombine_Recv_inner_step(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106634b8u))), arg1, in_df, edi, esi, (pnx_esp - 0x8u)), 0u);
    t20 = (*out_edx);
    *out_edx = t20;
    t21 = (menu_tskill2_fn_101e0700(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x106634acu)))), 0u);
    t22 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t22;
    return (t21 & 0xffffff00u) | 1u;
L_101e09b3: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0xau, 0u, in_df, 0u, 0u, edi, edx, esi, 0u, 0u, 0u, in_zf, (pnx_esp - 0x8u), 0xau, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    t8 = (XI_GLOBAL(uint32_t, 0x106634b4u));
    esi = arg1;
    edi = t8 + 0x18u;
    ecx = 0xdu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-2 : 2u); edi += (in_df ? (uint32_t)-2 : 2u);
    *out_edx = t7;
    t9 = (XI_GLOBAL(uint32_t, 0x106634b4u));
    t10 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1037f298u, 1u, 0u, edi, esi, in_zf, in_ebx, edi, esi, (pnx_esp - 0x10u), 0x1037f298u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t11 = (*out_edx);
    *out_ebx = arg1;
    t12 = (YkWndCombine_Recv_inner_step(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106634b8u))), arg1, in_df, edi, esi, (pnx_esp - 0x8u)), 0u);
    t13 = (*out_edx);
    *out_edx = t13;
    t14 = (menu_tskill2_fn_101e0700(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x106634acu)))), 0u);
    t15 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t15;
    return (t14 & 0xffffff00u) | 1u;
L_101e0a03: ;
    loc_10 = 0xcu;
L_101e0a37: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t23 = CTkMsgWinData_CTkMsgWinData_AddMsg(XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), loc_10, 0u, in_df, 0u, 0u, edi, edx, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), loc_10, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t24 = (*out_edx);
    *out_edx = t24;
    t25 = (menu_tskill2_fn_101e0700(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x106634acu)))), 0u);
    t26 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t26;
    return (t25 & 0xffffff00u) | 1u;
L_101e0a07: ;
    loc_10 = 9u;
    goto L_101e0a37;
L_101e0a0b: ;
    loc_10 = 0xdu;
    goto L_101e0a37;
L_101e0a0f: ;
    loc_10 = 0xeu;
    goto L_101e0a37;
L_101e0a13: ;
    loc_10 = 0x10u;
    goto L_101e0a37;
L_101e0a17: ;
    *out_ebx = arg1;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t3 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x64u, 0u, in_df, 0u, 0u, edi, edx, esi, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), 0x64u, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (menu_tskill2_fn_101e0700(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x106634acu)))), 0u);
    t6 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t6;
    return (t5 & 0xffffff00u) | 1u;
L_101e0a35: ;
    loc_10 = 0xbu;
    goto L_101e0a37;
    return eax;
}
