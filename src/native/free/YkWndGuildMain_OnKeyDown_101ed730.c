/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ed730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndGuildMain_OnKeyDown_101ed730.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "YkWndShop_Close_10210840.h"
#include "YmSePlayBeep_10037c50.h"
#include "gcGuildMaxList_100eb1b0.h"

void YkWndGuildMain_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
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
    (YkWndShop_Close((XI_GLOBAL(uint32_t, 0x10664508u)), eax, edx), 0u);
    t1 = machine_edx;
    t2 = xi_ld32(self + (8));
    *out_edx = t1;
    t3 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t2, 1u, t2, machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t4 = machine_edx;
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
    t5 = (gcGuildMaxList(1u, eax, ecx, edx, &pnx_callee_eax), 0u);
    t6 = in_ecx;
    t7 = machine_edx;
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
    t8 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100eb0b0u)(1u);
    t9 = in_ecx;
    t10 = machine_edx;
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
    t11 = ((uint32_t (*)(uint32_t))(uintptr_t)0x102107d0u)((XI_GLOBAL(uint32_t, 0x106636b4u)));
    t12 = machine_edx;
    *out_edx = t12;
    return;
L_101ed7a4: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t25 = (YmSePlayBeep(XI_CAST(unsigned char *, ecx), ecx, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
    t26 = machine_edx;
    *out_edx = t26;
    return;
L_101ed7ad: ;
    *out_eax = eax;
    t13 = (XI_GLOBAL(uint32_t, 0x106636b4u));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t14 = ((uint32_t (*)(uint32_t))(uintptr_t)0x102107d0u)(t13);
    t15 = machine_edx;
    *out_edx = t15;
    return;
L_101ed7c3: ;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t16 = (gcGuildMaxList(0u, eax, ecx, edx, &pnx_callee_eax), 0u);
    t17 = in_ecx;
    t18 = machine_edx;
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
    t19 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100eb0b0u)(0u);
    t20 = in_ecx;
    t21 = machine_edx;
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
    t23 = ((uint32_t (*)(uint32_t))(uintptr_t)0x102107d0u)(t22);
    t24 = machine_edx;
    *out_edx = t24;
    return;
L_101ed7f4: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t27 = ((uint32_t (*)(uint32_t))(uintptr_t)0x102107d0u)((XI_GLOBAL(uint32_t, 0x106636b0u)));
    t28 = machine_edx;
    eax = t27;
    edx = t28;
L_101ed806: ;
    *out_edx = edx;
    return;
}
