/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10139a20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_money_wraps_SetItem_10139a20.h"
#include "CTkHandOver_SetItem_10139e30.h"

uint32_t menu_money_wraps_SetItem(uint32_t arg, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t *out_eax, uint32_t *out_edx)
{
if ((int32_t)arg < 0)
    {
        /* Original leaves edx untouched on this path. */
        *out_edx = (*out_edx);
        return arg;
    }

    const uint32_t self = (XI_GLOBAL(uint32_t, 0x105781f0u));

    /*
     * Original pushes:
     *   push eax
     *   push 0xffff
     *   push 0
     * so the source-order arguments are (0, 0xffff, eax).
     * ecx is loaded from the global and used as the this pointer.
     */
    *out_eax = (CTkHandOver_SetItem(XI_CAST(unsigned char *, self), 0u, 0xffffu, arg, 0u), 0u);

    /* eax and edx are whatever the callee left behind. */
    return (*out_eax);
    return 0u;
}
