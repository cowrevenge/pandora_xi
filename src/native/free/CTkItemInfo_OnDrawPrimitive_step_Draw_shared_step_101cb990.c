/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cb990.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemInfo_OnDrawPrimitive_step_Draw_shared_step_101cb990.h"
#include "item_info_format_imbue_puzzle_line_shared_step_100feef0.h"

uint32_t CTkItemInfo_OnDrawPrimitive_step_Draw_shared_step(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;

    t1 = (item_info_format_imbue_puzzle_line_shared_step(arg1, arg2, arg3, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    if (t1 == 0u)
    {
        eax = t1;
        goto L_101cb9bb;
    }
    eax = t1;
    if (arg4 != 0u)
    {
        t2 = xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        xi_st8(XI_PTR(unsigned char *, arg4) + (0), (uint8_t)((uint8_t)t2));
        eax = (eax & 0xffffff00u) | t2;
    }
    return (eax & 0xffffff00u) | 1u;
L_101cb9bb: ;
    return eax & 0xffffff00u;
    return eax;
}
