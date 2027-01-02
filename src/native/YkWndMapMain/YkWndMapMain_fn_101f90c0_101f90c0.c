/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f90c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndMapMain_fn_101f90c0_101f90c0.h"
#include "YkWndMapMain_ShowMark_101f8de0.h"

uintptr_t YkWndMapMain_fn_101f90c0(struct o_101f90c0_0 *param_1, uint32_t param_2, uintptr_t param_3, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t reg_eax = in_eax;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uintptr_t eax;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    eax = (uintptr_t)(&param_1->a_174[(int32_t)param_2]);
    esi = 0xau;
L_101f90d7:;
    t1 = ((struct o_100b36d0_v1 *)eax)->f_0;
    ((struct o_100b36d0_v1 *)eax)->f_0 = (uint8_t)((uint8_t)(t1 | 8u));
    if (esi != 1u)
    {
        eax = (uintptr_t)((((struct o_100b36d0_v1 *)eax) + (1)));
        esi = esi - 1u;
        goto L_101f90d7;
    }
    t2 = *(uint8_t *)((unsigned char *)param_1 + XI_BY(0x174, 0x2a4) + ((int32_t)((param_2 * 0x140u) + ((uint32_t)param_3 * 0x20u))));
    *(uint8_t *)((unsigned char *)param_1 + XI_BY(0x174, 0x2a4) + ((int32_t)((param_2 * 0x140u) + ((uint32_t)param_3 * 0x20u)))) = (uint8_t)(t2 & 0xf7u);
    YkWndMapMain_ShowMark((struct o_101f8de0_0 *)param_1, param_3, param_2);
    *out_esi = in_esi;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_fn_101f90c0(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)YkWndMapMain_fn_101f90c0((struct o_101f90c0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
