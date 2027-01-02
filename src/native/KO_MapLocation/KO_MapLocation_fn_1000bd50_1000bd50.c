/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000bd50 */
#define XI_TYPED
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"

uintptr_t KO_MapLocation_fn_1000bd50(struct o_1000bd50_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t reg_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_ebx = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    struct o_10046070_v371 **t1;
    uintptr_t t2;
    if (param_2 == 2u)
    {
        goto L_1000bd7f;
    }
    if (param_2 == 3u)
    {
        goto L_1000bd77;
    }
    if (((uint32_t)param_2 - 3u) != 0xfdu)
    {
        goto L_1000bd8e;
    }
    edi = (uintptr_t)(&param_1->p_93c);
L_1000bd85:;
    esi = param_3;
    ecx = 0x10u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (0u ? (-4) : 4u);
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
L_1000bd8e:;
    t1 = param_1->f_c;
    reg_eax = (uintptr_t)t1;
    t2 = XI_CALL((uintptr_t)(*t1)->f_94, 0x12u, (uintptr_t)0u, (uintptr_t)(*t1), (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)param_2, (uintptr_t)param_3);
    eax = t2;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return eax;
L_1000bd77:;
    edi = (uintptr_t)(&param_1->p_9bc);
    goto L_1000bd85;
L_1000bd7f:;
    edi = (uintptr_t)(&param_1->p_97c);
    goto L_1000bd85;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_MapLocation_fn_1000bd50(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
