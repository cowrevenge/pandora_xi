/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019b8c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConfigEffectsMenu_OnInitialUpdatePrimitive_1019b8c0.h"
#include "menu_conf12wi_fn_1019bc60_1019bc60.h"
#include "player_can_use_item_gate_10097d50.h"
#include "style_lock_cooldown_elapsed_101a7d00.h"

void ConfigEffectsMenu_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = style_lock_cooldown_elapsed();
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t3;
        goto L_1019b8d5;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = player_can_use_item_gate();
    t5 = (*out_edx);
    if ((uint8_t)t4 == 0u)
    {
        eax = t4;
        edx = t5;
        goto L_1019b8e7;
    }
    eax = t4;
    edx = t5;
L_1019b8d5: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t6 = (uint32_t)(uintptr_t)((menu_conf12wi_fn_1019bc60((struct menu_conf12wi *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 4u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t7 = (*out_edx);
    *out_edx = t7;
    t8 = (uint32_t)(uintptr_t)((menu_conf12wi_fn_1019bc60((struct menu_conf12wi *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 3u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
L_1019b8e7: ;
    *out_edx = edx;
    return;
}
