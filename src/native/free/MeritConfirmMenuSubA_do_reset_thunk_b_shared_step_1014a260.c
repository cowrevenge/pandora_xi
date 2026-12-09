/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014a260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MeritConfirmMenuSubA_do_reset_thunk_b_shared_step_1014a260.h"

uint32_t MeritConfirmMenuSubA_do_reset_thunk_b_shared_step(uint32_t arg1)
{
uint32_t eax;

    if (arg1 != 0u) goto L_1014a26b;
    return arg1 & 0xffffff00u;
L_1014a26b: ;
    if ((xi_ld16(XI_PTR(unsigned char *, arg1) + (0)) & 0x3fu) != 0u)
    {
        eax = (arg1 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
        goto L_1014a27c;
    }
    eax = (arg1 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
    if ((eax & 0xffc0u) != 0u) goto L_1014a27c;
    return eax & 0xffffff00u;
L_1014a27c: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
