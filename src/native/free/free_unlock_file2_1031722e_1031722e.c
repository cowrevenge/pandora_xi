/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031722e */
#define XI_TYPED
#include "free_unlock_file2_1031722e_1031722e.h"
#include "free_unlock_1031d077_1031d077.h"

void free_unlock_file2_1031722e(void *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t t1;
    uint32_t t2;
    if (((int32_t)arg1) >= 20)
    {
        goto L_10317242;
    }
    free_unlock_1031d077(arg1 + 0x1cu, &pnx_callee_eax, out_edx);
    t1 = (uint32_t)(*out_edx);
    *out_edx = t1;
    return;
L_10317242:;
    *out_edx = in_edx;
    XI_CALL((uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((uint32_t)((uint32_t)(arg2 + 0x20u))));
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_unlock_file2_1031722e(a0, a1, a2, a3, a4, a5, a6) free_unlock_file2_1031722e((void *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6))
