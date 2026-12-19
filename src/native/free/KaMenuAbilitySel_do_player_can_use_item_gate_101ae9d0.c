/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ae9d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuAbilitySel_do_player_can_use_item_gate_101ae9d0.h"
#include "menu_abisortw_fn_10222b90_10222b90.h"
#include "player_can_use_item_gate_10097d50.h"

uint32_t KaMenuAbilitySel_do_player_can_use_item_gate(unsigned char *self, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = player_can_use_item_gate();
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_101ae9ed;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (menu_abisortw_fn_10222b90(0x14u, 0u, 1u, 0u, 0u, 0u, edx, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    *out_edx = t4;
    return 1u;
L_101ae9ed: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (menu_abisortw_fn_10222b90(3u, 0u, 1u, 0u, 0u, 0u, edx, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_edx);
    *out_edx = t5;
    return 1u;
    return eax;
}
