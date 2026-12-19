/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10285870.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqDrawableDraw_10285870.h"

void sqDrawableDraw(unsigned char *self, uint32_t eax, uint32_t ecx, uint32_t *out_eax, uint32_t *out_ecx)
{
const uint32_t target = xi_ld32(self + (48));

    if (target != 0u)
    {
        /*
         * Original:
         *   ecx = (uint32_t)(uintptr_t)(self)
         *   eax = target
         *   [esp+4] = ecx
         *   jmp eax
         *
         * The stack argument is already at [esp+4], and ecx is set for the
         * callee.  Use the same low-level indirect-call helper used for the
         * original tail jmp.
         */
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_eax = target;
        pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 0u);
    }
}
