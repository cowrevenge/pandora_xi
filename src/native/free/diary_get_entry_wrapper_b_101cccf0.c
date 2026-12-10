/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cccf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "diary_get_entry_wrapper_b_101cccf0.h"
#include "diary_get_entry_101cc6f0.h"

uint32_t diary_get_entry_wrapper_b(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    *out_edx = in_edx;
    t1 = (uint32_t)(uintptr_t)((diary_get_entry((uint32_t)(uintptr_t)(self), arg1, &pnx_callee_eax), 0u));
    t2 = machine_edx;
    if (t1 != 0u)
    {
        eax = t1;
        goto L_101ccd06;
    }
    edx = t2;
    *out_edx = edx;
    return 1u;
L_101ccd06: ;
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    *out_edx = arg2;
    return 0u;
    return eax;
}
