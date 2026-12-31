/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10222880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SortConfirmMenu_OnDrawCalc_10222880.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "KaHelpMes_IsEmpty_10221740.h"

uint32_t SortConfirmMenu_OnDrawCalc(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x105781f8u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = KaHelpMes_IsEmpty(XI_CAST(unsigned char *, t1 + 0x20u));
    t3 = (*out_edx);
    if ((uint8_t)t2 == 0u)
    {
        eax = t2;
        edx = t3;
    }
    else
    {
        edx = t3;
        if (xi_ld32(self + (28)) == 0u)
        {
            eax = xi_ld32(self + (28));
        }
        else
        {
            eax = xi_ld32(self + (28));
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4u;
            t4 = (CTkHelp_SetHelpString((XI_GLOBAL(uint32_t, 0x105781f8u)), eax, eax, 1u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t5 = (*out_edx);
            eax = t4;
            edx = t5;
        }
    }
    *out_edx = edx;
    return eax;
}
