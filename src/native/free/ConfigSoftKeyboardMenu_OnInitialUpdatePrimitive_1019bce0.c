/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019bce0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConfigSoftKeyboardMenu_OnInitialUpdatePrimitive_1019bce0.h"
#include "ConfigSoftKeyboardMenu_do_GetButtonStatus_1019bf40.h"
#include "menu_conf13wi_fn_1019bf70_1019bf70.h"
#include "menu_conf13wi_fn_1019bfb0_1019bfb0.h"

void ConfigSoftKeyboardMenu_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        (menu_conf13wi_fn_1019bf70((struct menu_conf13wi *)(uintptr_t)(uintptr_t)(self), 3u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t1 = (*out_edx);
        edx = t1;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t2 = (uint32_t)(uintptr_t)(menu_conf13wi_fn_1019bfb0((struct menu_conf13wi *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t3 = (*out_edx);
    if ((uint8_t)t2 == 0u)
    {
        eax = t2;
        edx = t3;
        goto L_1019bd20;
    }
    eax = t2;
    edx = t3;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = (uint32_t)(uintptr_t)((menu_conf13wi_fn_1019bf70((struct menu_conf13wi *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 4u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = (uint32_t)(uintptr_t)((menu_conf13wi_fn_1019bf70((struct menu_conf13wi *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 5u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = (uint32_t)(uintptr_t)((menu_conf13wi_fn_1019bf70((struct menu_conf13wi *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 6u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t9 = (*out_edx);
    *out_edx = t9;
    return;
L_1019bd20: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t10 = (uint32_t)(uintptr_t)((ConfigSoftKeyboardMenu_do_GetButtonStatus((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 4u, eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t11 = (*out_edx);
    *out_edx = t11;
    t12 = (uint32_t)(uintptr_t)((ConfigSoftKeyboardMenu_do_GetButtonStatus((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 5u, eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t13 = (*out_edx);
    *out_edx = t13;
    t14 = (uint32_t)(uintptr_t)((ConfigSoftKeyboardMenu_do_GetButtonStatus((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 6u, eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t15 = (*out_edx);
    *out_edx = t15;
    return;
}
