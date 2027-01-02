/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011dae0 */
#define XI_TYPED
#include "DmsgText_do_sjis_read_char_shared_step_1011dae0.h"

uint32_t DmsgText_do_sjis_read_char_shared_step(struct o_1011dae0_0 *arg1, uintptr_t arg2, uintptr_t *out_edx)
{
    if (((uint16_t)arg2) >= 0x80u)
    {
        goto L_1011daf7;
    }
    arg1->f_0_1 = (uint8_t)((uint8_t)arg2);
    return 1u;
L_1011daf7:;
    arg1->f_1_1 = (uint8_t)((uint8_t)arg2);
    arg1->f_0_1 = (uint8_t)((uint8_t)((uint32_t)arg2 >> 8u));
    *out_edx = (uint8_t)((uint32_t)arg2 >> 8u);
    return 2u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_do_sjis_read_char_shared_step(a0, a1, a2) DmsgText_do_sjis_read_char_shared_step((struct o_1011dae0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
