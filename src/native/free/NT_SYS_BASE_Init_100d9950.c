/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d9950 */
#define XI_TYPED
#include "NT_SYS_BASE_Init_100d9950.h"

void NT_SYS_BASE_Init(struct o_100d9950_0 *param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uint32_t in0_eax = (uint32_t)(*out_eax);
    uint32_t in_eax = in0_eax;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    t1 = param_1->f_0;
    if (((uint8_t)t1) == 0u)
    {
        goto L_100d995c;
    }
    *out_esi = in_esi;
    {
        *out_eax = in_eax & 0xffffff00u;
        return;
    }
L_100d995c:;
    g_103601bc = (uintptr_t)(&g_1048fe10);
    param_1->f_0 = (uint8_t)1u;
    *out_eax = in_eax;
    t2 = XI_CALL((uintptr_t)c_10102340, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)in_edx, 0u);
    eax = t2;
    if (((uint8_t)eax) == 1u)
    {
        goto L_100d9976;
    }
    *out_esi = in_esi;
    {
        *out_eax = (uint32_t)eax & 0xffffff00u;
        return;
    }
L_100d9976:;
    t3 = param_1->f_2;
    param_1->f_2 = (uint8_t)((uint8_t)(t3 + 1u));
    *out_esi = in_esi;
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_SYS_BASE_Init(a0, a1, a2, a3, a4, a5, a6, a7, a8) NT_SYS_BASE_Init((struct o_100d9950_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
