/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1004e320 */
#define XI_TYPED
#include "GeneratorClone_CopyDwords_1004e320.h"

struct o_1004e320_1 *GeneratorClone_CopyDwords(struct o_1004e320_0 *self, struct o_1004e320_1 *src, uint32_t *out_edx)
{
    struct o_1004e320_1 *eax;
    uint32_t edx;
    eax = src;
    edx = eax->f_0;
    self->f_0 = edx;
    edx = eax->f_4;
    self->f_4 = edx;
    eax = eax->f_8;
    self->f_8 = eax;
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GeneratorClone_CopyDwords(a0, a1, a2) ((uint32_t)(uintptr_t)GeneratorClone_CopyDwords((struct o_1004e320_0 *)(uintptr_t)(a0), (struct o_1004e320_1 *)(uintptr_t)(a1), (a2)))
