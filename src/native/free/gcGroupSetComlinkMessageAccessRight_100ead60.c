/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ead60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcGroupSetComlinkMessageAccessRight_100ead60.h"

uint32_t gcGroupSetComlinkMessageAccessRight(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100ead85;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if ((uint8_t)arg1 != 1u) goto L_100ead85;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc3c0u)(0xe2u, 0u, 0u);
    t2 = machine_edx;
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_100ead88;
    }
    eax = t1;
L_100ead85: ;
    return eax & 0xffffff00u;
L_100ead88: ;
    t3 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    t4 = xi_ld8(XI_PTR(unsigned char *, eax) + (4));
    t5 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (38994));
    xi_st16(XI_PTR(unsigned char *, eax) + (10), (uint16_t)((uint16_t)t5));
    xi_st8(XI_PTR(unsigned char *, eax) + (4), (uint8_t)(t4 & 0xfu));
    if (arg4 == 4u)
    {
        edx = (((edx & 0xffff0000u) | t5) & 0xffffff00u) | (t4 & 0xfu);
    }
    else
    {
        edx = (((edx & 0xffff0000u) | t5) & 0xffffff00u) | (t4 & 0xfu);
        xi_st8(XI_PTR(unsigned char *, eax) + (4), (uint8_t)((uint8_t)(edx | 0x20u)));
        edx = (edx & 0xffffff00u) | (uint8_t)(edx | 0x20u);
    }
    t6 = xi_ld8(XI_PTR(unsigned char *, eax) + (5));
    xi_st8(XI_PTR(unsigned char *, eax) + (16), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, eax) + (7), (uint8_t)((uint8_t)arg3));
    xi_st8(XI_PTR(unsigned char *, eax) + (5), (uint8_t)((((arg4 << 2u ^ t6) & 0xcu) ^ (t6 & 0xfcu)) & 0xfu));
    xi_st8(XI_PTR(unsigned char *, eax) + (6), (uint8_t)((uint8_t)arg2));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t7 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc4d0u)(eax, 0x90u, 0u);
    return (t7 & 0xffffff00u) | 1u;
    return eax;
}
