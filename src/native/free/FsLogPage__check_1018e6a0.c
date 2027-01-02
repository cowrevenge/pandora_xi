/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018e6a0 */
#define XI_TYPED
#include "FsLogPage__check_1018e6a0.h"

uint32_t FsLogPage__check(struct o_1018e6a0_0 *self, uintptr_t in_ebx, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ebx;
    uint32_t edx;
    uint32_t t1;
    self->f_c8 = (uint8_t)0u;
    edx = 0u;
    ebx = in_ebx;
L_1018e6ab:;
    if (((int16_t)self->a_0[(int32_t)edx]) < 0)
    {
        eax = (uint32_t)((int16_t)self->a_0[(int32_t)edx]);
        goto L_1018e6da;
    }
    eax = (uint32_t)((int16_t)self->a_0[(int32_t)edx]);
    if (((int32_t)eax) >= ((int32_t)self->f_d8))
    {
        goto L_1018e6da;
    }
    if (((int32_t)eax) <= 0)
    {
        goto L_1018e6d2;
    }
    if ((*(uint8_t *)((unsigned char *)(self->f_cc) - 1 + ((int32_t)eax))) != 0u)
    {
        ebx = ((uint32_t)ebx & 0xffffff00u) | (*(uint8_t *)((unsigned char *)(self->f_cc) - 1 + ((int32_t)eax)));
        goto L_1018e6da;
    }
    ebx = ((uint32_t)ebx & 0xffffff00u) | (*(uint8_t *)((unsigned char *)(self->f_cc) - 1 + ((int32_t)eax)));
L_1018e6d2:;
    t1 = self->f_c8;
    self->f_c8 = (uint8_t)((uint8_t)(t1 + 1u));
L_1018e6e0:;
    if (((int32_t)(edx + 1u)) < 50)
    {
        edx = edx + 1u;
        goto L_1018e6ab;
    }
    edx = edx + 1u;
    *out_edx = edx;
    return eax;
L_1018e6da:;
    self->a_0[(int32_t)edx] = (uint16_t)0xffffu;
    goto L_1018e6e0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsLogPage__check(a0, a1, a2) FsLogPage__check((struct o_1018e6a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
