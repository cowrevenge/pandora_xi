/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d0970 */
#define XI_TYPED
#include "YkJpeg_HuffBlock_101d0970.h"

/* not converted yet: YkJpgBit_WriteBits */
#ifdef XI_JUDGE32
#include "YkJpgBit_WriteBits_101d0910.h"
#define YkJpgBit_WriteBits(a0, a1) (YkJpgBit_WriteBits)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1))
#else
extern void YkJpgBit_WriteBits(uintptr_t, uintptr_t);
#endif
uint32_t YkJpeg_HuffBlock(struct o_10040220_v620 *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edx, uint32_t arg_0x8, uintptr_t *out_ebx, uintptr_t *out_edx)
{
    uint32_t eax = 0u;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    t1 = 1u << ((arg_0x8 - 1u) & 0x1fu);
    t2 = arg_0x8;
    arg_0x8 = t1;
    if (((int32_t)t2) > 0)
    {
        eax = t1;
        edi = t2;
        edx = in_edx;
    L_101d099b:;
        t3 = ((uint16_t)eax) & ((uint16_t)arg1);
        *out_ebx = (uintptr_t)self;
        (YkJpgBit_WriteBits((uintptr_t)self, t3), 0u);
        t4 = (uint32_t)(*out_edx);
        arg_0x8 = (uint32_t)(((arg_0x8 & 0xffffu) >> 1u) | (arg_0x8 & 0xffff0000u));
        if (edi != 1u)
        {
            edx = t4;
            edi = edi - 1u;
            goto L_101d0997;
        }
    }
    *out_ebx = in_ebx;
    return eax;
L_101d0997:;
    eax = arg_0x8;
    goto L_101d099b;
}

#undef YkJpgBit_WriteBits

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkJpeg_HuffBlock(a0, a1, a2, a3, a4, a5, a6, a7) YkJpeg_HuffBlock((struct o_10040220_v620 *)(uintptr_t)(a0), (a1), (a2), (a3), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
