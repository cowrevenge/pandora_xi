/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10192c00 */
#define XI_TYPED
#include "FsCSKButtons__getKeytopData_10192c00.h"

void FsCSKButtons__getKeytopData(uintptr_t param_1, uint32_t param_2, uintptr_t *out_eax)
{
    *out_eax = param_1;
    switch ((uint32_t)param_1)
    {
        case 0xe:
            break;
        case 0xf:
            if (param_2 == 0)
            {
                *out_eax = (uintptr_t)(((struct o_10378644 *)&g_103785ec.a_34[0].a_0[9]));
                return;
            }
            *out_eax = (uintptr_t)(((struct o_10378670 *)&g_103785ec.a_60[0].a_0[9]));
            return;
        case 0x10:
            if (param_2 == 0)
            {
                *out_eax = (uintptr_t)(((struct o_1037869c *)&g_103785ec.a_8c[0].a_0[9]));
                return;
            }
            *out_eax = (uintptr_t)(((struct o_103786c8 *)&g_103785ec.a_b8[0].a_0[9]));
            return;
        default:
            *out_eax = 0x0;
            return;
        case 0x20:
            *out_eax = (uintptr_t)(&g_10379448);
            return;
        case 0x21:
            *out_eax = (uintptr_t)(&g_10379658);
            return;
        case 0x22:
            *out_eax = (uintptr_t)(&g_10379238);
            return;
    }
    if (param_2 == 0)
    {
        *out_eax = (uintptr_t)(&g_103785ec);
        return;
    }
    *out_eax = (uintptr_t)(((struct o_10378618 *)&g_103785ec.a_8[0].a_0[9]));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsCSKButtons__getKeytopData(a0, a1, a2) FsCSKButtons__getKeytopData((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
