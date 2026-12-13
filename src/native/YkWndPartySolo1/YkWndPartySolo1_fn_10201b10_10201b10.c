/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10201b10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndPartySolo1_fn_10201b10_10201b10.h"

uint32_t YkWndPartySolo1_fn_10201b10(struct YkWndPartySolo1 *self, uint32_t arg_byte, uint32_t eax_in, uint32_t edx_in, uint32_t *out_edx)
{
uint32_t eax = (eax_in & 0xFFFFFF00u) | (arg_byte & 0xFFu);

    if ((arg_byte & 0xFFu) != 0u)
    {
        self->field_0x30 = (uint8_t)(0u);
;
    }

    *out_edx = edx_in;
    return eax;
    return eax;
}
