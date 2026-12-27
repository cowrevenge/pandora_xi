/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020e7d0 */
#define XI_TYPED
#include "menu_arealist_menu_arealist_shared_step_b_1020e7d0.h"
#include "format_level_range_shared_step_1020e790.h"

uint32_t menu_arealist_menu_arealist_shared_step_b(uintptr_t self, uintptr_t arg1, uintptr_t arg2, uintptr_t *out_ecx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t t1;
    uintptr_t t2;
    *out_ecx = self;
    format_level_range_shared_step(arg1, &pnx_callee_eax);
    t1 = pnx_callee_eax;
    t2 = (*out_ecx);
    if (t1 != 0)
    {
        eax = t1;
        ecx = t2;
        goto L_1020e7e4;
    }
    eax = t1;
    return (uint32_t)eax & 0xffffff00u;
L_1020e7e4:;
    if (((uint8_t)arg2) != 0xffu)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)arg2);
        goto L_1020e7f0;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1020e7f0:;
    return ((uint32_t)eax & 0xffffff00u) | (((uint8_t)((uint32_t)ecx)) <= ((struct o_1005e2a0_0 *)eax)->f_2);
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_arealist_menu_arealist_shared_step_b(a0, a1, a2, a3) menu_arealist_menu_arealist_shared_step_b((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
