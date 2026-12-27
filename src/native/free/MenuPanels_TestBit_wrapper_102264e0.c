/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102264e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_TestBit_wrapper_102264e0.h"
#include "MenuPanels_TestBit_10223390.h"

uint32_t MenuPanels_TestBit_wrapper(uint32_t arg, uint32_t eax)
{
    uint32_t pnx_callee_eax = 0u;
uint32_t r1 = pnx_gcall(0x100e61d0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg));
    uint32_t r2 = (MenuPanels_TestBit(r1, arg, &pnx_callee_eax), 0u);

    /*
       neg eax
       sbb eax, eax
       neg eax

       This is exactly:
         eax = (eax != 0) ? 1 : 0
    */
    return (r2 != 0u) ? 1u : 0u;
    return eax;
}
