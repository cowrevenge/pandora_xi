/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10146310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaBattle_wraps_player_can_use_item_gate_10146310.h"
#include "player_can_use_item_gate_10097d50.h"

uint32_t CTkPersonaBattle_wraps_player_can_use_item_gate()
{
uint32_t eax;
    uint32_t t1;

    t1 = player_can_use_item_gate();
    if ((uint8_t)t1 == 0u) goto L_10146329;
    if ((XI_GLOBAL(uint32_t, 0x105782b0u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105782b0u));
        goto L_10146325;
    }
    eax = (XI_GLOBAL(uint32_t, 0x105782b0u));
    return eax & 0xffffff00u;
L_10146325: ;
    return (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (33));
L_10146329: ;
    if ((XI_GLOBAL(uint32_t, 0x105783e4u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105783e4u));
        goto L_10146335;
    }
    eax = (XI_GLOBAL(uint32_t, 0x105783e4u));
    return eax & 0xffffff00u;
L_10146335: ;
    return (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (31));
    return eax;
}
