/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020e7d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_arealist_menu_arealist_shared_step_b_1020e7d0.h"
#include "format_level_range_shared_step_1020e790.h"

uint32_t menu_arealist_menu_arealist_shared_step_b(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;

    *out_ecx = (uint32_t)(uintptr_t)(self);
    format_level_range_shared_step(arg1, &pnx_callee_eax);
    t1 = pnx_callee_eax;
    t2 = (*out_ecx);
    if (t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        goto L_1020e7e4;
    }
    eax = t1;
    return eax & 0xffffff00u;
L_1020e7e4: ;
    if ((uint8_t)arg2 != 0xffu)
    {
        ecx = (ecx & 0xffffff00u) | (uint8_t)arg2;
        goto L_1020e7f0;
    }
    return (eax & 0xffffff00u) | 1u;
L_1020e7f0: ;
    return (eax & 0xffffff00u) | (uint8_t)ecx <= xi_ld8(XI_PTR(unsigned char *, eax) + (2));
    return eax;
}
