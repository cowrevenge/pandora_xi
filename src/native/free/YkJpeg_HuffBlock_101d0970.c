/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d0970 */
#define XI_TYPED
#include "YkJpeg_HuffBlock_101d0970.h"
#include "YkJpgBit_WriteBits_101d0910.h"

uint32_t YkJpeg_HuffBlock(struct x_YkAlbum *self, uintptr_t arg1, uint32_t in_ebx, uintptr_t in_edx, uintptr_t arg_0x8, uintptr_t *out_ebx, uintptr_t *out_edx)
{
    uint32_t eax = 0u;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    t1 = 1u << (((uint32_t)arg_0x8 - 1u) & 0x1fu);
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
        (YkJpgBit_WriteBits((struct o_101d0910_0 *)self, t3), 0u);
        t4 = (uint32_t)(*out_edx);
        arg_0x8 = (uint32_t)(((uint16_t)arg_0x8) >> 1u) | (arg_0x8 & 0xffff0000u);
        if (edi != 1u)
        {
            edx = t4;
            edi = (uint32_t)edi - 1u;
            goto L_101d0997;
        }
    }
    *out_ebx = in_ebx;
    return eax;
L_101d0997:;
    eax = (uint32_t)arg_0x8;
    goto L_101d099b;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkJpeg_HuffBlock(a0, a1, a2, a3, a4, a5, a6, a7) YkJpeg_HuffBlock((struct x_YkAlbum *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
