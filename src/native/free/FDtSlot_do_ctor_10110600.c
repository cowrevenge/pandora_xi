/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10110600 */
#define XI_TYPED
#include "FDtSlot_do_ctor_10110600.h"
#include "FDtNode_do_read_members_10110700.h"
#include "FDtObject_ctor_10112550.h"

/* not converted yet: GNString_fn_10109110 */
#ifdef XI_JUDGE32
#include "GNString_fn_10109110_10109110.h"
#define GNString_fn_10109110(a0, a1, a2, a3) (GNString_fn_10109110)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void GNString_fn_10109110(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void FDtSlot_do_ctor(struct o_10110600_0 *param_1, struct o_10110600_1 *param_2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    struct x_FsWordEntry *t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (uint32_t)(FDtObject_ctor((struct o_10112550_0 *)param_1, 0u, &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    param_1->f_8 = (uint8_t)0u;
    *out_eax = (uint32_t)eax;
    *out_edx = (uint32_t)edx;
    t3 = (GNString_fn_10109110((uintptr_t)(&param_1->a_c[0]), &pnx_callee_eax, out_ecx, out_edx), ((struct x_FsWordEntry *)pnx_callee_eax));
    t4 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t3;
    edx = t4;
    *out_eax = (uintptr_t)((struct x_FsWordEntry *)eax);
    *out_edx = (uint32_t)edx;
    t5 = (GNString_fn_10109110((uintptr_t)(&param_1->p_14), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t6 = (uint32_t)(*out_edx);
    eax = t5;
    edx = t6;
    *out_edx = (uint32_t)edx;
    (GNString_fn_10109110((uintptr_t)(&param_1->p_1c), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t7 = (uint32_t)(*out_edx);
    edx = t7;
    param_1->f_38 = 0u;
    param_1->f_40 = 0;
    param_1->f_3c = 0u;
    param_1->f_44 = 0;
    param_1->f_4c = 0;
    param_1->f_48 = 0;
    param_1->f_48 = (struct o_1010afc0_v1 *)(&param_1->f_38);
    param_1->f_40 = (struct o_10110800_v152 *)(&param_1->f_44);
    param_1->f_30 = (uintptr_t)c_10332eb0;
    param_1->f_34 = (uint8_t)1u;
    param_1->f_36 = (uint16_t)0u;
    param_1->f_0 = (uintptr_t)c_10332eb4;
    param_1->f_24 = 0;
    param_1->f_28 = 0;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (uintptr_t)((struct x_FsWordEntry *)(*out_eax));
        (XI_AT(-16) FDtNode_do_read_members(0u, (struct o_10110700_1 *)param_1, (struct o_10110700_2 *)param_2, (uint32_t)(*out_ebx), reg_edi, (*out_esi), (uint32_t)(*out_ebx), (struct o_10110700_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t8 = (*out_edx);
    edx = t8;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

#undef GNString_fn_10109110

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSlot_do_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a5) FDtSlot_do_ctor((struct o_10110600_0 *)(uintptr_t)(a0), (struct o_10110600_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
