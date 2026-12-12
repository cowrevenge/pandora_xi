/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e7550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndConquestMain_YkWndConquestMain_DrawStr_101e7550.h"

void YkWndConquestMain_YkWndConquestMain_DrawStr(uint32_t pnx_entry, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x101e756du: eax = in_eax; edx = in_edx; goto E_101e756d;
    default: break;
    }
E_101e7550:
    *out_eax = (uint32_t)(int16_t)arg1;
    *out_edx = (uint32_t)(int16_t)arg2;
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10129f00u)((uint32_t)(int16_t)arg1, (uint32_t)(int16_t)arg2, arg3, 0u, arg4);
    t2 = in_edx;
    eax = t1;
    edx = t2;
E_101e756d:
    *out_edx = edx;
    return;
}
