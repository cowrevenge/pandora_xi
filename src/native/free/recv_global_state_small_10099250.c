/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10099250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_global_state_small_10099250.h"

uint32_t recv_global_state_small()
{
/* mov al, byte ptr [0x10485824]; and al, 0x20 */
    const uint32_t al = (uint32_t)(XI_GLOBAL(uint32_t, 0x10485824u)) & 0x20u;

    /* neg al sets CF iff al != 0; sbb eax, eax then yields 0xFFFFFFFF if CF=1, else 0 */
    const uint32_t cf = (al != 0u) ? 1u : 0u;
    const uint32_t eax = (uint32_t)(0u - cf);

    /* and eax, 0x104859c4 */
    return eax & 0x104859c4u;
    return eax;
}
