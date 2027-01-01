/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100098e0 */
#define XI_TYPED
#include "CDx_EndAndApplyStateBlock_100098e0.h"

uintptr_t CDx_EndAndApplyStateBlock(struct o_100098e0_0 *param_1, uint32_t param_2, struct o_10002780_0 *param_3, uintptr_t param_4, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t reg_eax = in_eax;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    struct o_n17752 **t1;
    uintptr_t t2;
    struct o_n17752 **t3;
    uintptr_t t4;
    if (((uint8_t)param_4) != 1u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)param_4);
    }
    else
    {
        t1 = param_1->f_c;
        reg_eax = (uintptr_t)t1;
        t2 = XI_CALL((uintptr_t)(*t1)->f_d4, 0x12u, (uintptr_t)0u, (uintptr_t)(*t1), (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)param_3);
        eax = t2;
    }
    if (param_3->f_0 != 0)
    {
        ecx = param_3->f_0;
        if (ecx != 0xffffffffu)
        {
            t3 = param_1->f_c;
            reg_eax = (uintptr_t)t3;
            t4 = XI_CALL((uintptr_t)(*t3)->f_d8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)t3, (uintptr_t)ecx);
            eax = t4;
        }
    }
    reg_esi = in_esi;
    reg_edi = in_edi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDx_EndAndApplyStateBlock(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)CDx_EndAndApplyStateBlock((struct o_100098e0_0 *)(uintptr_t)(a0), (a1), (struct o_10002780_0 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
