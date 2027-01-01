/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100361f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSoundElem_GetDataBuffer_100361f0.h"

void YmSoundElem_GetDataBuffer(uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi)
{
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;

    edi = 0x10462590u;
    eax = 0u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (0u ? (uint32_t)-4 : 4u); ecx--; }
    if ((XI_GLOBAL(uint32_t, 0x104638f8u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104638f8u));
        goto L_1003621b;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104638f8u));
L_1003620b: ;
    xi_st32(XI_PTR(unsigned char *, eax + 0x1e0u), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0x194u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax + 0x194u));
        goto L_1003620b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax + 0x194u));
L_1003621b: ;
    XI_GLOBAL(uint32_t, 0x10463940u) = (uint32_t)(0u);
    XI_GLOBAL(uint32_t, 0x10463944u) = (uint32_t)(0u);
    { *out_eax = eax; return; }
}
