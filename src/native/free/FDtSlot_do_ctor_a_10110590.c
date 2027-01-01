/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10110590 */
#define XI_TYPED
#include "FDtSlot_do_ctor_a_10110590.h"
#include "FDtObject_ctor_10112550.h"

/* not converted yet: GNString_fn_10109110 */
#ifdef XI_JUDGE32
#include "GNString_fn_10109110_10109110.h"
#define GNString_fn_10109110(a0, a1, a2, a3) (GNString_fn_10109110)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void GNString_fn_10109110(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void FDtSlot_do_ctor_a(struct o_10110590_0 *param_1, uint32_t in_ebx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (uint32_t)(FDtObject_ctor((struct o_10112550_0 *)param_1, 0u, &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    param_1->f_8 = (uint8_t)0u;
    *out_eax = eax;
    *out_edx = edx;
    t3 = (GNString_fn_10109110((uintptr_t)(&param_1->a_c[0]), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t4 = (uint32_t)(*out_edx);
    eax = (uint32_t)t3;
    edx = t4;
    *out_eax = eax;
    *out_edx = edx;
    t5 = (uint32_t)(GNString_fn_10109110((uintptr_t)(&param_1->a_c[2]), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t6 = (uint32_t)(*out_edx);
    eax = t5;
    edx = t6;
    *out_edx = edx;
    (GNString_fn_10109110((uintptr_t)(&param_1->a_c[4]), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t7 = (uint32_t)(*out_edx);
    edx = t7;
    param_1->f_38 = 0u;
    param_1->f_40 = 0;
    param_1->f_3c = 0u;
    param_1->f_44 = 0;
    param_1->f_4c = 0;
    param_1->f_48 = 0;
    param_1->f_30 = (uintptr_t)c_10332eb0;
    param_1->f_34 = (uint8_t)1u;
    param_1->f_40 = (struct o_10110800_v152 *)(&param_1->f_44);
    param_1->f_48 = (struct o_1010afc0_v1 *)(&param_1->f_38);
    param_1->f_36 = (uint16_t)0u;
    param_1->f_0 = (uintptr_t)c_10332eb4;
    param_1->f_24 = 0;
    param_1->f_28 = 0;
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
#define FDtSlot_do_ctor_a(a0, a1, a2, a3, a4, a5, a6, a7) FDtSlot_do_ctor_a((struct o_10110590_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
