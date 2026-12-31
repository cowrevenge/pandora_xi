/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019bd50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConfigSoftKeyboardMenu_OnDrawCalc_1019bd50.h"
#include "ConfigSoftKeyboardMenu_do_GetButtonStatus_1019bf40.h"
#include "menu_conf13wi_fn_1019bf70_1019bf70.h"
#include "menu_conf13wi_fn_1019bfb0_1019bfb0.h"

uint32_t ConfigSoftKeyboardMenu_OnDrawCalc(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;

    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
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
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(menu_conf13wi_fn_1019bfb0((struct menu_conf13wi *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_1019bd7b;
    }
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = (uint32_t)(uintptr_t)((menu_conf13wi_fn_1019bf70((struct menu_conf13wi *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 4u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (uint32_t)(uintptr_t)((menu_conf13wi_fn_1019bf70((struct menu_conf13wi *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 5u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = (uint32_t)(uintptr_t)((menu_conf13wi_fn_1019bf70((struct menu_conf13wi *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 6u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t8 = (*out_edx);
    *out_edx = t8;
    return t7;
L_1019bd7b: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t9 = (uint32_t)(uintptr_t)((ConfigSoftKeyboardMenu_do_GetButtonStatus((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 4u, eax, (pnx_esp - 0x8u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = (uint32_t)(uintptr_t)((ConfigSoftKeyboardMenu_do_GetButtonStatus((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 5u, eax, (pnx_esp - 0x8u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = (uint32_t)(uintptr_t)((ConfigSoftKeyboardMenu_do_GetButtonStatus((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 6u, eax, (pnx_esp - 0x8u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t14 = (*out_edx);
    *out_edx = t14;
    return t13;
}
