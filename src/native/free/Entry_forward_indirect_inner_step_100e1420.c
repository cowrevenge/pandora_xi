/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e1420.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Entry_forward_indirect_inner_step_100e1420.h"

uint32_t Entry_forward_indirect_inner_step(uint32_t *out_edx)
{
uint32_t eax = 0u;
    uint32_t edx;

    eax = 0x104b0f78u;
    edx = 2u;
L_100e142c: ;
    xi_st8(XI_PTR(unsigned char *, eax) + (-1968), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (-1972), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (-1952), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (-1948), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, eax) + (-1944), (uint16_t)(0u));
    xi_st8(XI_PTR(unsigned char *, eax) + (-1967), (uint8_t)(0u));
    xi_st16(XI_PTR(unsigned char *, eax) + (-1966), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, eax) + (-4), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, eax) + (-2), (uint16_t)(2u));
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
    if (edx != 1u)
    {
        eax = eax + 0x7d4u;
        edx = edx - 1u;
        goto L_100e142c;
    }
    eax = eax + 0x7d4u;
    edx = edx - 1u;
    *out_edx = edx;
    return (uint32_t)(eax);
}
