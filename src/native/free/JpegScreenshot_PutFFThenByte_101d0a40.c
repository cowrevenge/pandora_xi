/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d0a40 */
#define XI_TYPED
#include "JpegScreenshot_PutFFThenByte_101d0a40.h"

/* not converted yet: YkJpgBit_WriteByte */
#ifdef XI_JUDGE32
#include "YkJpgBit_WriteByte_101d09c0.h"
#define YkJpgBit_WriteByte(a0, a1) ((uintptr_t)(uint32_t)(YkJpgBit_WriteByte)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t YkJpgBit_WriteByte(uintptr_t, uintptr_t);
#endif
uint32_t JpegScreenshot_PutFFThenByte(uintptr_t eax, uint32_t arg_0x4, uintptr_t *out_ecx)
{
    uint32_t reg_edx = 0u;
    struct o_101d0370_v337 *in0_ecx = ((struct o_101d0370_v337 *)(*out_ecx));
    struct o_101d0370_v337 *self = in0_ecx;
    uint32_t in_edx = 0u;
    struct o_101d0370_v337 *ecx;
    uint32_t edx;
    struct o_101d0370_v337 *t1;
    uint32_t t2;
    uint32_t t3;
    reg_edx = in_edx;
    ((uint32_t)YkJpgBit_WriteByte((uintptr_t)self, 0xffu));
    t1 = ((struct o_101d0370_v337 *)(*out_ecx));
    t2 = reg_edx;
    ecx = t1;
    edx = t2;
    t3 = (uint8_t)arg_0x4;
    arg_0x4 = t3;
    reg_edx = edx;
    return ((uint32_t)YkJpgBit_WriteByte((uintptr_t)ecx, arg_0x4));
}

#undef YkJpgBit_WriteByte

/* the judge's shim includes this file and calls it with 32-bit words */
#define JpegScreenshot_PutFFThenByte(a0, a1, a2, a3) JpegScreenshot_PutFFThenByte((uintptr_t)(uintptr_t)(a0), (a2), (uintptr_t *)(uintptr_t)(a3))
