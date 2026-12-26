/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010c720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtFileWriter_PutData_1010c720.h"
#include "fn_103122d6_103122d6.h"

void FDtFileWriter_PutData(unsigned char *self, uint32_t first, uint32_t str, uint32_t in_edi, uint32_t pnx_sp0_src, uint32_t *out_edi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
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
    (fn_103122d6(str, 1u, length, first, 0u, edi, 0u, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    *out_edi = saved_edi;
}
