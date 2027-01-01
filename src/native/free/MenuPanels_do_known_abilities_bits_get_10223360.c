/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10223360 */
#define XI_TYPED
#include "MenuPanels_do_known_abilities_bits_get_10223360.h"
#include "MenuPanels_TestBit_10223390.h"
#include "known_abilities_bits_get_100e6020.h"

void MenuPanels_do_known_abilities_bits_get(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t t1;
    struct x_menu_conf1 *t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    t1 = (uint16_t)(param_1 + 0x200u);
    *out_eax = t1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t2 = (known_abilities_bits_get(&pnx_callee_eax), ((struct x_menu_conf1 *)pnx_callee_eax));
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = (uintptr_t)t2;
    ecx = t3;
    edx = t4;
    loc_4 = t1;
    *out_eax = (uintptr_t)((struct x_menu_conf1 *)eax);
    {
        pnx_callee_eax = (*out_eax);
        t5 = (MenuPanels_TestBit((uint8_t *)((struct x_menu_conf1 *)eax), loc_4, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    eax = t5;
    {
        *out_eax = ((uint32_t)eax) != 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_do_known_abilities_bits_get(a0, a1, a2, a3) MenuPanels_do_known_abilities_bits_get((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
