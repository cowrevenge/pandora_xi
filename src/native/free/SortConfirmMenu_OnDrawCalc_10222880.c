/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10222880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SortConfirmMenu_OnDrawCalc_10222880.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "KaHelpMes_IsEmpty_10221740.h"

void SortConfirmMenu_OnDrawCalc(unsigned char *self, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x105781f8u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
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
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t4 = (CTkHelp_SetHelpString(eax, (XI_GLOBAL(uint32_t, 0x105781f8u)), edx), 0u);
            t5 = (*out_edx);
            eax = t4;
            edx = t5;
        }
    }
    *out_edx = edx;
    return;
}
