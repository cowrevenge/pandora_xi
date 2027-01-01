/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f0980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlList_OnKey_101f0980.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "YkWndItem_Close_101f2600.h"
#include "YmSePlayWindowSelect_10037e90.h"

uint32_t YkWndItemCtrlList_OnKey(uint32_t arg4, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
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

    if ((uint32_t)(int16_t)arg1 == 5u) goto L_101f09e8;
    if ((uint32_t)(int16_t)arg1 == 6u) goto L_101f09da;
    if ((uint32_t)(int16_t)arg1 - 6u != 2u)
    {
        eax = (uint32_t)(int16_t)arg1 - 8u;
        edx = in_edx;
        goto L_101f0a0c;
    }
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u)) + 0x90u)) == 0u) goto L_101f09bf;
    eax = (XI_GLOBAL(uint32_t, 0x10663740u));
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066374cu)) + 8u));
    *out_eax = eax;
    t2 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t1, 0u, t1, out_edx);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = YmSePlayWindowSelect(XI_CAST(unsigned char *, t3), (*out_edx), reg_esi, (pnx_sp0_src - 0x4u), &pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
L_101f09bf: ;
    t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663748u)) + 8u));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10663748u));
    t8 = (XI_GLOBAL(uint32_t, 0x10663748u));
    t9 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t7, 0u, in_edx, out_edx);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    *out_edx = t11;
    t12 = YmSePlayWindowSelect(XI_CAST(unsigned char *, t10), (*out_edx), reg_esi, (pnx_sp0_src - 0x4u), &pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t13 = (*out_edx);
    *out_edx = t13;
    return t12;
L_101f09da: ;
    *out_eax = (uint32_t)(int16_t)arg1 - 6u;
    *out_edx = in_edx;
    t14 = YkWndItem_Close(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))), reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x4u), out_edx);
    t15 = (*out_edx);
    *out_edx = t15;
    return t14;
L_101f09e8: ;
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663744u)) + 0x14u), (uint32_t)(arg4));
    *out_edx = arg4;
    t16 = (XI_GLOBAL(uint32_t, 0x10663744u));
    { pnx_callee_eax = (*out_eax); t17 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x10u), 0x103820e4u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    *out_edx = t19;
    t20 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t18), (*out_edx), reg_esi, (pnx_sp0_src - 0x4u), &pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
L_101f0a0c: ;
    *out_edx = edx;
    return eax;
}
