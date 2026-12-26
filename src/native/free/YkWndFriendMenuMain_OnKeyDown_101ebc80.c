/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ebc80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndFriendMenuMain_OnKeyDown_101ebc80.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "YkWndFriendMain_OpenFriend_101eb660.h"
#include "YkWndMessageList_YkWndMessageList_Open_10200be0.h"

void YkWndFriendMenuMain_OnKeyDown(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x105781f8u));
        *out_eax = in_eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (CTkHelp_SetHelpString(ecx, 0u, 0u, 2u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    if ((XI_GLOBAL(uint32_t, 0x10663684u)) == 0u) goto L_101ebd08;
    ecx = (XI_GLOBAL(uint32_t, 0x10663684u));
    if ((uint16_t)arg1 != 5u) goto L_101ebd08;
    if ((uint32_t)(int16_t)arg2 == 1u) goto L_101ebcfc;
    if ((uint32_t)(int16_t)arg2 == 2u) goto L_101ebcce;
    if ((uint32_t)(int16_t)arg2 != 3u)
    {
        eax = (uint32_t)(int16_t)arg2 - 3u;
        goto L_101ebd03;
    }
    *out_eax = (uint32_t)(int16_t)arg2 - 3u;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x0u;
    t3 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10382014u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x10382014u, 1u, 0u, out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t4), edx, in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_edx);
    *out_edx = t7;
    return;
L_101ebcce: ;
    if ((XI_GLOBAL(uint32_t, 0x10663abcu)) == 0u)
    {
        eax = (uint32_t)(int16_t)arg2 - 2u;
        ecx = (XI_GLOBAL(uint32_t, 0x10663abcu));
        goto L_101ebd03;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10663abcu));
    *out_eax = (uint32_t)(int16_t)arg2 - 2u;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x0u;
    t8 = YkWndMessageList_YkWndMessageList_Open(XI_CAST(struct YkWndMessageList *, ecx), 0u, 0u, 0u, 0u, in_ebx, in_edi, edx, in_esi, in_zf, (pnx_esp - 0x10u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if ((uint8_t)t8 != 0u)
    {
        eax = t8;
        ecx = t9;
        edx = t10;
        goto L_101ebd03;
    }
    eax = t8;
    edx = t10;
    *out_eax = eax;
    *out_edx = edx;
    t11 = (XI_GLOBAL(uint32_t, 0x10578158u));
    pnx_esp = pnx_sp0_src - 0x0u;
    t12 = ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, t11), 0x7au, 0u, 0u, 0u, in_ebx, in_edi, edx, in_esi, 0u, 0u, 0u, in_zf, (pnx_esp - 0x8u), 0x7au, 0u, 0u, out_eax, (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    *out_edx = t14;
    t15 = (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t13), edx, in_esi, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t16 = (*out_edx);
    *out_edx = t16;
    return;
L_101ebcfc: ;
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x0u;
    t17 = (YkWndFriendMain_OpenFriend(0u, XI_CAST(unsigned char *, ecx), 0u, in_ebx, in_edi, edx, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
L_101ebd03: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x0u;
    t20 = (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
L_101ebd08: ;
    *out_edx = edx;
    return;
}
