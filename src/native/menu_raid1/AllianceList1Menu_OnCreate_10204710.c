/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10204710.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "AllianceList1Menu_OnCreate_10204710.h"

uint32_t AllianceList1Menu_OnCreate(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t ecx, uint32_t edx, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax = arg1 + 5u;

    /* cmp ecx, eax / jg: signed greater */
    if ((int32_t)arg2 > (int32_t)eax)
    {
        /* edx is untouched by the original */
        *out_edx = in_edx;
        return 0xFFFFFFFFu;
    }

    /* cmp eax, [esp+0xc] / jl: signed less */
    if ((int32_t)eax < (int32_t)arg3)
    {
        *out_edx = in_edx;
        return eax;
    }

    *out_edx = in_edx;
    return 0xFFFFFFFFu;
    return eax;
}
