/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fad00 */
#define XI_TYPED
#include "YkWndMapMain_fn_101fad00_101fad00.h"
#include "YkWndMapMain_HideItem_101fad40.h"

void YkWndMapMain_fn_101fad00(struct o_101fad00_0 *param_1, uint32_t param_2, uintptr_t in_eax, uintptr_t *out_edx)
{
    uint32_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    YkWndMapMain_HideItem((struct o_101fad40_0 *)param_1, 0u);
    eax = param_2 * 0x140u;
    ecx = (uintptr_t)(&param_1->a_174[(int32_t)param_2]);
    edx = 0xau;
L_101fad21:;
    if (((int8_t)((struct o_100b3690_v1 *)ecx)->f_0) >= 0)
    {
        eax = (eax & 0xffff0000u) | ((struct o_100b3690_v1 *)ecx)->f_0;
    }
    else
    {
        eax = (eax & 0xffff0000u) | ((struct o_100b3690_v1 *)ecx)->f_0;
        ((struct o_100b3690_v1 *)ecx)->f_0 = (uint16_t)((uint16_t)((eax & 0xffffff00u) | ((uint8_t)(eax | 1u))));
        eax = (eax & 0xffffff00u) | ((uint8_t)(eax | 1u));
    }
    if (edx != 1u)
    {
        ecx = (uintptr_t)((((struct o_100b3690_v1 *)ecx) + (1)));
        edx = edx - 1u;
        goto L_101fad21;
    }
    reg_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_fn_101fad00(a0, a1, a2, a3) YkWndMapMain_fn_101fad00((struct o_101fad00_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
