/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026f220 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Mdl_do_AppendPair44_1026f220.h"
#include "SqmdModel_AppendPair44_10279550.h"

void Mdl_do_AppendPair44(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (param_1 != 0xffffffffu)
    {
        ecx = param_1;
    }
    else
    {
        ecx = (uint32_t)g_1099aecc - 1u;
    }
    t1 = (uintptr_t)(*(struct o_1026f490_v5 **)((unsigned char *)g_1099aedc + XI_BY(0xbc, 0xcc) + ((int32_t)param_2) * XI_BY(192, 212)));
    t2 = *(uintptr_t *)((unsigned char *)g_1099aed0 + XI_BY(0xa8, 0xcc) + ((int32_t)ecx) * XI_BY(172, 212));
    *out_edx = g_1099aed0;
    t3 = g_1099aed0;
    (XI_AT(-12) SqmdModel_AppendPair44((void *)XI_NARROW((intptr_t)(int32_t)(ecx * 0x2bu)), (struct o_10279550_1 *)t2, t1, (*out_eax), reg_ebp, reg_edi, (*out_edx), reg_esi, out_edx));
    t4 = (*out_edx);
    edx = t4;
    *out_edx = edx;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mdl_do_AppendPair44(a0, a1, a2, a3, a4, a5) (XI_SP(a2) Mdl_do_AppendPair44((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
