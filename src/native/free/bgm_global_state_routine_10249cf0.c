/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10249cf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "bgm_global_state_routine_10249cf0.h"

void bgm_global_state_routine(uint32_t arg1, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t ecx;

    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x106690fcu));
L_10249d00: ;
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
        {
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (8)) > 0)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
                if ((int32_t)ecx < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (8)))
                {
                    xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(ecx + 1u));
                }
            }
        }
        if (eax + 0xcu < (XI_GLOBAL(uint32_t, 0x106690fcu)) + 0x108u)
        {
            eax = eax + 0xcu;
            goto L_10249d00;
        }
        eax = eax + 0xcu;
        xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(1u));
    }
    *out_edx = arg1;
    return;
}
