/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fdf80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "get_do_OnDrawPrimitive_inner_step_shared_step_a_shared_step_100fdf80.h"

uint32_t get_do_OnDrawPrimitive_inner_step_shared_step_a_shared_step(uint32_t arg1, uint32_t arg2)
{
uint32_t eax;

    if (arg1 == 0u) goto L_100fdfa2;
    if ((uint8_t)arg2 == 0u) goto L_100fdfa2;
    if ((uint8_t)arg2 >= 0xcu) goto L_100fdfa2;
    eax = 0u;
L_100fdf97: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg1 + eax * 8u)) == (uint8_t)arg2) goto L_100fdfa5;
    if ((int32_t)(eax + 1u) < 12)
    {
        eax = eax + 1u;
        goto L_100fdf97;
    }
L_100fdfa2: ;
    return 0u;
L_100fdfa5: ;
    return xi_ld32(XI_PTR(unsigned char *, arg1 + eax * 8u + 4u));
    return eax;
}
