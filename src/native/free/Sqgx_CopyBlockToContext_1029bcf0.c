/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029bcf0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Sqgx_CopyBlockToContext_1029bcf0.h"

uint32_t Sqgx_CopyBlockToContext(uintptr_t arg_0x4)
{
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uint32_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    t1 = arg_0x4;
    arg_0x4 = 0x10u;
    eax = (uint32_t)t1 + 8u;
    edx = 0x18u - (uint32_t)t1;
    esi = 0xfffffff8u - (uint32_t)t1;
L_1029bd11:;
    t2 = ((uintptr_t *)eax)[-2];
    *(uint32_t *)&((struct o_1024d2e0_v104 *)g_1099d200)->a_1c[((uint32_t)(uintptr_t)(((unsigned char *)((uintptr_t *)eax) + ((int32_t)esi) * XI_BY(1, 5))))] = (uint32_t)t2;
    t3 = ((uintptr_t *)eax)[-1];
    *(uint32_t *)&(*(uint8_t *)((unsigned char *)g_1099d200 + (((uint32_t)(uintptr_t)(((unsigned char *)((uintptr_t *)eax) + ((int32_t)edx) * XI_BY(1, 5))))) * XI_BY(1, 5))) = (uint32_t)t3;
    *(uint32_t *)&((struct o_1024d2e0_v104 *)g_1099d200)->a_24[((uint32_t)(uintptr_t)(((unsigned char *)((uintptr_t *)eax) + ((int32_t)esi) * XI_BY(1, 5))))] = (uint32_t)(*((uintptr_t *)eax));
    t4 = ((uintptr_t *)eax)[1];
    *(uint32_t *)&((struct o_1024d2e0_v104 *)g_1099d200)->a_28[((uint32_t)(uintptr_t)(((unsigned char *)((uintptr_t *)eax) + ((int32_t)esi) * XI_BY(1, 5))))] = (uint32_t)t4;
    t5 = ((uint32_t)arg_0x4) - 1u;
    t6 = (uint32_t)arg_0x4;
    arg_0x4 = t5;
    if (t6 != 1u)
    {
        eax = (uintptr_t)(((uintptr_t *)eax) + (4));
        goto L_1029bd11;
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Sqgx_CopyBlockToContext(a0, a1) Sqgx_CopyBlockToContext((uintptr_t)(uintptr_t)(a1))
