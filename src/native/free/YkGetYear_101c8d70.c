/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c8d70 */
#define XI_TYPED
#include "YkGetYear_101c8d70.h"
#include "sqLocalTime_101c8d10.h"
#include "xiGetTime_100dbe10.h"

void YkGetYear(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_esi = 0u;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    struct o_10028cd0_v255 *t4;
    *out_edx = in_edx;
    t1 = (XI_AT(-4) xiGetTime(0u, (void *)self, (*out_edx), out_ecx, out_edx));
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = (uint32_t)t3;
    *out_eax = eax;
    t4 = ((struct o_10028cd0_v255 *)(XI_AT(-8) sqLocalTime((*out_edx), reg_esi, eax, out_ecx, out_edx)));
    eax = (uintptr_t)t4;
    if (((struct o_10028cd0_v255 *)eax) == 0)
    {
        goto L_101c8d8b;
    }
    {
        *out_eax = ((struct o_10028cd0_v255 *)eax)->f_14 + 0x76cu;
        return;
    }
L_101c8d8b:;
    {
        *out_eax = 0x76cu;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkGetYear(a0, a1, a2, a3) (XI_SP(a0) YkGetYear((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
