/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10044ac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmElem_IsNever_10044ac0.h"

uint32_t YmElem_IsNever(unsigned char *self, uint32_t sp0, uint32_t eax, uint32_t ecx, uint32_t in_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t p = xi_ld32(self + (252));
    if (p != 0u)
    {
        p = xi_ld32(XI_PTR(unsigned char *, p) + (0));
    }
    else
    {
        p = 0u;
    }

    if (p == 0u)
    {
        /* xor al, al: clears the low byte, preserving the upper bits.
           Here eax is already zero on this path, but keep the exact effect. */
        *out_edx = in_edx;
        return p & 0xFFFFFF00u;
    }

    /* mov ecx, eax; jmp 0x100539e0 */
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    uint32_t result = ((uint32_t (*)(void))(uintptr_t)0x100539e0u)();
    *out_edx = in_edx;
    return result;
    return 0u;
}
