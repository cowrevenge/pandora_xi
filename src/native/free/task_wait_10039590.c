/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10039590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "task_wait_10039590.h"

uint32_t task_wait(unsigned char *self, uint32_t arg_0x4)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const uint32_t eax = xi_ld32(self + (8));

    if (eax == 0u)
    {
        /* mov al, 1 after eax was zero */
        return 1u;
    }

    const uint32_t ecx = xi_ld32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + eax * 4u + 8u));

    /* Tail jmp to FUN_10039700, which ends in ret 4. */
    return ((uint32_t (*)(uint32_t))(uintptr_t)0x10039700u)(arg_0x4);
    return eax;
}
