/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100384b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Font_QueueText_100384b0.h"

void Font_QueueText(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df)
{
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t2;
    unsigned zf;

    if ((uint8_t)arg4 == 0u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x1047b950u));
    }
    else
    {
        edx = (XI_GLOBAL(uint32_t, 0x1047b950u));
        xi_st8(XI_PTR(unsigned char *, 0x10463950u + edx), (uint8_t)(3u));
        xi_st8(XI_PTR(unsigned char *, 0x10463950u + edx + 1u), (uint8_t)((uint8_t)arg4));
        XI_GLOBAL(uint32_t, 0x1047b950u) = (uint32_t)(edx + 2u);
;
        edx = edx + 2u;
    }
    xi_st32(XI_PTR(unsigned char *, 0x10463950u + edx), (uint32_t)(arg2));
    xi_st32(XI_PTR(unsigned char *, 0x10463954u + edx), (uint32_t)(arg3));
    eax = arg1;
    ecx = arg3;
    esi = 0x10463958u + edx - arg1;
L_100384f7: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, eax + esi), (uint8_t)((uint8_t)t1));
    if ((uint8_t)t1 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t1;
        goto L_100384f7;
    }
    ecx = (ecx & 0xffffff00u) | t1;
    edi = arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t2 = edx + ~ecx + 9u;
    XI_GLOBAL(uint32_t, 0x1047b950u) = (uint32_t)(t2);
;
    xi_st8(XI_PTR(unsigned char *, 0x1046394fu + t2), (uint8_t)(1u));
    return;
}
