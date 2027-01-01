/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fcbc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CheckUse_i_shared_step_a_100fcbc0.h"

uint32_t CheckUse_i_shared_step_a(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t esi;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = in_eax;
        goto L_100fcc43;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if ((uint8_t)arg1 >= 2u)
    {
        eax = arg1;
        goto L_100fcc43;
    }
    if (xi_ld8(XI_PTR(unsigned char *, ecx + (uint8_t)arg1 * 0x9cu + 0x40c44u)) != (uint8_t)(arg2 >> 8u))
    {
        eax = xi_ld8(XI_PTR(unsigned char *, ecx + (uint8_t)arg1 * 0x9cu + 0x40c44u));
        goto L_100fcc43;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, ecx + (uint8_t)arg1 * 0x9cu + 0x40c44u));
    esi = ecx + (uint8_t)arg1 * 0x9cu + 0x40c44u;
    ecx = (ecx & 0xffff0000u) | (uint16_t)arg2;
    if ((uint8_t)eax == 0x10u)
    {
        eax = (uint8_t)eax - 0x10u;
        goto L_100fcc2a;
    }
    eax = (uint8_t)eax - 0x10u;
    if (eax != 2u)
    {
        eax = eax - 2u;
        goto L_100fcc43;
    }
    eax = eax - 2u;
    if ((uint8_t)ecx != 0u) goto L_100fcc43;
    if ((uint16_t)arg3 >= 0x10u)
    {
        eax = arg3;
        goto L_100fcc43;
    }
    return (arg3 & 0xff00u) | xi_ld8(XI_PTR(unsigned char *, esi + (uint16_t)arg3 + 4u));
L_100fcc2a: ;
    if ((uint8_t)ecx != 0u) goto L_100fcc43;
    if ((uint16_t)arg3 >= 0x14u)
    {
        eax = arg3;
        goto L_100fcc43;
    }
    return (arg3 & 0xff00u) | xi_ld8(XI_PTR(unsigned char *, esi + (uint16_t)arg3 + 4u));
L_100fcc43: ;
    return eax & 0xffffff00u;
    return eax;
}
