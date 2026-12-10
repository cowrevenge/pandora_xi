/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c87a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkCommon_MapChar_101c87a0.h"

uint32_t YkCommon_MapChar(uint32_t arg1, uint32_t arg3, uint32_t in_eax, uint32_t arg_0x8)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld8(XI_PTR(unsigned char *, arg_0x8) + (0)) < 0x41u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg_0x8) + (0));
        ecx = arg_0x8;
        goto L_101c87ca;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg_0x8) + (0));
    ecx = arg_0x8;
    if ((uint8_t)eax > 0x5au) goto L_101c87ca;
    xi_st8(XI_PTR(unsigned char *, arg3) + (0), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1 + (uint8_t)eax - 0x40u)) + 0x40u)));
    return 1u;
L_101c87ca: ;
    if ((uint8_t)eax < 0x61u) goto L_101c87ee;
    if ((uint8_t)eax > 0x7au) goto L_101c87ee;
    xi_st8(XI_PTR(unsigned char *, arg3) + (0), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1 + (uint8_t)eax - 0x60u)) + 0x40u)));
    return 1u;
L_101c87ee: ;
    if ((uint8_t)eax != 0x85u) goto L_101c888b;
    t1 = xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
    arg_0x8 = (uint32_t)((uint8_t)t1);
    if ((uint8_t)t1 < 0x9fu)
    {
        ecx = (ecx & 0xffffff00u) | t1;
        goto L_101c8827;
    }
    ecx = (ecx & 0xffffff00u) | t1;
    if ((uint8_t)ecx > 0xbeu) goto L_101c8827;
    xi_st8(XI_PTR(unsigned char *, arg3) + (0), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1 + (uint8_t)arg_0x8 - 0x7fu)) + 0x40u)));
    return 2u;
L_101c8827: ;
    if ((uint8_t)ecx < 0xbfu) goto L_101c8855;
    if ((uint8_t)ecx > 0xdeu) goto L_101c8855;
    xi_st8(XI_PTR(unsigned char *, arg3) + (0), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1 + (uint8_t)arg_0x8 - 0x9fu)) + 0x40u)));
    return 2u;
L_101c8855: ;
    if ((uint8_t)ecx != 0x5cu) goto L_101c8870;
    xi_st8(XI_PTR(unsigned char *, arg3) + (0), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (64)) + 0x40u)));
    return 2u;
L_101c8870: ;
    if ((uint8_t)ecx != 0x4cu) goto L_101c888b;
    xi_st8(XI_PTR(unsigned char *, arg3) + (0), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (65)) + 0x40u)));
    return 2u;
L_101c888b: ;
    xi_st8(XI_PTR(unsigned char *, arg3) + (0), (uint8_t)((uint8_t)eax));
    return 1u;
    return eax;
}
