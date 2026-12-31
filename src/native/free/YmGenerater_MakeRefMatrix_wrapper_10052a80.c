/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052a80 */
#define XI_TYPED
#include "YmGenerater_MakeRefMatrix_wrapper_10052a80.h"

/* not converted yet: YmGenerater_MakeRefMatrix */
#ifdef XI_JUDGE32
#include "YmGenerater_MakeRefMatrix_100473f0.h"
#define YmGenerater_MakeRefMatrix(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(YmGenerater_MakeRefMatrix)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t YmGenerater_MakeRefMatrix(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void YmGenerater_MakeRefMatrix_wrapper(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t iVar1;
    iVar1 = YmGenerater_MakeRefMatrix(0x0u, (uintptr_t)((struct o_10052a80_1 *)(*out_ecx)), (*out_eax), (uintptr_t)((struct o_10052a80_1 *)(*out_ecx)), (*out_edx), out_edx);
    *out_eax = (uint32_t)(iVar1 != 0);
    return;
}

#undef YmGenerater_MakeRefMatrix

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGenerater_MakeRefMatrix_wrapper(a0, a1, a2) YmGenerater_MakeRefMatrix_wrapper((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
