/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022ac60 */
#define XI_TYPED
#include "KaMenuEvitem_LBoxOnDrawCalc_1022ac60.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "KaMenuEvitem_fn_10087650_10087650.h"
#include "KaMenuEvitem_fn_1022a2a0_1022a2a0.h"

uintptr_t KaMenuEvitem_LBoxOnDrawCalc(struct o_1022ac60_0 *self, uintptr_t in_edx, uint32_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (self->f_90 != 0)
    {
        eax = self->f_90;
        goto L_1022ac93;
    }
    eax = self->f_90;
    *out_edx = in_edx;
    t1 = KaMenuEvitem_fn_10087650(eax);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1022ac93;
    }
    *out_edx = edx;
    (XI_AT(-8) KaMenuEvitem_fn_1022a2a0((struct o_1022a2a0_0 *)self, eax, out_ecx, out_edx));
    t3 = (*out_edx);
    edx = t3;
    t4 = g_105781f8;
    arg_0x4 = 1u;
    reg_esi = in_esi;
    *out_edx = edx;
    return KaHelpMes_ResetLoadMes((struct o_10221270_0 *)(t4 + 0x20u), arg_0x4);
L_1022ac93:;
    reg_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuEvitem_LBoxOnDrawCalc(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) KaMenuEvitem_LBoxOnDrawCalc((struct o_1022ac60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
