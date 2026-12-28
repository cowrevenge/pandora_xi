/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f9620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x067_pet_sync_inner_step_d_100f9620.h"

uint32_t recv_0x067_pet_sync_inner_step_d(uint32_t arg1, uint32_t arg2)
{
uint32_t eax = 0u;

    if (arg1 != 0u)
    {
        eax = arg1;
        goto L_100f9631;
    }
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u) goto L_100f964c;
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
L_100f9631: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (265276), (uint32_t)(arg2));
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (265281)) == 0u)
    {
        xi_st8(XI_PTR(unsigned char *, eax) + (265281), (uint8_t)(1u));
    }
L_100f964c: ;
    return (uint32_t)(eax);
}
