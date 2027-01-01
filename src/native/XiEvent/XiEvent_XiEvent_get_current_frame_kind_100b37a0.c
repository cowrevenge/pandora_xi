/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b37a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_XiEvent_get_current_frame_kind_100b37a0.h"

void XiEvent_XiEvent_get_current_frame_kind(uint32_t param_1, uint32_t *out_eax)
{
    uint32_t eax;
    uint32_t t1;

    t1 = xi_ld16(XI_PTR(unsigned char *, param_1 + xi_ld16(XI_PTR(unsigned char *, param_1 + 0x258u)) * 0x20u + 0x24u));
    if ((uint16_t)t1 != 0xffu)
    {
        eax = param_1 + xi_ld16(XI_PTR(unsigned char *, param_1 + 0x258u)) * 0x20u;
        goto L_100b37ba;
    }
    eax = param_1 + xi_ld16(XI_PTR(unsigned char *, param_1 + 0x258u)) * 0x20u;
    { *out_eax = 0xffffffffu; return; }
L_100b37ba: ;
    { *out_eax = -((uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + 0x3au)) - xi_ld8(XI_PTR(unsigned char *, param_1 + 0x23au))) != 0u); return; }
}
