/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102174d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqTopicMenu_close_wrapper_102174d0.h"
#include "FaqTopicMenu_close_10216620.h"

uint32_t FaqTopicMenu_close_wrapper(uint32_t eax, uint32_t edx, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_edx = 0u;
const uint32_t ecx = (XI_GLOBAL(uint32_t, 0x10664530u));

    if (ecx == 0u)
    {
        /* Original path: test ecx, ecx; je ret; ret.
           eax and edx are left exactly as they were on entry. */
        return (*out_eax);
    }

    /* Original path: mov ecx, [global]; test; jmp target.
       This is a tail call: the target sees the same guest stack pointer as
       this function had on entry.  cow_thiscall_cdecl emulates the guest
       call by pushing a return address, so compensate for that one push. */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x4u);
    *out_eax = (FaqTopicMenu_close((*out_eax), (pnx_esp - 0x4u), &pnx_callee_edx), 0u);

    /* The target's own ret returns to the caller of 0x102174d0.
       Preserve both eax and edx for the judge. */
    return (*out_eax);
    return 0u;
}
