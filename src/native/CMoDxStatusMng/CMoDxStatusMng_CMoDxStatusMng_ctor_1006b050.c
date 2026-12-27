/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006b050 */
#define XI_TYPED
#include "CMoDxStatusMng_CMoDxStatusMng_ctor_1006b050.h"
#include "MoDX_SetInvalid_1006ad90.h"

void CMoDxStatusMng_CMoDxStatusMng_ctor(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    (MoDX_SetInvalid(((struct o_1000d950_0 *)(*out_ecx))), 0u);
    ((struct o_1006b050_2 *)(*out_edx))->f_0 = (uintptr_t)c_1032c10c;
    *out_eax = (uintptr_t)((struct o_1006b050_2 *)(*out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoDxStatusMng_CMoDxStatusMng_ctor(a0, a1, a2) CMoDxStatusMng_CMoDxStatusMng_ctor((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
