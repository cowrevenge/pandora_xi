/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010c860 */
#define XI_TYPED
#include "FDtFileParser_dtor_1010c860.h"
#include "NetCellFont_Release_101090a0.h"

void FDtFileParser_dtor(struct o_1010c860_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uint32_t edi;
    uintptr_t edx;
    void *esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    param_1->f_0 = (uintptr_t)c_10332e6c;
    *out_edx = in_edx;
    t1 = (XI_AT(-12) NetCellFont_Release((struct o_101090a0_0 *)(&param_1->a_8e0[0]), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    esi = (void *)(&param_1->p_8dc);
    edi = 0x10u;
L_1010c880:;
    *out_eax = eax;
    *out_edx = edx;
    t3 = (XI_AT(-12) NetCellFont_Release((struct o_101090a0_0 *)(((void *)((unsigned char *)esi - XI_BY(8, 16)))), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    esi = ((void *)((unsigned char *)esi - XI_BY(8, 16)));
    if (edi != 1u)
    {
        edi = edi - 1u;
        goto L_1010c880;
    }
    *out_esi = in_esi;
    reg_edi = in_edi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtFileParser_dtor(a0, a1, a2, a3, a4, a5) (XI_SP(a1) FDtFileParser_dtor((struct o_1010c860_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
