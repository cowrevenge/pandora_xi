/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d0a40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "JpegScreenshot_PutFFThenByte_101d0a40.h"
#include "YkJpgBit_WriteByte_101d09c0.h"

void JpegScreenshot_PutFFThenByte(uint32_t sp0, uint32_t eax, uint32_t in_ecx, uint32_t arg_0x4)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
/* 101d0a40: push 0xff */
    /* 101d0a45: call 0x101d09c0
     *
     * The callee is __thiscall and ends in ret 4, so it consumes the pushed 0xff
     * and leaves esp equal to the entry esp ((uint32_t)(uintptr_t)(pnx_sp0 + (0))).
     */
    (YkJpgBit_WriteByte(in_ecx, 0xFFu), 0u);

    /* 101d0a4a: mov eax, dword ptr [esp + 4] */
    /* 101d0a4e: and eax, 0xff */
    /* 101d0a53: mov dword ptr [esp + 4], eax */
    {
    const unsigned char *addr = pnx_sp0 + (4);
        const uint32_t v = arg_0x4 & 0xFFu;
        arg_0x4 = (uint32_t)(v);
    }

    /* 101d0a57: jmp 0x101d09c0
     *
     * Tail call: the target sees the current stack and its own ret 4 returns to
     * this function's caller.  The adapter will account for the target's ret 4.
     */
    (YkJpgBit_WriteByte(in_ecx, arg_0x4), 0u);
}
