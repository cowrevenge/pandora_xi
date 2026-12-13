/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019b8c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConfigEffectsMenu_OnInitialUpdatePrimitive_1019b8c0.h"
#include "player_can_use_item_gate_10097d50.h"
#include "style_lock_cooldown_elapsed_101a7d00.h"

void ConfigEffectsMenu_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = style_lock_cooldown_elapsed();
    t2 = in_ecx;
    t3 = machine_edx;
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
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = player_can_use_item_gate();
    t5 = machine_edx;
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
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t6 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1019bc60u)(4u);
    t7 = machine_edx;
    *out_edx = t7;
    t8 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1019bc60u)(3u);
    t9 = machine_edx;
    eax = t8;
    edx = t9;
L_1019b8e7: ;
    *out_edx = edx;
    return;
}
