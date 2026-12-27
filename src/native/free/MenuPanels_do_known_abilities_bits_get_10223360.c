/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10223360 */
#define XI_TYPED
#include "MenuPanels_do_known_abilities_bits_get_10223360.h"

/* not converted yet: known_abilities_bits_get */
#ifdef XI_JUDGE32
#include "known_abilities_bits_get_100e6020.h"
#define known_abilities_bits_get(a0) (known_abilities_bits_get)((uint32_t *)(uintptr_t)(a0))
#else
extern void known_abilities_bits_get(uintptr_t *);
#endif
/* not converted yet: MenuPanels_TestBit */
#ifdef XI_JUDGE32
#include "MenuPanels_TestBit_10223390.h"
#define MenuPanels_TestBit(a0, a1, a2) (MenuPanels_TestBit)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void MenuPanels_TestBit(uintptr_t, uintptr_t, uintptr_t *);
#endif
void MenuPanels_do_known_abilities_bits_get(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_1;
    uint32_t uVar1;
    uint32_t iVar2;
    uVar1 = (known_abilities_bits_get(out_eax), (uint32_t)(*out_eax));
    iVar2 = (MenuPanels_TestBit((*out_ecx), uVar1, out_eax), (uint32_t)(*out_eax));
    *out_eax = (uint32_t)(iVar2 != 0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_do_known_abilities_bits_get(a0, a1, a2, a3) MenuPanels_do_known_abilities_bits_get((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
