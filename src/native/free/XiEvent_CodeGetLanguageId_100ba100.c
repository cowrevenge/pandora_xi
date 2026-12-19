/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ba100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeGetLanguageId_100ba100.h"
#include "XiEvent_setwork_100af310.h"

void XiEvent_CodeGetLanguageId(unsigned char *self, uint32_t in_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
        if (eax == 2u) goto L_100ba11d;
        if (eax != 3u) goto L_100ba122;
L_100ba11d: ;
        eax = 1u;
    }
L_100ba122: ;
    if (eax == 1u) goto L_100ba175;
    eax = eax - 1u;
    if (eax == 1u) goto L_100ba15c;
    eax = eax - 1u;
    if (eax == 1u) goto L_100ba143;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (XiEvent_setwork((uint32_t)(uintptr_t)(self), 1u, eax, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 3u)));
    return;
L_100ba143: ;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (XiEvent_setwork((uint32_t)(uintptr_t)(self), 1u, eax, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 3u)));
    return;
L_100ba15c: ;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (XiEvent_setwork((uint32_t)(uintptr_t)(self), 1u, eax, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 3u)));
    return;
L_100ba175: ;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (XiEvent_setwork((uint32_t)(uintptr_t)(self), 1u, eax, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 3u)));
    return;
}
