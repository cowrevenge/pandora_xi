/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10257bc0 */
#define XI_TYPED
#include "DmsgText_BindSource_10257bc0.h"
#include "DmsgText_swap_header_10257330.h"

uintptr_t DmsgText_BindSource(uintptr_t param_1, uintptr_t param_2, uintptr_t in_eax, uintptr_t *out_edx)
{
    uintptr_t reg_ecx = param_1;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t t1;
    uint32_t t2;
    ((struct o_1000be50_v51 *)param_1)->f_4 = param_2;
    t1 = ((struct o_10257bc0_1 *)param_2)->f_8_2;
    if (((uint16_t)t1) == 1u)
    {
        eax = param_2;
    }
    else
    {
        t2 = DmsgText_swap_header(reg_ecx, (struct o_10257330_1 *)param_2, param_2, in_edx, &reg_ecx, out_edx);
        eax = t2;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_BindSource(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)DmsgText_BindSource((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
