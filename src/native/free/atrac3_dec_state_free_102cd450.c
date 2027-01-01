/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102cd450.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_dec_state_free_102cd450.h"

uint32_t atrac3_dec_state_free(uint32_t param, uint32_t eax, uint32_t edx, uint32_t *out_eax, uint32_t in_ecx)
{
    uint32_t v_eax;

    if (param == 0u)
    {
        v_eax = param;
        goto L_102cd462;
    }
    v_eax = param;
    param = v_eax;
    return pnx_gcall((XI_GLOBAL(uint32_t, 0x1034b4e8u)), 0x17u, v_eax, in_ecx, edx, 1u, param);
L_102cd462: ;
    return v_eax;
}
