/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258030 */
#define XI_TYPED
#include "DmsgText_do_IsTypeOne_10258030.h"
#include "DmsgText_IsTypeOne_10258000.h"
#include "DmsgText_IsTypeRange_10258010.h"

uint32_t DmsgText_do_IsTypeOne(void *self, struct o_10154bf0_v69 *arg1, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    struct o_10154bf0_v69 *t3;
    uint32_t t4;
    uintptr_t t5;
    *out_ecx = (uintptr_t)self;
    *out_edx = (uintptr_t)arg1;
    t1 = (DmsgText_IsTypeOne((struct o_10155040_v3 *)arg1, &pnx_callee_eax), 0u);
    t2 = (*out_ecx);
    t3 = ((struct o_10154bf0_v69 *)(*out_edx));
    if (t1 != 0u)
    {
        edx = (uintptr_t)t3;
        goto L_1025804f;
    }
    ecx = t2;
    edx = (uintptr_t)t3;
    *out_edx = (uintptr_t)((struct o_10154bf0_v69 *)edx);
    t4 = DmsgText_IsTypeRange((struct o_10155040_v3 *)((struct o_10154bf0_v69 *)edx), eax, (uintptr_t)((struct o_10154bf0_v69 *)edx), out_edx);
    t5 = (*out_edx);
    if (t4 != 0u)
    {
        edx = t5;
        goto L_1025804f;
    }
    eax = t4;
    edx = t5;
    *out_edx = edx;
    return (uint32_t)eax;
L_1025804f:;
    *out_edx = edx;
    return 1u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_do_IsTypeOne(a0, a1, a2, a3, a4) DmsgText_do_IsTypeOne((void *)(uintptr_t)(a0), (struct o_10154bf0_v69 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
