/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a1500 */
#define XI_TYPED
#include "FsHistory_getString_101a1500.h"
#include "FsHistory_do_GetCharLength_1018fdf0.h"

void FsHistory_getString(struct o_101a1500_0 *param_1, struct o_10109000_v5 *param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    if (param_1->a_5ec_4[(int32_t)(param_1->f_618_4)] != 0u)
    {
        eax = param_1->f_618_4;
        ecx = param_1->a_5ec_4[(int32_t)(param_1->f_618_4)];
        goto L_101a151a;
    }
    reg_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = 0u;
        return;
    }
L_101a151a:;
    if (((int32_t)param_3) < ((int32_t)ecx))
    {
        goto L_101a1557;
    }
    t1 = ecx;
    esi = (uintptr_t)(&param_1->a_4[(int32_t)eax]);
    edi = (uintptr_t)param_2;
    ecx = t1 >> 2u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (0u ? (-4) : 4u);
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    ecx = t1 & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (0u ? (-1) : 1u);
        edi = (uint32_t)edi + (0u ? (-1) : 1u);
        ecx--;
    }
    reg_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = param_1->a_5ec_4[(int32_t)(param_1->f_618_4)] - 1u;
        return;
    }
L_101a1557:;
    t2 = (uintptr_t)(&param_1->a_4[(int32_t)eax]);
    *out_eax = eax;
    t3 = FsHistory_do_GetCharLength(eax * 0x4bu, t2, (uintptr_t)param_2, param_3 - 1u, 0u, (*out_edx), &pnx_callee_eax);
    eax = t3;
    param_2->a_0[(int32_t)eax] = (uint8_t)0u;
    reg_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsHistory_getString(a0, a1, a2, a3, a4, a5, a6) FsHistory_getString((struct o_101a1500_0 *)(uintptr_t)(a0), (struct o_10109000_v5 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
