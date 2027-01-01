/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100abcb0 */
#define XI_TYPED
#include "CXiDollActor_do_ConstructBase_100abcb0.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "fn_10026e90_10026e90.h"

/* not converted yet: CMoAttachments_Construct */
#ifdef XI_JUDGE32
#include "CMoAttachments_Construct_1003b540.h"
#define CMoAttachments_Construct(a0, a1, a2, a3, a4, a5) (CMoAttachments_Construct)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void CMoAttachments_Construct(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: CXiActor_ConstructBase */
#ifdef XI_JUDGE32
#include "CXiActor_ConstructBase_10081cf0.h"
#ifdef XI_STACK
#define CXiActor_ConstructBase(sp, a0, a1, a3, a4, a5, a6) (CXiActor_ConstructBase)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define CXiActor_ConstructBase(sp, a0, a1, a3, a4, a5, a6) (CXiActor_ConstructBase)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void CXiActor_ConstructBase(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CXiActor_ConstructBase(sp, ...) (CXiActor_ConstructBase)(__VA_ARGS__)
#endif
void CXiDollActor_do_ConstructBase(struct o_100abcb0_0 *param_1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    {
        pnx_callee_eax = in_eax;
        *out_edx = in_edx;
        t1 = (CXiActor_ConstructBase(-16, (uintptr_t)param_1, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        (CMoAttachments_Construct((uintptr_t)(&param_1->f_c4), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    ecx = t3;
    edx = t4;
    param_1->f_0 = (struct o_100ac0f0_v13 *)c_1032f938;
    param_1->f_c4 = (uintptr_t)c_1032f91c;
    param_1->f_424 = (uint8_t)0u;
    param_1->f_425 = (uint8_t)0u;
    param_1->f_426 = (uint8_t)0u;
    *out_eax = (uintptr_t)(&param_1->a_108[47].f_c);
    *out_edx = edx;
    t5 = fn_10026e90((struct o_10026e90_0 *)(&param_1->a_108[47].f_c), (struct o_10026e90_1 *)(&g_10487fb8), out_edx);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    *out_eax = eax;
    *out_edx = edx;
    t7 = fn_10026e90((struct o_10026e90_0 *)(&param_1->a_108[48].f_c), (struct o_10026e90_1 *)(&g_10487fb8), out_edx);
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    *out_edx = edx;
    (XI_AT(-20) CMoAttachments_SetCaster((struct o_1003b7b0_0 *)(&param_1->f_c4), 0, (*out_edx), &pnx_callee_eax, out_edx));
    t9 = (*out_edx);
    edx = t9;
    param_1->f_434 = 0x3f800000u;
    param_1->f_438 = 0x3f800000u;
    param_1->f_43c = 0x3f800000u;
    eax = (uintptr_t)(&param_1->a_108[0]);
    ecx = 0x30u;
L_100abd36:;
    ((struct o_100abcb0_v58 *)eax)->f_4 = 0u;
    *(uint32_t *)&((struct o_100abcb0_v58 *)eax)->f_0 = 0u;
    ((struct o_100abcb0_v58 *)eax)[-1].f_c = 0;
    if (((uint32_t)ecx) != 1u)
    {
        eax = (uintptr_t)((((struct o_100abcb0_v58 *)eax) + (1)));
        ecx = ((uint32_t)ecx) - 1u;
        goto L_100abd36;
    }
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    *out_edx = edx;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

#undef CMoAttachments_Construct
#undef CXiActor_ConstructBase

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiDollActor_do_ConstructBase(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) CXiDollActor_do_ConstructBase((struct o_100abcb0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
