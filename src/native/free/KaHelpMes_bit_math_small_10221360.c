/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10221360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaHelpMes_bit_math_small_10221360.h"

uint32_t KaHelpMes_bit_math_small(unsigned char *self, uint32_t arg)
{
uint32_t eax = xi_ld32(self + (100)) & arg;

    /* neg eax: CF = (eax != 0), eax = -eax */
    uint32_t cf = (eax != 0u);
    eax = 0u - eax;

    /* sbb eax, eax: eax = eax - eax - CF = -CF */
    uint32_t a = eax;
    eax = a - a - cf;

    /* neg eax: 0 -> 0, 0xFFFFFFFF -> 1 */
    eax = 0u - eax;

    return eax;
    return eax;
}
