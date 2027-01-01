/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10207150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlSeed_OnKey_10207150.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "YkWndItem_Close_101f2600.h"
#include "YkWndItem_Open_101f23a0.h"
#include "YkWndList_SetCurPos_101f7080.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"
#include "system_message_decode_and_put_100a1860.h"

uint32_t YkWndItemCtrlSeed_OnKey(uint32_t arg4, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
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

    if ((uint32_t)(int16_t)arg1 == 5u) goto L_10207194;
    if ((uint32_t)(int16_t)arg1 != 6u)
    {
        eax = (uint32_t)(int16_t)arg1 - 6u;
        edx = in_edx;
        goto L_102071d8;
    }
    *out_edx = in_edx;
    YkWndItem_Close(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x4u), out_edx);
    t1 = (*out_edx);
    *out_eax = (XI_GLOBAL(uint32_t, 0x10664420u));
    t2 = (XI_GLOBAL(uint32_t, 0x10664420u));
    { pnx_callee_eax = (*out_eax); t3 = (YkWndItem_Open(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), t2, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t4 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664420u)) + 0xau));
    t5 = YkWndList_SetCurPos(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), t4, 0u, in_df, t3, reg_ebp, reg_ebx, reg_edi, t4, reg_esi, 0u, 0u, 0u, 0u, in_zf, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx);
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
L_10207194: ;
    *out_eax = (uint32_t)(int16_t)arg1 - 5u;
    *out_edx = in_edx;
    t7 = (XI_GLOBAL(uint32_t, 0x10663740u));
    t8 = YkWndItem_Close(XI_CAST(unsigned char *, t7), reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x4u), out_edx);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x30u, (*out_edx), (pnx_sp0_src - 0x1cu), 0xcu, 0x30u, &pnx_callee_eax, out_ecx, out_edx);
    t12 = (*out_edx);
    *out_eax = arg4;
    *out_edx = t12;
    t13 = (XI_GLOBAL(uint32_t, 0x10664520u));
    t14 = menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, t13), 0u, 0u, 1u, 0u, 0x102070c0u, arg4, t11, 0u, 0u, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, in_zf, (pnx_sp0_src - 0x20u), &pnx_callee_eax, &pnx_callee_ebx, out_edx);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    *out_ecx = t15;
    *out_edx = t16;
    { pnx_callee_eax = (*out_eax); t17 = system_message_decode_and_put(0u, 0x53u, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    *out_edx = t19;
    t20 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t18), (*out_edx), reg_esi, (pnx_sp0_src - 0x4u), &pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
L_102071d8: ;
    *out_edx = edx;
    return eax;
}
