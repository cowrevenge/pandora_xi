/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019b900.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConfigEffectsMenu_OnDrawCalc_1019b900.h"
#include "ConfigEffectsMenu_OnDrawCalc_step_GetButtonStatus_1019bc30.h"
#include "menu_conf12wi_fn_1019bc60_1019bc60.h"
#include "player_can_use_item_gate_10097d50.h"
#include "style_lock_cooldown_elapsed_101a7d00.h"

void ConfigEffectsMenu_OnDrawCalc(unsigned char *self, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = style_lock_cooldown_elapsed();
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t3;
        goto L_1019b92b;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = player_can_use_item_gate();
    t5 = (*out_edx);
    if ((uint8_t)t4 != 0u)
    {
        eax = t4;
        edx = t5;
        goto L_1019b92b;
    }
    eax = t4;
    edx = t5;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t6 = (uint32_t)(uintptr_t)((ConfigEffectsMenu_OnDrawCalc_step_GetButtonStatus((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 4u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = (uint32_t)(uintptr_t)((ConfigEffectsMenu_OnDrawCalc_step_GetButtonStatus((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 3u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t9 = (*out_edx);
    *out_edx = t9;
    return;
L_1019b92b: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t10 = (uint32_t)(uintptr_t)((menu_conf12wi_fn_1019bc60((struct menu_conf12wi *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 4u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t11 = (*out_edx);
    *out_edx = t11;
    t12 = (uint32_t)(uintptr_t)((menu_conf12wi_fn_1019bc60((struct menu_conf12wi *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 3u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t13 = (*out_edx);
    *out_edx = t13;
    return;
}
