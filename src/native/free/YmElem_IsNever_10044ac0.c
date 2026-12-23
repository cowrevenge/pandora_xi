/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10044ac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmElem_IsNever_10044ac0.h"
#include "YmGenerater_IsNever_100539e0.h"

uint32_t YmElem_IsNever(unsigned char *self, uint32_t eax, uint32_t ecx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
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
        *out_edx = (*out_edx);
        return p & 0xFFFFFF00u;
    }

    /* mov ecx, eax; jmp 0x100539e0 */
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    uint32_t result = YmGenerater_IsNever(XI_CAST(unsigned char *, p), (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    *out_edx = (*out_edx);
    return result;
    return 0u;
}
