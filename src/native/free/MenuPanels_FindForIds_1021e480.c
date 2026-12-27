/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021e480 */
#define XI_TYPED
#include "MenuPanels_FindForIds_1021e480.h"
#include "MenuPanels_FindByName_1021e3b0.h"

/* not converted yet: YkMyroom_SetJobChange */
#ifdef XI_JUDGE32
#include "YkMyroom_SetJobChange_1025b5c0.h"
#define YkMyroom_SetJobChange(a0) ((uintptr_t)(uint32_t)(YkMyroom_SetJobChange)((uint32_t)(uintptr_t)(a0)))
#else
extern uintptr_t YkMyroom_SetJobChange(uintptr_t);
#endif
uint32_t MenuPanels_FindForIds(uintptr_t self, struct o_1002d9a0_2 *arg1, struct o_10003710_v50 *arg2, uint32_t arg3, uint32_t in_cf, uintptr_t in_eax, uint32_t in_ebx, uintptr_t in_edx, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10065250_v108 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (((int16_t)arg1->f_0) < 0)
    {
        ebp = 0u;
    }
    else
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | arg1->f_0;
        ecx = self;
        edx = in_edx;
        ebp = 0u;
        esi = (uintptr_t)arg2;
        edi = (uintptr_t)arg1;
    L_1021e49a:;
        *out_ebx = arg3;
        *out_ecx = ecx;
        *out_edx = edx;
        t1 = ((struct o_10065250_v108 *)YkMyroom_SetJobChange((uint32_t)((int16_t)eax)));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_ecx = t2;
        *out_edx = t3;
        t4 = (XI_AT(-32) MenuPanels_FindByName(0u, t1, arg3, in_cf, (struct o_10065250_v108 *)eax, ebp, in_ebx, (uintptr_t)((struct o_10080d20_v71 *)edi), edx, (uintptr_t)((uint32_t *)esi), (uintptr_t)((struct o_10080d20_v71 *)edi), (struct o_10065250_v108 *)((uint32_t *)esi), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        *((uint32_t *)esi) = t4;
        if (t4 == 0u)
        {
            eax = t4;
            ecx = t5;
            edx = t6;
        }
        else
        {
            eax = t4;
            ecx = t5;
            edx = t6;
            ebp = ebp + 1u;
        }
        if (((int16_t)((struct o_10080d20_v71 *)edi)[1].f_0) >= 0)
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((struct o_10080d20_v71 *)edi)[1].f_0;
            esi = (uintptr_t)(((uint32_t *)esi) + (1));
            edi = (uintptr_t)((((struct o_10080d20_v71 *)edi) + (1)));
            goto L_1021e49a;
        }
    }
    *out_ebx = in_ebx;
    return ebp;
    return (uint32_t)eax;
}

#undef YkMyroom_SetJobChange

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_FindForIds(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) MenuPanels_FindForIds((uintptr_t)(uintptr_t)(a0), (struct o_1002d9a0_2 *)(uintptr_t)(a1), (struct o_10003710_v50 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
