/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b8630 */
#define XI_TYPED
#include "XiEvent_CodeWaitZoneLoad_100b8630.h"
#include "XiZone_IsReadingExtData_1018ba60.h"

void XiEvent_CodeWaitZoneLoad(struct o_100b0380_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t reg_eax = in_eax;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    t1 = (uint32_t)XiZone_IsReadingExtData(reg_eax, out_edx);
    eax = t1;
    if (((uint8_t)eax) == 0u)
    {
        goto L_100b864b;
    }
    param_1->f_25a = (uint8_t)1u;
    *out_esi = in_esi;
    return;
L_100b864b:;
    t2 = param_1->f_256;
    param_1->f_256 = (uint16_t)((uint16_t)(t2 + 1u));
    *out_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeWaitZoneLoad(a0, a1, a2, a3, a4) XiEvent_CodeWaitZoneLoad((struct o_100b0380_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
