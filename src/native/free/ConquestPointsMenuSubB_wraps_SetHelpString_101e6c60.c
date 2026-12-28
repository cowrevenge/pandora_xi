/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e6c60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConquestPointsMenuSubB_wraps_SetHelpString_101e6c60.h"
#include "CTkHelp_SetHelpString_1013a320.h"

uint32_t ConquestPointsMenuSubB_wraps_SetHelpString(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (CTkHelp_SetHelpString((XI_GLOBAL(uint32_t, 0x105781f8u)), 0u, 0u, 2u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t1 = (*out_edx);
    eax = arg1;
    edx = t1;
    esi = 6u;
L_101e6c80: ;
    t2 = xi_ld8(XI_PTR(unsigned char *, 0x10663564u + eax - arg1));
    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)t2));
    if (esi != 1u)
    {
        eax = eax + 1u;
        edx = (edx & 0xffffff00u) | t2;
        esi = esi - 1u;
        goto L_101e6c80;
    }
    return (uint32_t)(eax);
}
