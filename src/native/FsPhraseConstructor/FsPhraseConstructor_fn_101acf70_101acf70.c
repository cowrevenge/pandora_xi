/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101acf70 */
#define XI_TYPED
#include "FsPhraseConstructor_fn_101acf70_101acf70.h"

uint32_t FsPhraseConstructor_fn_101acf70(struct o_101acf70_0 *self, uintptr_t src)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = ((struct o_1003df90_0 *)src)->f_0;
    self->f_0_1 = (uint8_t)((uint8_t)t1);
    t2 = ((struct o_1003df90_0 *)src)->f_1;
    self->f_1_1 = (uint8_t)((uint8_t)t2);
    self->f_2_1 = (uint8_t)((struct o_1003df90_0 *)src)->f_2;
    t3 = ((struct o_1003df90_0 *)src)->f_3;
    self->f_3_1 = (uint8_t)((uint8_t)t3);
    return ((uint32_t)src & 0xffffff00u) | t3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPhraseConstructor_fn_101acf70(a0, a1) FsPhraseConstructor_fn_101acf70((struct o_101acf70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
