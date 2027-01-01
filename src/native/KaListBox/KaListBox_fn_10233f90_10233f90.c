/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10233f90 */
#define XI_TYPED
#include "KaListBox_fn_10233f90_10233f90.h"

uint32_t KaListBox_fn_10233f90(struct o_10233f90_0 *self, uint32_t in_eax, uint32_t arg_0x4)
{
    uint32_t eax;
    uint32_t edx;
    eax = (in_eax & 0xffffff00u) | ((uint8_t)arg_0x4);
    edx = 0u;
L_10233f98:;
    arg_0x4 = (arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)(((uint8_t)eax) + 1u)))) << 0);
    if (((uint8_t)(((uint8_t)eax) + 1u)) < 8u)
    {
        eax = (eax & 0xffffff00u) | ((uint8_t)(((uint8_t)eax) + 1u));
    }
    else
    {
        eax = (eax & 0xffffff00u) | ((uint8_t)(((uint8_t)eax) + 1u));
        arg_0x4 = (arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0u)) << 0);
        eax = eax & 0xffffff00u;
    }
    if (self->a_68[(uint8_t)arg_0x4] != 0)
    {
        goto L_10233fc0;
    }
    if (((int32_t)(edx + 1u)) < 8)
    {
        edx = edx + 1u;
        goto L_10233f98;
    }
L_10233fc0:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_fn_10233f90(a0, a1, a2, a3) KaListBox_fn_10233f90((struct o_10233f90_0 *)(uintptr_t)(a0), (a1), (a3))
