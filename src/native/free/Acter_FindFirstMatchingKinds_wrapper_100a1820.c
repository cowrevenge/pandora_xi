/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a1820 */
#define XI_TYPED
#include "Acter_FindFirstMatchingKinds_wrapper_100a1820.h"
#include "YkMyroom_fn_100a0080_100a0080.h"

uint32_t Acter_FindFirstMatchingKinds_wrapper(uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    struct o_100a1820_t3 *t3;
    uintptr_t t4;
    uint32_t t5;
    *out_edx = in_edx;
    t1 = (YkMyroom_fn_100a0080(eax, &pnx_callee_ecx, out_edx), 0u);
    t2 = (uint32_t)(*out_edx);
    if (((uint32_t)((int16_t)t1)) == 0u)
    {
        eax = (uint32_t)((int16_t)t1);
        edx = t2;
        goto L_100a1858;
    }
    eax = (uint32_t)((int16_t)t1);
    if (((struct o_1007a440_v17 *)g_10480af0[(int32_t)((uint32_t)eax)])->f_1f0 == 0u)
    {
        edx = ((struct o_1007a440_v17 *)g_10480af0[(int32_t)((uint32_t)eax)])->f_1f0;
        eax = g_10480af0[(int32_t)((uint32_t)eax)];
        goto L_100a1858;
    }
    edx = ((struct o_1007a440_v17 *)g_10480af0[(int32_t)((uint32_t)eax)])->f_1f0;
    eax = g_10480af0[(int32_t)((uint32_t)eax)];
    if (((struct o_1007a440_v17 *)eax)->f_a0 == 0)
    {
        goto L_100a1858;
    }
    ecx = ((struct o_1007a440_v17 *)eax)->f_a0;
    *out_eax = (uintptr_t)((struct o_100983a0_v5 *)ecx)->f_0;
    *out_edx = edx;
    t3 = ((struct o_100983a0_v5 *)ecx)->f_0;
    t4 = XI_CALL((uintptr_t)t3->f_2a0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)ecx, (uintptr_t)edx, (uintptr_t)ecx);
    t5 = (uint32_t)(*out_edx);
    if (((uint8_t)t4) != 1u)
    {
        eax = t4;
        edx = t5;
        goto L_100a1858;
    }
    eax = t4;
    edx = t5;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_100a1858:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_FindFirstMatchingKinds_wrapper(a0, a1, a2, a3) Acter_FindFirstMatchingKinds_wrapper((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
