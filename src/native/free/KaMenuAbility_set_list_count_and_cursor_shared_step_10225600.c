/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10225600.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuAbility_set_list_count_and_cursor_shared_step_10225600.h"

uint32_t KaMenuAbility_set_list_count_and_cursor_shared_step(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;

    if (arg3 == 0u)
    {
        edx = in_edx;
        goto L_10225635;
    }
    if ((XI_GLOBAL(uint32_t, 0x1066715cu)) == 0u)
    {
        edx = in_edx;
        goto L_10225635;
    }
    if (arg2 == 0u)
    {
        edx = arg2;
        goto L_10225635;
    }
    eax = 0u;
    ecx = arg3;
L_10225624: ;
    if (xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) == arg1) goto L_1022563b;
    if (eax + 1u < arg2)
    {
        eax = eax + 1u;
        ecx = ecx + 0x20u;
        goto L_10225624;
    }
    edx = arg2;
L_10225635: ;
    *out_edx = edx;
    return 0u;
L_1022563b: ;
    *out_edx = arg2;
    return arg3 + eax * 0x20u;
    return eax;
}
