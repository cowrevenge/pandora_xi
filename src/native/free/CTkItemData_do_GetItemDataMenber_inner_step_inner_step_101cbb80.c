/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cbb80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemData_do_GetItemDataMenber_inner_step_inner_step_101cbb80.h"

uint32_t CTkItemData_do_GetItemDataMenber_inner_step_inner_step(uint32_t arg1, uint32_t arg2)
{
uint32_t t1;

    if (arg1 == 0u) goto L_101cbbd7;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (8)) == 0u) goto L_101cbbd7;
    t1 = xi_ld16(XI_PTR(unsigned char *, arg1) + (6));
    return (xi_ld8(XI_PTR(unsigned char *, arg1) + (7)) & 0xfu) * 0xdu + 0x38u | (t1 >> 4u & 0xfu) * 0xd00u + 0x3800u | ((t1 & 0xfu) * 0xdu << 0x10u) + 0x380000u | 0x80000000u;
L_101cbbd7: ;
    return arg2;
    return 0u;
}
