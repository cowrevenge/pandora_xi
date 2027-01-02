/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011db10 */
#define XI_TYPED
#include "SjisFontCharNumGetStrWidth_PCcs_1011db10.h"
#include "char_is_double_byte_lead_1011da80.h"

uint32_t SjisFontCharNumGetStrWidth_PCcs(void *self, uint8_t *arg1, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    if ((*arg1) == 0u)
    {
        edx = (uintptr_t)arg1;
        esi = 0u;
        goto L_1011db2d;
    }
    ecx = (uintptr_t)self;
    edx = (uintptr_t)arg1;
    esi = 0u;
L_1011db1c:;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (char_is_double_byte_lead(edx, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    if ((*(uint8_t *)(t1 + t3)) != 0u)
    {
        ecx = t2;
        edx = (uint32_t)t1 + (uint32_t)t3;
        esi = esi + 1u;
        goto L_1011db1c;
    }
    edx = (uint32_t)t1 + (uint32_t)t3;
    esi = esi + 1u;
L_1011db2d:;
    *out_edx = edx;
    return esi;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SjisFontCharNumGetStrWidth_PCcs(a0, a1, a2, a3, a4) SjisFontCharNumGetStrWidth_PCcs((void *)(uintptr_t)(a0), (uint8_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
