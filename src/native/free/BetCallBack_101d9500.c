/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d9500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "BetCallBack_101d9500.h"
#include "CTkItemInfo_Open_1013e3b0.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "XiStrSnprintfStr_10153180.h"
#include "format_number_with_separators_101c9440.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

void BetCallBack(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    if ((int32_t)arg1 <= 0) goto L_101d958d;
    XI_GLOBAL(uint32_t, 0x1066345cu) = (uint32_t)(arg1);
;
    t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0)) != 4u;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    XI_GLOBAL(uint32_t, 0x10663460u) = (uint32_t)(t1);
;
    t3 = -(t1 != 0u) + 2u;
    t4 = xi_ld16(XI_PTR(unsigned char *, arg2) + (4));
    *out_ecx = arg1;
    *out_edx = t2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t5 = format_number_with_separators(arg1, 0u, 1u, 0u, 0u, in_ecx, 0u, 0u, &pnx_callee_ecx);
    t6 = in_ecx;
    t7 = machine_edx;
    *out_ecx = t6;
    *out_edx = t7;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    t8 = XiStrSnprintfStr(0x106631f0u, 0x200u, 0xau, 0x1eu, 1u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_edx);
    t9 = in_ecx;
    t10 = machine_edx;
    *out_edx = t10;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));
    t11 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xdu, 0x12u);
    t12 = machine_edx;
    t13 = xi_ld16(XI_PTR(unsigned char *, arg2) + (4));
    *out_edx = t12;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
    t14 = menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664520u))), 0x101d95b0u, t13, 0x106631f0u, 0u, t11, 1u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edx);
    t15 = machine_edx;
    *out_edx = t15;
    return;
L_101d958d: ;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    t16 = (CTkItemInfo_Open(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u))), 0u, 1u, 0u, 0u, 0u, 0u, in_edx, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t17 = machine_edx;
    *out_edx = t17;
    t18 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1036f718u, 0u, 0u, &pnx_callee_edx), 0u);
    t19 = machine_edx;
    *out_edx = t19;
    return;
}
