/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010c720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtFileWriter_PutData_1010c720.h"

void FDtFileWriter_PutData(unsigned char *self, uint32_t first, uint32_t str, uint32_t in_edi, uint32_t *out_edi)
{
uint32_t edi;
    uint32_t ecx;
    uint32_t length;
    uint32_t saved_edi;

    (void)self;

    if (first == 0u)
    {
        return;
    }

    edi = str;
    ecx = 0xFFFFFFFFu;

    while (ecx != 0u)
    {
        uint8_t b = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        uint8_t r = (uint8_t)(0u - b);
        uint32_t zf = (uint32_t)r == 0u;

        edi += 1u;
        ecx -= 1u;

        if (zf)
        {
            break;
        }
    }

    length = (uint32_t)(~ecx - 1u);

    saved_edi = in_edi;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x103122d6u)(str, 1u, length, first);
    *out_edi = saved_edi;
}
