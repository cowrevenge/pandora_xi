/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10110680 */
#define XI_TYPED
#include "FDtNode_createSlot_10110680.h"
#include "FDtObject_ctor_10112550.h"

/* not converted yet: GNString_fn_10109110 */
#ifdef XI_JUDGE32
#include "GNString_fn_10109110_10109110.h"
#define GNString_fn_10109110(a0, a1, a2, a3) (GNString_fn_10109110)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void GNString_fn_10109110(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: GNString_ctor_RC8GNString */
#ifdef XI_JUDGE32
#include "GNString_ctor_RC8GNString_101091b0.h"
#ifdef XI_STACK
#define GNString_ctor_RC8GNString(sp, a0, a1, a3, a4, a5, a6) (GNString_ctor_RC8GNString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define GNString_ctor_RC8GNString(sp, a0, a1, a3, a4, a5, a6) (GNString_ctor_RC8GNString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void GNString_ctor_RC8GNString(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define GNString_ctor_RC8GNString(sp, ...) (GNString_ctor_RC8GNString)(__VA_ARGS__)
#endif
void FDtNode_createSlot(struct o_10110680_0 *param_1, uintptr_t param_2, uintptr_t param_3, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_eax = param_2;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (FDtObject_ctor((struct o_10112550_0 *)param_1, param_2, &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    param_1->f_8 = (uint8_t)0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_esi = (uint32_t)(*out_esi);
        t3 = (GNString_ctor_RC8GNString(-16, (uintptr_t)(&param_1->a_c[0]), param_3, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    *out_eax = eax;
    *out_edx = edx;
    t5 = (GNString_fn_10109110((uintptr_t)(&param_1->a_c[2]), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    (GNString_fn_10109110((uintptr_t)(&param_1->a_c[4]), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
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
    param_1->f_2c = 0u;
    param_1->f_50 = 0u;
    param_1->f_54 = 0u;
    param_1->f_58 = 0u;
    param_1->f_24 = 0;
    param_1->f_28 = 0;
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

#undef GNString_fn_10109110
#undef GNString_ctor_RC8GNString

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtNode_createSlot(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) FDtNode_createSlot((struct o_10110680_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
