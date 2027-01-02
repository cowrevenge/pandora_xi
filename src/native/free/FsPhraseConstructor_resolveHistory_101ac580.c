/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ac580 */
#define XI_TYPED
#include "FsPhraseConstructor_resolveHistory_101ac580.h"
#include "FsHistory_addString_101a1470.h"
#include "FsHistory_reset_101a16b0.h"
#include "FsHistory_setString_101a1580.h"

void FsPhraseConstructor_resolveHistory(struct o_101ac580_0 *param_1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ecx = (uintptr_t)param_1;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_10002760_0 *esi;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    reg_edx = in_edx;
    (FsHistory_reset((uintptr_t)(&param_1->a_0[42]), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t1 = reg_edx;
    edx = t1;
    if (((int32_t)param_1->f_a50) <= ((int32_t)param_1->f_a54))
    {
        eax = param_1->f_a50;
        t3 = param_1->f_888;
        edx = t3;
        esi = (struct o_10002760_0 *)(&param_1->f_6c4);
        loc_c = t3;
    }
    else
    {
        eax = param_1->f_a50;
        t2 = param_1->f_888;
        esi = (struct o_10002760_0 *)(&param_1->f_88c);
        loc_c = t2;
    }
    *out_eax = eax;
    reg_edx = edx;
    t4 = FsHistory_setString_101a1580((struct o_101a1580_0 *)(&param_1->a_0[42]), reg_esi, reg_edi, reg_ebp, esi, loc_c, 0u, &reg_ecx, &reg_edx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp);
    t5 = reg_edx;
    eax = t4;
    edx = t5;
    (XI_AT(-64) FsHistory_addString((struct o_101a1470_0 *)(&param_1->a_0[42]), (struct x_XiDateTime *)(&g_103d3c84), 0u, 0u, reg_ebp, reg_edi, reg_edx, &reg_edx));
    reg_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPhraseConstructor_resolveHistory(a0, a1, a2, a3) FsPhraseConstructor_resolveHistory((struct o_101ac580_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
