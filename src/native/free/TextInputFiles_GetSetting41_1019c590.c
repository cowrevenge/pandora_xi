/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019c590 */
#define XI_TYPED
#include "TextInputFiles_GetSetting41_1019c590.h"
#include "config_get_value_10193850.h"
#include "sqPolconSetNonOperationTimeEnable_103113c6.h"

uintptr_t TextInputFiles_GetSetting41(uintptr_t param_1, uintptr_t in_eax, uintptr_t in_ecx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    *out_ecx = param_1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t1 = (config_get_value(0x41u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t2 = (uintptr_t)((void *)(*out_ecx));
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((int32_t)eax) >= 0)
    {
        reg_eax = eax;
        t4 = sqPolconSetNonOperationTimeEnable(((void *)(*out_ecx)), (*out_edx));
        eax = t4;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_GetSetting41(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)TextInputFiles_GetSetting41((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
