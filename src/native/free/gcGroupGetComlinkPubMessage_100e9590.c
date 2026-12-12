/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e9590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcGroupGetComlinkPubMessage_100e9590.h"

uint32_t gcGroupGetComlinkPubMessage(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t *out_eax, uint32_t *out_ecx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100e95ae;
    }
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc3c0u)(0x11cu, 0u, 0u);
    t2 = in_ecx;
    if (t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        goto L_100e95b1;
    }
    eax = t1;
L_100e95ae: ;
    return eax & 0xffffff00u;
L_100e95b1: ;
    xi_st8(XI_PTR(unsigned char *, eax) + (10), (uint8_t)((uint8_t)arg1));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(arg2));
    xi_st16(XI_PTR(unsigned char *, eax) + (8), (uint16_t)((uint16_t)arg3));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc4d0u)(eax, 0xcu, 0u);
    return (t3 & 0xffffff00u) | 1u;
    return eax;
}
