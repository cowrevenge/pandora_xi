/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100bba70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeGetAppFlag_100bba70.h"
#include "XiEvent_setwork_100af310.h"

void XiEvent_CodeGetAppFlag(unsigned char *self)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = xi_ld8(XI_PTR(unsigned char *, xi_ld16(self + (598)) + xi_ld32(self + (32)) + 1u));
    if (t1 == 0u) goto L_100bbac6;
    eax = t1;
    edx = t1;
    if (eax == 1u) goto L_100bbaa7;
    eax = eax - 1u;
    if (eax != 1u) goto L_100bbae6;
    eax = eax - 1u;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (XiEvent_setwork((uint32_t)(uintptr_t)(self), 2u, eax, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 4u)));
    return;
L_100bbaa7: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) & 1u;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (XiEvent_setwork((uint32_t)(uintptr_t)(self), 2u, eax, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 4u)));
    return;
L_100bbac6: ;
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >> 1u & 3u;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (XiEvent_setwork((uint32_t)(uintptr_t)(self), 2u, eax, 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 4u)));
L_100bbae6: ;
    return;
}
