/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10084330.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_fn_10084330_10084330.h"
#include "XiAtelBuff_fn_10095790_10095790.h"

uint32_t XiActor_fn_10084330(struct XiActor *self, uint32_t eax, uint32_t in_eax, uint32_t arg_0x4)
{
    uint32_t ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((self->atel_work)));
    if (ecx == 0u)
    {
        /* xor al, al: only the low byte of eax is cleared. */
        return in_eax & 0xFFFFFF00u;
    }

    /* Tail call: 0x10095790 is __thiscall and ends with ret 4. */
    return XiAtelBuff_fn_10095790(XI_CAST(struct XiAtelBuff *, ecx), arg_0x4);
    return 0u;
}
