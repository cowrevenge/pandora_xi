/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009aaf0 */
#define XI_TYPED
#include "XiAtelBuff_XiAtelBuff_can_dig_1009aaf0.h"
#include "CalcMove_fn_100956a0_100956a0.h"

void XiAtelBuff_XiAtelBuff_can_dig(struct o_10084370_v0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t eax;
    struct o_1007aaf0_v156 *ecx;
    uint32_t t1;
    struct o_1007aaf0_v156 *t2;
    t1 = (uint32_t)CalcMove_fn_100956a0((struct o_10084350_v0 *)param_1, 0xffu);
    t2 = ((struct o_1007aaf0_v156 *)(*out_ecx));
    eax = t1;
    ecx = t2;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1009ab01;
    }
    {
        *out_eax = eax & 0xffffff00u;
        return;
    }
L_1009ab01:;
    if ((ecx->f_123_1 & 7u) == 2u)
    {
        eax = (eax & 0xffffff00u) | (ecx->f_123_1 & 7u);
        goto L_1009ab18;
    }
    eax = (eax & 0xffffff00u) | (ecx->f_123_1 & 7u);
    if (((uint8_t)eax) == 3u)
    {
        goto L_1009ab18;
    }
    if (((uint8_t)eax) == 4u)
    {
        goto L_1009ab18;
    }
    {
        *out_eax = eax & 0xffffff00u;
        return;
    }
L_1009ab18:;
    {
        *out_eax = (eax & 0xffffff00u) | 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_XiAtelBuff_can_dig(a0, a1, a2, a3) XiAtelBuff_XiAtelBuff_can_dig((struct o_10084370_v0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
