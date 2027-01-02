/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003df90 */
#define XI_TYPED
#include "WorkKeyTimeRot_logic_routine_1003df90.h"

uintptr_t WorkKeyTimeRot_logic_routine(struct o_1000c900_v111 *self, struct o_100013c0_t3 *arg1, struct o_1000c900_v111 *arg2, uint32_t in_edx, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    t1 = (((((arg2->f_2 + self->f_2) << 0x10u) | (((uint8_t)(arg2->f_1 + self->f_1)) << 8u)) | ((uint8_t)(arg2->f_0 + self->f_0))) & 0xffffffu) | (((uint8_t)(arg2->f_3 + self->f_3)) << 0x18u);
    t2 = self->f_3;
    arg1->f_0 = t1;
    *out_edx = (in_edx & 0xffffff00u) | t2;
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define WorkKeyTimeRot_logic_routine(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)WorkKeyTimeRot_logic_routine((struct o_1000c900_v111 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (struct o_1000c900_v111 *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a4)))
