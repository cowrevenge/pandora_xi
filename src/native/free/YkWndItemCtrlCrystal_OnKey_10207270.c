/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10207270.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlCrystal_OnKey_10207270.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndItem_Close_101f2600.h"
#include "YkWndItem_Open_101f23a0.h"
#include "YkWndList_SetCurPos_101f7080.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"
#include "system_message_decode_and_put_100a1860.h"

uint32_t YkWndItemCtrlCrystal_OnKey(uint32_t arg4, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if ((uint32_t)(int16_t)arg1 == 5u) goto L_10207316;
    if ((uint32_t)(int16_t)arg1 != 6u)
    {
        eax = (uint32_t)(int16_t)arg1 - 6u;
        edx = in_edx;
        goto L_10207353;
    }
    *out_eax = (uint32_t)(int16_t)arg1 - 6u;
    *out_edx = in_edx;
    t1 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037e2d8u, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037e2c4u, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037e2b0u, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037e29cu, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037e288u, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037e274u, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
    t12 = (*out_edx);
    *out_edx = t12;
    YkWndItem_Close(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x4u), out_edx);
    t13 = (*out_edx);
    *out_eax = (XI_GLOBAL(uint32_t, 0x10664420u));
    t14 = (XI_GLOBAL(uint32_t, 0x10664420u));
    { pnx_callee_eax = (*out_eax); t15 = (YkWndItem_Open(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), t14, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t16 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664420u)) + 0xau));
    t17 = YkWndList_SetCurPos(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), t16, 0u, in_df, t15, reg_ebp, reg_ebx, reg_edi, t16, reg_esi, 0u, 0u, 0u, 0u, in_zf, (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx);
    t18 = (*out_edx);
    *out_edx = t18;
    return t17;
L_10207316: ;
    *out_eax = (uint32_t)(int16_t)arg1 - 5u;
    *out_edx = in_edx;
    t19 = (XI_GLOBAL(uint32_t, 0x10663740u));
    t20 = YkWndItem_Close(XI_CAST(unsigned char *, t19), reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x4u), out_edx);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    *out_edx = t22;
    t23 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x32u, (*out_edx), (pnx_sp0_src - 0x1cu), 0xcu, 0x32u, &pnx_callee_eax, out_ecx, out_edx);
    t24 = (*out_edx);
    *out_eax = arg4;
    *out_edx = t24;
    t25 = (XI_GLOBAL(uint32_t, 0x10664520u));
    t26 = menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, t25), 0u, 0u, 1u, 0u, 0x102071e0u, arg4, t23, 0u, 0u, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, 0u, 0u, in_zf, (pnx_sp0_src - 0x20u), &pnx_callee_eax, &pnx_callee_ebx, out_edx);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    *out_edx = t28;
    { pnx_callee_eax = (*out_eax); t29 = system_message_decode_and_put(0u, 0x54u, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t30 = (*out_edx);
    eax = t29;
    edx = t30;
L_10207353: ;
    *out_edx = edx;
    return eax;
}
