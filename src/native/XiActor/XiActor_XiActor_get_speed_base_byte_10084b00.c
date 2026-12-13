/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10084b00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_XiActor_get_speed_base_byte_10084b00.h"

uint32_t XiActor_XiActor_get_speed_base_byte(struct XiActor *self, uint32_t eax)
{
    uint32_t ptr = 0u;
ptr = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((self->atel_work)));
    if (ptr == 0u)
    {
        /* eax was loaded as 0, then xor al, al leaves eax == 0 */
        return 0u;
    }

    /* mov al, byte ptr [eax + 0x1bd] preserves eax[31:8] */
    return (ptr & 0xFFFFFF00u) | (uint32_t)xi_ld8(XI_PTR(unsigned char *, ptr) + (445));
    return eax;
}
