/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1004e320 */
#define XI_TYPED
#include "GeneratorClone_CopyDwords_1004e320.h"

uint32_t GeneratorClone_CopyDwords(struct o_1004e320_0 *self, uintptr_t src, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t edx;
    eax = src;
    edx = ((struct o_1004e320_1 *)eax)->f_0;
    self->f_0 = (uint32_t)edx;
    edx = ((struct o_1004e320_1 *)eax)->f_4;
    self->f_4 = edx;
    eax = ((struct o_1004e320_1 *)eax)->f_8;
    self->f_8 = (uint32_t)eax;
    *out_edx = edx;
    return (uint32_t)eax;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GeneratorClone_CopyDwords(a0, a1, a2) GeneratorClone_CopyDwords((struct o_1004e320_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
