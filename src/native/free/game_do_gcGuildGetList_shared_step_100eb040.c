/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100eb040.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_gcGuildGetList_shared_step_100eb040.h"
#include "gcGuildGetList_shared_step_100eaeb0.h"

uint32_t game_do_gcGuildGetList_shared_step(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t eax, uint32_t *out_edx)
{
    uint32_t param_1 = 0u;
    uint32_t param_2 = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
(void)arg1;
    (void)arg2;
    /*
       Original stack sequence:

         push arg3
         push 1
         call FUN_100eaeb0
         add esp, 4          ; leaves arg3 on the stack

         push eax            ; eax = return value of FUN_100eaeb0
         call FUN_100eaf00
         add esp, 8          ; pops both values

       The second call therefore receives:
         param_1 = result of FUN_100eaeb0
         param_2 = arg3
    */

    /*
       Reproduce the extra pushed value for the first call.  cow_cdecl will
       push the declared argument(s), call, and pop the declared argument
       bytes.  We manually push arg3 underneath so that the first callee sees
       the same stack layout as the original, while cow_cdecl only pops the
       one declared argument byte group.
    */
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    xi_st32(pnx_sp0 + (0), (uint32_t)(arg3));

    uint32_t r1 = gcGuildGetList_shared_step(1u, (uint32_t *)(uintptr_t)(out_edx));

    /*
       After cow_cdecl has popped its declared argument, restore the stack to
       the state immediately after the original "add esp, 4": arg3 is still
       present at (uint32_t)(uintptr_t)(pnx_sp0 + (-4)).
    */
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));

    uint32_t r2 = pnx_gcall(0x100eaf00u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(r1), (uint32_t)(uintptr_t)(arg3));

    /*
       The original leaves EAX as whatever FUN_100eaf00 returned, then does
       "mov al, 1", preserving bits 8..31.
    */
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = (*out_edx);

    return (r2 & 0xFFFFFF00u) | 1u;
    return eax;
}
