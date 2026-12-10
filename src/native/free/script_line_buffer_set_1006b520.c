/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006b520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_line_buffer_set_1006b520.h"
#include "fn_1006b630_1006b630.h"

void script_line_buffer_set(unsigned char *self, uint32_t src, uint32_t sp0, uint32_t entry_edx, uint32_t entry_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax = src;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) - eax));
    uint32_t edx = entry_edx;

    for (;;)
    {
        uint8_t dl = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        edx = (edx & 0xFFFFFF00u) | (uint32_t)dl;

        xi_st8(XI_PTR(unsigned char *, esi + eax), (uint8_t)(dl));

        eax = eax + 1u;

        if (dl == 0u)
        {
            break;
        }
    }

    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx & 0xFFFFFF00u;
    *out_esi = esi;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));

    (fn_1006b630((uint32_t)(uintptr_t)(self)), 0u);

    *out_esi = entry_esi;
}
