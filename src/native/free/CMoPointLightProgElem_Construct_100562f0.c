/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100562f0 */
#define XI_TYPED
#include "CMoPointLightProgElem_Construct_100562f0.h"

/* not converted yet: CMoElem_Constructor */
#ifdef XI_JUDGE32
#include "CMoElem_Constructor_10044890.h"
#ifdef XI_STACK
#define CMoElem_Constructor(sp, a0, a1, a3, a4, a5, a6) (CMoElem_Constructor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define CMoElem_Constructor(sp, a0, a1, a3, a4, a5, a6) (CMoElem_Constructor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void CMoElem_Constructor(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CMoElem_Constructor(sp, ...) (CMoElem_Constructor)(__VA_ARGS__)
#endif
void CMoPointLightProgElem_Construct(struct o_100562f0_0 *param_1, uint32_t param_2, uintptr_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_edx = param_3;
    (CMoElem_Constructor(-4, (uintptr_t)param_1, 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    param_1->f_194 = param_2;
    param_1->f_0 = (struct o_10047520_v6 *)c_1032b758;
    param_1->f_176 = (uint16_t)0x1b4;
    param_1->f_1b0 = (uint8_t)0;
    param_1->f_1ac = 0xffffffff;
    param_1->f_198 = param_3;
    if (((param_2 & 0xff) == 99) || ((param_2 & 0xff) == 0x43))
    {
        param_1->f_1b1 = (uint8_t)1;
        *out_eax = (uintptr_t)param_1;
        return;
    }
    param_1->f_1b1 = (uint8_t)0;
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef CMoElem_Constructor

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoPointLightProgElem_Construct(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) CMoPointLightProgElem_Construct((struct o_100562f0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
