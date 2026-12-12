/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f379c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXEncodeDXT1_102f379c.h"

uint32_t D3DXEncodeDXT1(uint32_t sp0, uint32_t arg0, uint32_t pre_eax, uint32_t ecx, uint32_t edx, uint32_t in_edx, uint32_t *out_eax)
{
    uint32_t param_1 = 0u;
    uint32_t param_2 = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
/* Preserve the callee-visible register state exactly as the original does. */
    *out_eax = pre_eax;

    /*
       Original stack setup:
         push 1
         push [esp+8]   ; after push 1, this is the original [(uint32_t)(uintptr_t)(pnx_sp0 + (4))]
         call 0x102f2c9b

       Therefore the callee receives:
         param_1 = arg0
         param_2 = 1
    */
    uint32_t eax = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x102f2c9bu)(arg0, 1u);

    /*
       test eax, eax
       pop ecx
       pop ecx
       jl  short 0x102f37b3
       xor eax, eax

       test clears OF, so jl is equivalent to a signed-negative test on eax.
    */
    if ((int32_t)eax >= 0)
    {
        eax = 0u;
    }

    /*
       edx is not written by this function after the call, so whatever the
       callee left in in_edx is the value to return.
    */
    return eax;
    return eax;
}
