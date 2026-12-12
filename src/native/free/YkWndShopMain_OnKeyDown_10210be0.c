/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10210be0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndShopMain_OnKeyDown_10210be0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "YkWndShop_Close_10210840.h"
#include "gcShopCloseSet_100f8ac0.h"
#include "operator_delete_10311bf0.h"

void YkWndShopMain_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint32_t)(int16_t)arg1 == 5u) goto L_10210c34;
    if ((uint32_t)(int16_t)arg1 != 6u)
    {
        eax = (uint32_t)(int16_t)arg1 - 6u;
        edx = in_edx;
        goto L_10210c66;
    }
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x10664508u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    (YkWndShop_Close(t1, eax, edx), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066451cu))) + (20)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066451cu))) + (20));
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066451cu))) + (20));
        ecx = t2;
        edx = t3;
        esi = (XI_GLOBAL(uint32_t, 0x1066451cu)) + 0x14u;
        *out_eax = eax;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t4 = operator_delete(eax, in_eax);
        t5 = in_ecx;
        t6 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
        eax = t4;
        ecx = t5;
        edx = t6;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t7 = (gcShopCloseSet(eax, &pnx_callee_eax), 0u);
    t8 = machine_edx;
    t9 = xi_ld32(self + (8));
    *out_edx = t8;
    t10 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t9, 1u, t7, machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t11 = machine_edx;
    *out_edx = t11;
    return;
L_10210c34: ;
    if ((uint32_t)(int16_t)arg2 == 1u) goto L_10210c55;
    if ((uint32_t)(int16_t)arg2 != 2u)
    {
        eax = (uint32_t)(int16_t)arg2 - 2u;
        edx = in_edx;
        goto L_10210c66;
    }
    *out_eax = (uint32_t)(int16_t)arg2 - 2u;
    t12 = (XI_GLOBAL(uint32_t, 0x1066451cu));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    t13 = ((uint32_t (*)(uint32_t))(uintptr_t)0x102107d0u)(t12);
    t14 = machine_edx;
    *out_edx = t14;
    return;
L_10210c55: ;
    *out_eax = (XI_GLOBAL(uint32_t, 0x10664518u));
    t15 = (XI_GLOBAL(uint32_t, 0x10664518u));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t16 = ((uint32_t (*)(uint32_t))(uintptr_t)0x102107d0u)(t15);
    t17 = machine_edx;
    eax = t16;
    edx = t17;
L_10210c66: ;
    *out_edx = edx;
    return;
}
