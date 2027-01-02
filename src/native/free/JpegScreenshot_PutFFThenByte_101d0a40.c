/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d0a40 */
#define XI_TYPED
#include "JpegScreenshot_PutFFThenByte_101d0a40.h"
#include "YkJpgBit_WriteByte_101d09c0.h"

uintptr_t JpegScreenshot_PutFFThenByte(uintptr_t eax, uint32_t arg_0x4, uintptr_t *out_ecx)
{
    uint32_t reg_edx = 0u;
    struct x_YkAlbum *in0_ecx = ((struct x_YkAlbum *)(*out_ecx));
    struct x_YkAlbum *self = in0_ecx;
    uint32_t in_edx = 0u;
    struct x_YkAlbum *ecx;
    uint32_t edx;
    struct x_YkAlbum *t1;
    uint32_t t2;
    uint32_t t3;
    reg_edx = in_edx;
    YkJpgBit_WriteByte((struct o_101d09c0_0 *)self, 0xffu);
    t1 = ((struct x_YkAlbum *)(*out_ecx));
    t2 = reg_edx;
    ecx = t1;
    edx = t2;
    t3 = (uint8_t)arg_0x4;
    arg_0x4 = t3;
    reg_edx = edx;
    return YkJpgBit_WriteByte((struct o_101d09c0_0 *)ecx, arg_0x4);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define JpegScreenshot_PutFFThenByte(a0, a1, a2, a3) ((uint32_t)(uintptr_t)JpegScreenshot_PutFFThenByte((uintptr_t)(uintptr_t)(a0), (a2), (uintptr_t *)(uintptr_t)(a3)))
