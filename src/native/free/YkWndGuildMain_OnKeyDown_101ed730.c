/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ed730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndGuildMain_OnKeyDown_101ed730.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "YkWndShop_Close_10210840.h"
#include "YkWndShop_Open_102107d0.h"
#include "YmSePlayBeep_10037c50.h"
#include "gcGuildMaxList_100eb1b0.h"
#include "guild_request_buy_or_sell_list_100eb0b0.h"

void YkWndGuildMain_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint32_t)(int16_t)arg1 == 5u) goto L_101ed763;
    if ((uint32_t)(int16_t)arg1 != 6u)
    {
        eax = (uint32_t)(int16_t)arg1 - 6u;
        edx = in_edx;
        goto L_101ed806;
    }
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (YkWndShop_Close((XI_GLOBAL(uint32_t, 0x10664508u)), eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t1 = (*out_edx);
    t2 = xi_ld32(self + (8));
    *out_edx = t1;
    t3 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t2, 1u, t2, (*out_edx), (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    *out_edx = t4;
    return;
L_101ed763: ;
    if ((uint32_t)(int16_t)arg2 == 1u) goto L_101ed7c3;
    if ((uint32_t)(int16_t)arg2 != 2u)
    {
        eax = (uint32_t)(int16_t)arg2 - 2u;
        edx = in_edx;
        goto L_101ed806;
    }
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t5 = (gcGuildMaxList(1u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if ((int32_t)t5 > 0)
    {
        eax = t5;
        goto L_101ed7ad;
    }
    ecx = t6;
    edx = t7;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t8 = guild_request_buy_or_sell_list(XI_CAST(unsigned char *, 1u), 1u, ecx, edx, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (t8 != 0u)
    {
        eax = t8;
        ecx = t9;
        edx = t10;
        goto L_101ed7a4;
    }
    eax = t8;
    edx = t10;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t11 = (YkWndShop_Open((XI_GLOBAL(uint32_t, 0x10664508u)), (XI_GLOBAL(uint32_t, 0x106636b4u)), 0u, (XI_GLOBAL(uint32_t, 0x10664508u)), 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t12 = (*out_edx);
    *out_edx = t12;
    return;
L_101ed7a4: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t25 = (YmSePlayBeep(XI_CAST(unsigned char *, ecx), ecx, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t26 = (*out_edx);
    *out_edx = t26;
    return;
L_101ed7ad: ;
    *out_eax = eax;
    t13 = (XI_GLOBAL(uint32_t, 0x106636b4u));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t14 = (YkWndShop_Open((XI_GLOBAL(uint32_t, 0x10664508u)), t13, 0u, (XI_GLOBAL(uint32_t, 0x10664508u)), 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t15 = (*out_edx);
    *out_edx = t15;
    return;
L_101ed7c3: ;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t16 = (gcGuildMaxList(0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if ((int32_t)t16 > 0)
    {
        eax = t16;
        edx = t18;
        goto L_101ed7f4;
    }
    ecx = t17;
    edx = t18;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t19 = guild_request_buy_or_sell_list(XI_CAST(unsigned char *, 0u), 0u, ecx, edx, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if (t19 != 0u)
    {
        eax = t19;
        ecx = t20;
        edx = t21;
        goto L_101ed7a4;
    }
    edx = t21;
    *out_eax = (XI_GLOBAL(uint32_t, 0x106636b0u));
    t22 = (XI_GLOBAL(uint32_t, 0x106636b0u));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t23 = (YkWndShop_Open((XI_GLOBAL(uint32_t, 0x10664508u)), t22, 0u, (XI_GLOBAL(uint32_t, 0x10664508u)), 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t24 = (*out_edx);
    *out_edx = t24;
    return;
L_101ed7f4: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t27 = (YkWndShop_Open((XI_GLOBAL(uint32_t, 0x10664508u)), (XI_GLOBAL(uint32_t, 0x106636b0u)), 0u, (XI_GLOBAL(uint32_t, 0x10664508u)), 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t28 = (*out_edx);
    eax = t27;
    edx = t28;
L_101ed806: ;
    *out_edx = edx;
    return;
}
