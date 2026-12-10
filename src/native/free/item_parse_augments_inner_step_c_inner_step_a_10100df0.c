/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10100df0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_parse_augments_inner_step_c_inner_step_a_10100df0.h"

void item_parse_augments_inner_step_c_inner_step_a(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx)
{
uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t zf;

    ecx = 0u;
    ebx = in_ebx;
    cf = (uint16_t)arg2 * 2u < (uint16_t)arg2;
    pf = PARITY((uint8_t)((uint16_t)arg2 * 2u));
    zf = (uint16_t)arg2 * 2u == 0u;
    sf = (int32_t)((uint16_t)arg2 * 2u) < 0;
    of = (uint16_t)arg2 * 2u >> 0x1fu;
L_10100e09: ;
    if (((uint8_t)(1u << (ecx & 0x1fu)) & xi_ld8(XI_PTR(unsigned char *, 0x10362878u + (uint16_t)arg2 * 2u))) == 0u)
    {
        eax = 1u << (ecx & 0x1fu);
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x10362878u + (uint16_t)arg2 * 2u));
    }
    else
    {
        eax = 1u << (ecx & 0x1fu);
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x10362878u + (uint16_t)arg2 * 2u));
        xi_st8(XI_PTR(unsigned char *, arg1 + ecx + 0x20u), (uint8_t)((uint8_t)((uint8_t)arg3 + xi_ld8(XI_PTR(unsigned char *, arg1 + ecx + 0x20u)))));
    }
    if ((xi_ld8(XI_PTR(unsigned char *, 0x10362879u + (uint16_t)arg2 * 2u)) & (uint8_t)eax) != 0u)
    {
        xi_st8(XI_PTR(unsigned char *, arg1 + ecx + 0x20u), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1 + ecx + 0x20u)) - (uint8_t)arg3)));
    }
    if ((int32_t)(ecx + 1u) <= 7)
    {
        cf = ecx + 1u < 7u;
        pf = PARITY((uint8_t)(ecx - 6u));
        zf = ecx == 6u;
        sf = (int32_t)(ecx - 6u) < 0;
        of = ((ecx + 1u ^ 7u) & (ecx + 1u ^ ecx - 6u)) >> 0x1fu;
        ecx = ecx + 1u;
        goto L_10100e09;
    }
    return;
}
