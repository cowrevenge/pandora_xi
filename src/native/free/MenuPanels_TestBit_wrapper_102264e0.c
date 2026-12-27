/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102264e0 */
#define XI_TYPED
#include "MenuPanels_TestBit_wrapper_102264e0.h"

/* not converted yet: MenuPanels_TestBit */
#ifdef XI_JUDGE32
#include "MenuPanels_TestBit_10223390.h"
#define MenuPanels_TestBit(a0, a1, a2) (MenuPanels_TestBit)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void MenuPanels_TestBit(uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t MenuPanels_TestBit_wrapper(uint32_t arg, uint32_t eax)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t r1 = XI_CALL((uintptr_t)c_100e61d0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)arg);
    uint32_t r2 = (MenuPanels_TestBit(r1, arg, &pnx_callee_eax), 0u);
    return (r2 != 0u) ? 1u : 0u;
    return eax;
}
