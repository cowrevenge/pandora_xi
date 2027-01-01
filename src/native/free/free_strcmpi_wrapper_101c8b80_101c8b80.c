/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c8b80 */
#define XI_TYPED
#include "free_strcmpi_wrapper_101c8b80_101c8b80.h"

uint32_t free_strcmpi_wrapper_101c8b80(void *self, uint32_t arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_eax = in_eax;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    if (arg2 == 0)
    {
        eax = arg2;
        edx = in_edx;
        goto L_101c8bb7;
    }
    if (arg3 == 0u)
    {
        eax = arg2;
        edx = in_edx;
        goto L_101c8bb7;
    }
    t1 = XI_CALL_AT(0, (uintptr_t)c_10314060, 0x7u, (uintptr_t)reg_eax, (uintptr_t)self, (uintptr_t)in_edx, 4u, (uintptr_t)arg1, (uintptr_t)arg2, (uintptr_t)in_edi, (uintptr_t)in_esi);
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t3;
        goto L_101c8bb2;
    }
    ecx = t2;
    edx = t3;
    t4 = XI_CALL_AT(0, (uintptr_t)c_10314060, 0x7u, (uintptr_t)reg_eax, (uintptr_t)ecx, (uintptr_t)edx, 4u, (uintptr_t)arg1, (uintptr_t)arg3, (uintptr_t)in_edi, (uintptr_t)in_esi);
    t5 = (uint32_t)(*out_edx);
    if (t4 != 0)
    {
        eax = t4;
        edx = t5;
        goto L_101c8bb7;
    }
    eax = t4;
    edx = t5;
L_101c8bb2:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101c8bb7:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_strcmpi_wrapper_101c8b80(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a8) free_strcmpi_wrapper_101c8b80((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
