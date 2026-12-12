/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100539e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmGenerater_IsNever_100539e0.h"

uint32_t YmGenerater_IsNever(unsigned char *self, uint32_t edx, uint32_t in_edx, uint32_t *out_edx)
{
uint32_t eax = xi_ld32(self + (216));

    /* test ah, 4 / je: branch when bit 10 of eax is clear */
    if ((eax & 0x400u) != 0u)
    {
        /* mov al, 1 */
        eax = (eax & 0xFFFFFF00u) | 1u;

        /* edx is untouched on this path */
        *out_edx = in_edx;
        return eax;
    }

    /* call 0x100493b0 */
    uint32_t callee_eax = ((uint32_t (*)(void))(uintptr_t)0x100493b0u)();

    /* test eax, eax / sete al */
    uint32_t result = (callee_eax & 0xFFFFFF00u) | ((callee_eax == 0u) ? 1u : 0u);

    /* edx is whatever the callee left in it */
    *out_edx = in_edx;
    return result;
    return eax;
}
