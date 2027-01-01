/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102282c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_reset_buff_list_102282c0.h"
#include "MenuPanels_reset_buff_list_reset_member_helper_10228250.h"

uint32_t MenuPanels_reset_buff_list(unsigned char *self, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;

    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x278u), (uint16_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x27au), (uint8_t)(1u));
    MenuPanels_reset_buff_list_reset_member_helper(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)));
    t1 = (*out_ecx);
    eax = 0u;
    ecx = t1;
    edx = t1 + 0x234u;
L_102282dd: ;
    xi_st16(XI_PTR(unsigned char *, edx), (uint16_t)(0xffffu));
    xi_st8(XI_PTR(unsigned char *, eax + ecx + 0x208u), (uint8_t)(0u));
    if ((int32_t)(eax + 1u) < 32)
    {
        eax = eax + 1u;
        edx = edx + 2u;
        goto L_102282dd;
    }
    eax = eax + 1u;
    edx = edx + 2u;
    *out_edx = edx;
    return eax;
}
