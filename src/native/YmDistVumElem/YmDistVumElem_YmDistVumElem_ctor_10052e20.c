/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052e20 */
#define XI_TYPED
#include "YmDistVumElem_YmDistVumElem_ctor_10052e20.h"

/* not converted yet: YmAnmElem_fn_1003fb70 */
#ifdef XI_JUDGE32
#include "YmAnmElem_fn_1003fb70_1003fb70.h"
#ifdef XI_STACK
#define YmAnmElem_fn_1003fb70(sp, a0, a2, a3, a4, a5) (YmAnmElem_fn_1003fb70)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define YmAnmElem_fn_1003fb70(sp, a0, a2, a3, a4, a5) (YmAnmElem_fn_1003fb70)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void YmAnmElem_fn_1003fb70(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmAnmElem_fn_1003fb70(sp, ...) (YmAnmElem_fn_1003fb70)(__VA_ARGS__)
#endif
void YmDistVumElem_YmDistVumElem_ctor(struct o_10052e20_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t edx;
    uint32_t t1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (uint32_t)(*out_esi);
        (YmAnmElem_fn_1003fb70(-8, (uintptr_t)param_1, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t1 = (uint32_t)(*out_edx);
    edx = t1;
    param_1->f_0 = (struct o_10037ac0_v73 *)c_1032b358;
    param_1->f_176 = (uint16_t)0x1c4u;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

#undef YmAnmElem_fn_1003fb70

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmDistVumElem_YmDistVumElem_ctor(a0, a1, a2, a3, a4, a5) (XI_SP(a1) YmDistVumElem_YmDistVumElem_ctor((struct o_10052e20_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
