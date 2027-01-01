/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10222880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SortConfirmMenu_OnDrawCalc_10222880.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "KaHelpMes_IsEmpty_10221740.h"

uint32_t SortConfirmMenu_OnDrawCalc(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x105781f8u));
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
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
            *out_eax = eax;
            *out_edx = edx;
            { reg_ecx = (XI_GLOBAL(uint32_t, 0x105781f8u)); t4 = CTkHelp_SetHelpString((*out_eax), (pnx_sp0_src - 0x10u), eax, 1u, &reg_ecx, out_edx); }
            t5 = (*out_edx);
            eax = t4;
            edx = t5;
        }
    }
    *out_edx = edx;
    return eax;
}
