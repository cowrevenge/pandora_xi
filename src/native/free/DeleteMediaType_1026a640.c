/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026a640.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DeleteMediaType_1026a640.h"

void DeleteMediaType(uint32_t param, uint32_t saved_ebp, uint32_t saved_ebx, uint32_t saved_edi, uint32_t saved_esi, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_esi)
{
if (param != 0u)
    {

        ((uint32_t (*)(uint32_t))(uintptr_t)0x1026a710u)(param);

        const uint32_t target = (XI_GLOBAL(uint32_t, 0x103294a8u));
        ((uint32_t (*)(uint32_t))(uintptr_t)target)(param);

        *out_ebx = saved_ebx;
        *out_esi = saved_esi;
        *out_edi = saved_edi;
        *out_ebp = saved_ebp;
    }
}
