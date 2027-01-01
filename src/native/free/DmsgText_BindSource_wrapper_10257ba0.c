/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10257ba0 */
#define XI_TYPED
#include "DmsgText_BindSource_wrapper_10257ba0.h"
#include "DmsgText_BindSource_10257bc0.h"

void DmsgText_BindSource_wrapper(struct o_10257ba0_0 *param_1, struct o_10080210_v12 *param_2, uint32_t param_3, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    *out_eax = param_3;
    {
        l_8.f_0 = param_3;
        *out_edx = in_edx;
        t1 = DmsgText_BindSource((uintptr_t)param_1, (uintptr_t)param_2, (*out_eax), out_edx);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    param_1->f_8 = (uint8_t)1u;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_BindSource_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) DmsgText_BindSource_wrapper((struct o_10257ba0_0 *)(uintptr_t)(a0), (struct o_10080210_v12 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
