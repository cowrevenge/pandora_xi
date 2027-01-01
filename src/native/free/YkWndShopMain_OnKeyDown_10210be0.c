/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10210be0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndShopMain_OnKeyDown_10210be0.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "YkWndShop_Close_10210840.h"
#include "YkWndShop_Open_102107d0.h"
#include "gcShopCloseSet_100f8ac0.h"
#include "operator_delete_10311bf0.h"

uint32_t YkWndShopMain_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = (YkWndShop_Close(t1, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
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
        pnx_esp = pnx_sp0_src - 0x8u;
        t4 = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
        eax = t4;
        ecx = t5;
        edx = t6;
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t7 = (gcShopCloseSet((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t8 = (*out_edx);
    t9 = xi_ld32(self + (8));
    *out_edx = t8;
    t10 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t9, 1u, t7, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_edx);
    *out_edx = t11;
    return t10;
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
    pnx_esp = pnx_sp0_src - 0x8u;
    t13 = (YkWndShop_Open((XI_GLOBAL(uint32_t, 0x10664508u)), t12, 0u, 0u, esi, 0u, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t14 = (*out_edx);
    *out_edx = t14;
    return t13;
L_10210c55: ;
    *out_eax = (XI_GLOBAL(uint32_t, 0x10664518u));
    t15 = (XI_GLOBAL(uint32_t, 0x10664518u));
    pnx_esp = pnx_sp0_src - 0x4u;
    t16 = (YkWndShop_Open((XI_GLOBAL(uint32_t, 0x10664508u)), t15, 0u, 0u, esi, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
L_10210c66: ;
    *out_edx = edx;
    return eax;
}
