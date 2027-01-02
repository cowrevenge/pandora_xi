/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10156d90 */
#define XI_TYPED
#include "TargetMenu_TableHolderCtor_10156d90.h"
#include "DmsgText_Clear_10257b80.h"
#include "Scene_GetTableValue_1025b580.h"
#include "TextInputFiles_EntriesCtorEmpty_101c5920.h"

void TargetMenu_TableHolderCtor(struct o_10156d90_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_edx = in_edx;
    t1 = DmsgText_Clear((struct o_10257b40_0 *)(&param_1->a_810[0]));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = ((XI_AT(-12) TextInputFiles_EntriesCtorEmpty((uintptr_t)(&param_1->a_860[0]), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
    param_1->f_870 = 0u;
    param_1->f_0 = (uintptr_t)c_10335220;
    *out_eax = eax;
    t6 = Scene_GetTableValue(0x3eu, edx, out_edx);
    eax = t6;
    param_1->f_4 = eax;
    param_1->f_8 = 0xffffffffu;
    edi = (uintptr_t)(&param_1->p_c);
    eax = 0u;
    ecx = 0x100u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    param_1->f_40c = (uint32_t)eax;
    eax = (uintptr_t)(&param_1->p_410);
    ecx = 0x10u;
L_10156deb:;
    ((struct o_10156d90_v39 *)eax)->f_0 = 0xffffffffu;
    if (((uint32_t)ecx) != 1u)
    {
        eax = (uintptr_t)((((struct o_10156d90_v39 *)eax) + (1)));
        ecx = ((uint32_t)ecx) - 1u;
        goto L_10156deb;
    }
    *out_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_TableHolderCtor(a0, a1, a2, a3, a4, a5) (XI_SP(a1) TargetMenu_TableHolderCtor((struct o_10156d90_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
