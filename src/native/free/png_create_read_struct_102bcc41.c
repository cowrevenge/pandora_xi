/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bcc41.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_create_read_struct_102bcc41.h"

void png_create_read_struct(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx)
{
;
    switch (pnx_entry)
    {
    case 0x102bcc5bu:  goto E_102bcc5b;
    default: break;
    }
E_102bcc41:

    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x102bcc5fu)(arg1, arg2, arg3, arg4, 0u, 0u, 0u);
E_102bcc5b:
    return;
}
