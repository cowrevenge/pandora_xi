/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e8880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ConquestPointsMenuSubD_wraps_SetHelpString_101e8880.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkHelp_SetHelpString_1013a320.h"

uint32_t ConquestPointsMenuSubD_wraps_SetHelpString(uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    if ((XI_GLOBAL(uint32_t, 0x10663644u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663644u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663644u));
        *out_eax = eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 6u, 0u, pnx_esp, 9u, 6u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t2 = (*out_edx);
        pnx_esp = pnx_sp0_src - 0x4u;
        (CTkHelp_SetHelpString((XI_GLOBAL(uint32_t, 0x105781f8u)), t1, t1, 2u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        eax = 0u;
    }
    return eax;
    return eax;
}
