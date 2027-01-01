/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102264e0 */
#define XI_TYPED
#include "MenuPanels_TestBit_wrapper_102264e0.h"
#include "MenuPanels_TestBit_10223390.h"
#include "MenuPanels_TestBit_wrapper_inner_step_100e61d0.h"

uint32_t MenuPanels_TestBit_wrapper(uintptr_t arg, uint32_t eax)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = eax;
    uint32_t reg_ecx = 0u;
    uint32_t reg_edx = 0u;
    uint32_t self = 0u;
    uint32_t in_edx = 0u;
    uintptr_t v_eax;
    uint32_t ecx;
    uint32_t edx;
    struct x_menu_conf1 *t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    reg_eax = arg;
    reg_edx = in_edx;
    t1 = ((struct x_menu_conf1 *)MenuPanels_TestBit_wrapper_inner_step());
    t2 = reg_ecx;
    t3 = reg_edx;
    v_eax = (uintptr_t)t1;
    ecx = t2;
    edx = t3;
    reg_eax = (uintptr_t)((struct x_menu_conf1 *)v_eax);
    {
        pnx_callee_eax = reg_eax;
        t4 = (MenuPanels_TestBit((uint8_t *)((struct x_menu_conf1 *)v_eax), arg, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    v_eax = t4;
    return ((uint32_t)v_eax) != 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_TestBit_wrapper(a0, a1) MenuPanels_TestBit_wrapper((uintptr_t)(uintptr_t)(a0), (a1))
