/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d9a20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "PriceCallBack_101d9a20.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

void PriceCallBack(uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((int32_t)arg1 <= 0) goto L_101d9a7f;
    t1 = (XI_GLOBAL(uint32_t, 0x10664514u));
    XI_GLOBAL(uint32_t, 0x1037edd4u) = (uint32_t)(arg1);
;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, t1), 0x101d9ac0u, arg2, 0u, 0u, 0u, 1u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edx);
    t2 = in_ecx;
    t3 = machine_edx;
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        edx = t3;
        goto L_101d9aa6;
    }
    eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
    ecx = t2;
    edx = t3;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xeu, 0x38u);
    t5 = machine_edx;
    *out_edx = t5;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    t6 = (CTkHelp_SetHelpString(eax, (XI_GLOBAL(uint32_t, 0x105781f8u)), edx), 0u);
    t7 = machine_edx;
    *out_edx = t7;
    t8 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1036f718u, edx, 0u, &pnx_callee_edx), 0u);
    t9 = machine_edx;
    *out_edx = t9;
    return;
L_101d9a7f: ;
    t10 = (XI_GLOBAL(uint32_t, 0x105781f8u));
    XI_GLOBAL(uint32_t, 0x1037edd4u) = (uint32_t)(0xffffffffu);
;
    if (t10 == 0u)
    {
        eax = arg1;
        edx = in_edx;
    }
    else
    {
        ecx = t10;
        *out_eax = arg1;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t11 = (CTkHelp_SetHelpString(eax, ecx, edx), 0u);
        t12 = machine_edx;
        eax = t11;
        edx = t12;
    }
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663440u))) + (4), (uint8_t)(0u));
L_101d9aa6: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t13 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1036f718u, edx, 0u, &pnx_callee_edx), 0u);
    t14 = machine_edx;
    *out_edx = t14;
    return;
}
