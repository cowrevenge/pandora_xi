/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003fb70 */
#define XI_TYPED
#include "YmAnmElem_fn_1003fb70_1003fb70.h"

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
void YmAnmElem_fn_1003fb70(struct o_1003fb70_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_edx = 0x0u;
    uintptr_t puVar1;
    uint32_t iVar2;
    (CMoElem_Constructor(-4, (uintptr_t)param_1, 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    *out_ecx = pnx_callee_ecx;
    *out_esi = pnx_callee_esi;
    param_1->f_0 = (struct o_10047520_v6 *)c_1032ac90;
    param_1->f_176 = (uint16_t)0x1c0;
    puVar1 = (uintptr_t)(&param_1->p_1a8);
    iVar2 = 5;
    do
    {
        ((uint32_t *)puVar1)[-5] = 0;
        *((uint32_t *)puVar1) = 0;
        puVar1 = (uintptr_t)(((uint32_t *)puVar1) + (1));
        iVar2 = iVar2 + (-1);
    }
    while (iVar2 != 0);
    param_1->f_1bc = 0;
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef CMoElem_Constructor

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmAnmElem_fn_1003fb70(a0, a1, a2, a3, a4, a5) (XI_SP(a1) YmAnmElem_fn_1003fb70((struct o_1003fb70_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
