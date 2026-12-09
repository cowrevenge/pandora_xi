/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10204600.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkPartyListBaseSubA_OnCreate_10204600.h"

uint32_t YkPartyListBaseSubA_OnCreate(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t ecx, uint32_t *out_ecx)
{
uint32_t eax = param_1 - 1u;

    /* Original: cmp ecx, eax / jg  -> signed ecx > eax */
    if ((int32_t)param_2 > (int32_t)eax)
    {
        *out_ecx = param_2;
        return 0xFFFFFFFFu;
    }

    /* Original: cmp eax, [esp+0xc] / jl  -> signed eax < param_3 */
    if ((int32_t)eax < (int32_t)param_3)
    {
        *out_ecx = param_2;
        return eax;
    }

    *out_ecx = param_2;
    return 0xFFFFFFFFu;
    return eax;
}
