/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10322bf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_10322bf0_10322bf0.h"

uint32_t fn_10322bf0(uint32_t param1, uint32_t param2, uint32_t eax, uint32_t edx, uint32_t *out_eax, uint32_t *out_edx)
{
uint8_t bits[32];
    uint32_t p2 = param2;
    uint32_t p1 = param1;
    uint32_t i;
    uint32_t b;

    for (i = 0; i < 32u; ++i)
    {
        bits[i] = 0;
    }

    /* First loop: set bits for every non-zero byte in param2.
       edx is left pointing at the terminating zero byte. */
    for (;;)
    {
        b = xi_ld8(XI_PTR(unsigned char *, p2) + (0));
        if (b == 0u)
        {
            break;
        }
        ++p2;
        bits[b >> 3] = (uint8_t)(bits[b >> 3] | (uint8_t)(1u << (b & 7u)));
    }

    *out_edx = p2;

    /* Second loop: scan param1 until a byte whose bit is set is found.
       If found, eax = address of that byte. If the string ends first, eax = 0. */
    for (;;)
    {
        b = xi_ld8(XI_PTR(unsigned char *, p1) + (0));
        if (b == 0u)
        {
            *out_eax = 0u;
            return 0u;
        }

        ++p1;

        if ((bits[b >> 3] & (uint8_t)(1u << (b & 7u))) != 0u)
        {
            uint32_t result = p1 - 1u;
            *out_eax = result;
            return result;
        }
    }
    return eax;
}
