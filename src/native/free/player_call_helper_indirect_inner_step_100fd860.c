/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fd860 */
#define XI_TYPED
#include "player_call_helper_indirect_inner_step_100fd860.h"

uint32_t player_call_helper_indirect_inner_step(struct o_100fd860_0 *arg1, uint32_t in_eax, uint32_t in_edx)
{
    uint32_t eax;
    uint32_t edx;
    uint32_t sf;
    if (arg1->f_0 != 0u)
    {
        eax = (in_eax & 0xffffff00u) | arg1->f_0;
        sf = ((int8_t)arg1->f_0) < 0;
        goto L_100fd86e;
    }
    eax = (in_eax & 0xffffff00u) | arg1->f_0;
L_100fd86a:;
    return eax & 0xffff0000u;
L_100fd86e:;
    if (!sf)
    {
        goto L_100fd8ca;
    }
    if (((uint8_t)eax) < 0xa1u)
    {
        goto L_100fd878;
    }
    if (((uint8_t)eax) <= 0xdfu)
    {
        goto L_100fd8ca;
    }
L_100fd878:;
    if (((uint8_t)eax) != 0xfdu)
    {
        goto L_100fd8a2;
    }
    if (arg1->f_1 == 0u)
    {
        goto L_100fd8a2;
    }
    edx = (in_edx & 0xffffff00u) | arg1->f_1;
    if (arg1->f_2 == 0u)
    {
        goto L_100fd8a2;
    }
    edx = (edx & 0xffffff00u) | arg1->f_2;
    if (arg1->f_3 == 0u)
    {
        goto L_100fd8a2;
    }
    edx = (edx & 0xffffff00u) | arg1->f_3;
    if (arg1->f_4 == 0u)
    {
        goto L_100fd8a2;
    }
    if (arg1->f_5 != ((uint8_t)eax))
    {
        goto L_100fd8a2;
    }
    return (eax & 0xffff0000u) | 6u;
L_100fd8a2:;
    if (((uint8_t)eax) < 0x81u)
    {
        goto L_100fd8aa;
    }
    if (((uint8_t)eax) <= 0x9fu)
    {
        goto L_100fd8b2;
    }
L_100fd8aa:;
    if (((uint8_t)eax) < 0xe0u)
    {
        goto L_100fd86a;
    }
    if (((uint8_t)eax) > 0xfcu)
    {
        goto L_100fd86a;
    }
L_100fd8b2:;
    if (arg1->f_1 < 0x40u)
    {
        eax = (eax & 0xffffff00u) | arg1->f_1;
        goto L_100fd8bd;
    }
    eax = (eax & 0xffffff00u) | arg1->f_1;
    if (((uint8_t)eax) <= 0x7eu)
    {
        goto L_100fd8c5;
    }
L_100fd8bd:;
    if (((uint8_t)eax) < 0x80u)
    {
        goto L_100fd86a;
    }
    if (((uint8_t)eax) > 0xfcu)
    {
        goto L_100fd86a;
    }
L_100fd8c5:;
    return (eax & 0xffff0000u) | 2u;
L_100fd8ca:;
    return (eax & 0xffff0000u) | 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define player_call_helper_indirect_inner_step(a0, a1, a2) player_call_helper_indirect_inner_step((struct o_100fd860_0 *)(uintptr_t)(a0), (a1), (a2))
