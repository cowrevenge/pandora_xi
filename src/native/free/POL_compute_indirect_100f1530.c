/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f1530.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "POL_compute_indirect_100f1530.h"

uint32_t POL_compute_indirect(uint32_t param)
{
uint32_t eax = param;
    /* mov al, byte ptr [eax] */
    eax = (eax & 0xFFFFFF00u) | (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (0)));
    /* and al, 1 */
    eax = (eax & 0xFFFFFF00u) | ((uint8_t)eax & 1u);
    return eax;
    return eax;
}
