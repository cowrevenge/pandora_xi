/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031722e */
#define XI_TYPED
#include "free_unlock_file2_1031722e_1031722e.h"
#include "free_unlock_1031d077_1031d077.h"

uintptr_t free_unlock_file2_1031722e(void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (((int32_t)arg1) >= 20)
    {
        goto L_10317242;
    }
    reg_eax = (uint32_t)arg1 + 0x1cu;
    {
        *out_edx = in_edx;
        t1 = (uint32_t)free_unlock_1031d077((uint32_t)arg1 + 0x1cu, &pnx_callee_eax, out_edx);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    return eax;
L_10317242:;
    reg_eax = (uint32_t)arg2 + 0x20u;
    *out_edx = in_edx;
    t3 = XI_CALL_AT(0, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)((uint32_t)arg2 + 0x20u));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_unlock_file2_1031722e(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a5) free_unlock_file2_1031722e((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6))))
