/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d0a40 */
#define XI_TYPED
#include "JpegScreenshot_PutFFThenByte_101d0a40.h"
#include "YkJpgBit_WriteByte_101d09c0.h"

void JpegScreenshot_PutFFThenByte(uintptr_t eax, uint32_t arg_0x4, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define a_4 (*(struct o_10001e70_v183 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10001e70_v183 a_4;
    *(uint32_t *)((unsigned char *)&a_4 + 0) = arg_0x4;
#endif
    (YkJpgBit_WriteByte((struct o_101d09c0_0 *)((struct o_101d0600_2 *)(*out_ecx)), 0xFFu), 0u);
    {
        struct o_10001e70_v183 *addr = &a_4;
        uint32_t v = arg_0x4 & 0xFFu;
        arg_0x4 = v;
    }
    (YkJpgBit_WriteByte((struct o_101d09c0_0 *)((struct o_101d0600_2 *)(*out_ecx)), arg_0x4), 0u);
}

#undef a_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define JpegScreenshot_PutFFThenByte(a0, a1, a2, a3) (XI_SP(a1) JpegScreenshot_PutFFThenByte((uintptr_t)(uintptr_t)(a0), (a2), (uintptr_t *)(uintptr_t)(a3)))
