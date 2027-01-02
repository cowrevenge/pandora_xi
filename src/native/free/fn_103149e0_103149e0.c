/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103149e0 */
#define XI_TYPED
#include "fn_103149e0_103149e0.h"
#include "free_getptd_1031a04d_1031a04d.h"

uintptr_t fn_103149e0(void *self, uintptr_t in_edx, uintptr_t *out_edx, uint32_t in_fs_base)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    struct o_100fe5f0_2 *t1;
    uint32_t t2;
    uint32_t t3;
    t1 = ((struct o_100fe5f0_2 *)(XI_AT(-4) free_getptd_1031a04d(self, 0u, 0u, 0u, in_edx, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)));
    t2 = (uint32_t)(*out_edx);
    t3 = (t1->f_14 * 0x343fdu) + 0x269ec3u;
    t1->f_14 = t3;
    *out_edx = t2;
    return (t3 >> 0x10u) & 0x7fffu;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_103149e0(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) fn_103149e0((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (a4))))
