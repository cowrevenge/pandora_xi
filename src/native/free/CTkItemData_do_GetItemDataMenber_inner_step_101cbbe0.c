/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cbbe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemData_do_GetItemDataMenber_inner_step_101cbbe0.h"
#include "CTkItemData_do_GetItemDataMenber_inner_step_inner_step_101cbb80.h"

uint32_t CTkItemData_do_GetItemDataMenber_inner_step(uint32_t arg2, uint32_t in_edx, uint32_t arg_0x4)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg_0x4 == 0u) goto L_101cbc07;
    ecx = arg_0x4;
    if ((int32_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) < 513) goto L_101cbc07;
    eax = xi_ld16(XI_PTR(unsigned char *, ecx) + (0));
    if ((int32_t)eax > 515) goto L_101cbc07;
    arg_0x4 = (uint32_t)(ecx + 0x10u);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    return CTkItemData_do_GetItemDataMenber_inner_step_inner_step(ecx + 0x10u, in_edx);
L_101cbc07: ;
    return arg2;
    return eax;
}
