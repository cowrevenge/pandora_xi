/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c6fe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "crc32_102c6fe0.h"

uint32_t crc32(uint32_t seed, uint32_t ptr, uint32_t len, uint32_t edi, uint32_t pnx_sp0_src, uint32_t arg_0xc, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t v_edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (ptr != 0u) goto L_102c6fee;
    *out_edx = ptr;
    return 0u;
L_102c6fee: ;
    t1 = len;
    if (t1 < 8u)
    {
        eax = ~seed;
        edx = ptr;
    }
    else
    {
        eax = ~seed;
        edx = ptr;
        v_edi = len >> 3u;
L_102c700b: ;
        t2 = len;
        t3 = xi_ld8(XI_PTR(unsigned char *, edx));
        len = t2 - 8u;
        t4 = xi_ld32(XI_PTR(unsigned char *, 0x10342f88u + ((uint8_t)eax ^ t3) * 4u)) ^ eax >> 8u;
        t5 = xi_ld32(XI_PTR(unsigned char *, 0x10342f88u + ((uint8_t)t4 ^ xi_ld8(XI_PTR(unsigned char *, edx + 1u))) * 4u)) ^ t4 >> 8u;
        t6 = xi_ld32(XI_PTR(unsigned char *, 0x10342f88u + ((uint8_t)t5 ^ xi_ld8(XI_PTR(unsigned char *, edx + 2u))) * 4u)) ^ t5 >> 8u;
        t7 = xi_ld32(XI_PTR(unsigned char *, 0x10342f88u + ((uint8_t)t6 ^ xi_ld8(XI_PTR(unsigned char *, edx + 3u))) * 4u)) ^ t6 >> 8u;
        t8 = xi_ld32(XI_PTR(unsigned char *, 0x10342f88u + ((uint8_t)t7 ^ xi_ld8(XI_PTR(unsigned char *, edx + 4u))) * 4u)) ^ t7 >> 8u;
        t9 = xi_ld32(XI_PTR(unsigned char *, 0x10342f88u + ((uint8_t)t8 ^ xi_ld8(XI_PTR(unsigned char *, edx + 5u))) * 4u)) ^ t8 >> 8u;
        t10 = xi_ld32(XI_PTR(unsigned char *, 0x10342f88u + ((uint8_t)t9 ^ xi_ld8(XI_PTR(unsigned char *, edx + 6u))) * 4u)) ^ t9 >> 8u;
        if (v_edi != 1u)
        {
            eax = t10 >> 8u ^ xi_ld32(XI_PTR(unsigned char *, 0x10342f88u + ((uint8_t)t10 ^ xi_ld8(XI_PTR(unsigned char *, edx + 7u))) * 4u));
            edx = edx + 8u;
            v_edi = v_edi - 1u;
            goto L_102c700b;
        }
        eax = t10 >> 8u ^ xi_ld32(XI_PTR(unsigned char *, 0x10342f88u + ((uint8_t)t10 ^ xi_ld8(XI_PTR(unsigned char *, edx + 7u))) * 4u));
        edx = edx + 8u;
    }
    t11 = len;
    if (t11 == 0u) goto L_102c70ea;
L_102c70cf: ;
    t12 = len;
    t13 = xi_ld32(XI_PTR(unsigned char *, 0x10342f88u + ((uint8_t)eax ^ xi_ld8(XI_PTR(unsigned char *, edx))) * 4u));
    len = t12 - 1u;
    if (t12 != 1u)
    {
        eax = eax >> 8u ^ t13;
        edx = edx + 1u;
        goto L_102c70cf;
    }
    eax = eax >> 8u ^ t13;
    edx = edx + 1u;
L_102c70ea: ;
    *out_edx = edx;
    return ~eax;
}
