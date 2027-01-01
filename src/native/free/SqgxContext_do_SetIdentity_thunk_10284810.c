/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10284810 */
#define XI_TYPED
#include "SqgxContext_do_SetIdentity_thunk_10284810.h"

/* not converted yet: SqMatrixConnect_SetIdentity */
#ifdef XI_JUDGE32
#include "SqMatrixConnect_SetIdentity_1027ebf0.h"
#define SqMatrixConnect_SetIdentity(a0, a1, a2, a3) (SqMatrixConnect_SetIdentity)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void SqMatrixConnect_SetIdentity(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uint32_t SqgxContext_do_SetIdentity_thunk(uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    t1 = g_1099d200 + 0x188u;
    *out_eax = t1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = (SqMatrixConnect_SetIdentity(t1, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t3 = (*out_edx);
    t4 = g_1099d200 + 0x1c8u;
    *out_ecx = t4;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (SqMatrixConnect_SetIdentity(t4, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t6 = (*out_ecx);
    t7 = g_1099d200 + 0x2ecu;
    {
        pnx_callee_eax = (*out_eax);
        (SqMatrixConnect_SetIdentity(t7, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_328 = 0u;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_318 = 0xbf800000u;
    *(uint32_t *)&((struct o_1024d2e0_v104 *)g_1099d200)->a_72c[8] = 0x3f800000u;
    *(uint32_t *)&((struct o_1024d2e0_v104 *)g_1099d200)->a_72c[9] = 0x3f800000u;
    *(uint32_t *)&((struct o_1024d2e0_v104 *)g_1099d200)->f_2b0 = 0x44200000u;
    *(uint32_t *)&((struct o_1024d2e0_v104 *)g_1099d200)->f_2b4 = 0x43f00000u;
    t8 = g_1099d200;
    *(uint32_t *)&((struct o_1024d2e0_v104 *)t8)->f_2dc = 0x3f800000u;
    *out_edx = t8;
    return 0x3f800000u;
}

#undef SqMatrixConnect_SetIdentity

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqgxContext_do_SetIdentity_thunk(a0, a1, a2, a3, a4) SqgxContext_do_SetIdentity_thunk((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
