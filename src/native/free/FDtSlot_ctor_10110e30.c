/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10110e30 */
#define XI_TYPED
#include "FDtSlot_ctor_10110e30.h"
#include "FDtObject_ctor_10112550.h"

/* not converted yet: GNString_fn_10109110 */
#ifdef XI_JUDGE32
#include "GNString_fn_10109110_10109110.h"
#define GNString_fn_10109110(a0, a1, a2, a3) (GNString_fn_10109110)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void GNString_fn_10109110(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void FDtSlot_ctor(struct o_10110e30_0 *param_1, uintptr_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    *out_eax = param_2;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (uint32_t)(FDtObject_ctor((struct o_10112550_0 *)param_1, param_2, &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    t3 = (GNString_fn_10109110((uintptr_t)(&param_1->a_8[0]), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t4 = (*out_edx);
    eax = (uint32_t)t3;
    edx = t4;
    *out_eax = eax;
    *out_edx = edx;
    t5 = (uint32_t)(GNString_fn_10109110((uintptr_t)(&param_1->p_10), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    (GNString_fn_10109110((uintptr_t)(&param_1->p_18), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    param_1->f_2c = 0;
    param_1->f_34 = 0;
    param_1->f_30 = 0;
    param_1->f_38 = 0;
    param_1->f_40 = 0;
    param_1->f_3c = 0;
    param_1->f_3c = (struct o_10110ca0_v202 *)(&param_1->f_2c);
    param_1->f_34 = (struct o_n18163 *)(&param_1->f_38);
    param_1->f_24 = (uintptr_t)c_10332ed4;
    param_1->f_28 = (uint8_t)1u;
    param_1->f_2a = (uint16_t)0u;
    param_1->f_4c = 0u;
    param_1->f_54 = 0;
    param_1->f_50 = 0u;
    param_1->f_58 = 0u;
    param_1->f_60 = 0;
    param_1->f_5c = 0;
    param_1->f_44 = (uintptr_t)c_10332ed8;
    param_1->f_48 = (uint8_t)1u;
    param_1->f_54 = (struct o_10112000_12 *)(&param_1->f_58);
    param_1->f_5c = (struct o_1006baf0_1 *)(&param_1->f_4c);
    param_1->f_4a = (uint16_t)0u;
    param_1->f_20 = 0u;
    param_1->f_64 = 0u;
    param_1->f_68 = 0u;
    param_1->f_0 = (uintptr_t)c_10332edc;
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

#undef GNString_fn_10109110

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSlot_ctor(a0, a1, a2, a3, a4, a5, a6) FDtSlot_ctor((struct o_10110e30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
