/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10210650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndShop_OnCreate_10210650.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkItemInfo_Open_1013e3b0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "TargetMenu_SetText_10150ce0.h"

void YkWndShop_OnCreate(unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    t1 = xi_ld32(self + (8));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-16)));
    t2 = (CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), 0u, (*out_edx), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_edx);
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x10385b88u)) >= 0)
    {
        eax = t2;
        edx = t3;
    }
    else
    {
        eax = t2;
        t4 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-4)) - (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-8));
        XI_GLOBAL(uint32_t, 0x10385b88u) = (uint32_t)(t4);
;
        edx = t4;
    }
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t5 = (CTkItemInfo_Open(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u))), 1u, 1u, 0u, 0u, 0u, 0u, edx, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x1036f718u));
    *out_edx = t6;
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1036f718u, 1u, 0u, in_ebx, 0x10621838u, in_edi, edx, in_esi, in_zf, in_ebx, in_edi, in_esi, 0x1036f718u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t7 = (*out_edx);
    *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (84))) + (0));
    *out_edx = t7;
    t8 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (84))) + (0));
    t9 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (4))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (84)))));
    t10 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x1057847cu)) == 0u)
    {
        eax = t9;
        edx = t10;
    }
    else
    {
        eax = t9;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (84))) + (0));
        t11 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (84))) + (0));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
        t12 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t11) + (16))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (84)))));
        t13 = (*out_edx);
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t12));
        *out_edx = t13;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-16)));
        t14 = (TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), t12, 2u, eax, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t15 = (*out_edx);
        eax = t14;
        edx = t15;
    }
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) != 0u)
    {
        xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (84))) + (0));
        *out_edx = edx;
        t16 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (84))) + (0));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
        t17 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (20))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (84)))));
        t18 = (*out_edx);
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t17));
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-16)));
        t19 = (CTkHelp_SetHelpString(eax, (XI_GLOBAL(uint32_t, 0x105781f8u)), edx), 0u);
        eax = t19;
    }
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    t20 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664508u))) + (8));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t20));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t21 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t20, 0u, t20, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t22 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_edx = t22;
    return;
}
