/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100539e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmGenerater_IsNever_100539e0.h"
#include "YmGenerater_YmGenerater_GetLife_100493b0.h"

uint32_t YmGenerater_IsNever(unsigned char *self, uint32_t edx, uint32_t *out_edx)
{
    uint32_t callee_eax = 0u;
uint32_t eax = xi_ld32(self + (216));

    /* test ah, 4 / je: branch when bit 10 of eax is clear */
    if ((eax & 0x400u) != 0u)
    {
        /* mov al, 1 */
        eax = (eax & 0xFFFFFF00u) | 1u;

        /* edx is untouched on this path */
        *out_edx = (*out_edx);
        return eax;
    }

    /* call 0x100493b0 */
    callee_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(YmGenerater_YmGenerater_GetLife((struct YmGenerater *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)))));
    /* test eax, eax / sete al */
    uint32_t result = (callee_eax & 0xFFFFFF00u) | ((callee_eax == 0u) ? 1u : 0u);

    /* edx is whatever the callee left in it */
    *out_edx = (*out_edx);
    return result;
    return eax;
}
