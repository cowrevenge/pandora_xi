/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a9d30 */
#define XI_TYPED
#include "XiControlActor_fn_100a9d30_100a9d30.h"
#include "CMoTask_Destructor_100747c0.h"
#include "YmResource_dtor_1003b5c0.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: CXiSchStatus_Destructor */
#ifdef XI_JUDGE32
#include "CXiSchStatus_Destructor_1018c620.h"
#ifdef XI_STACK
#define CXiSchStatus_Destructor(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(CXiSchStatus_Destructor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define CXiSchStatus_Destructor(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(CXiSchStatus_Destructor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t CXiSchStatus_Destructor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CXiSchStatus_Destructor(sp, ...) (CXiSchStatus_Destructor)(__VA_ARGS__)
#endif
void XiControlActor_fn_100a9d30(struct o_100a9d30_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    t1 = self->a_34[18];
    self->f_0 = (struct o_1000b3f0_v38 *)c_1032e808;
    self->a_34[0] = (uintptr_t)c_1032e7ec;
    if (t1 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        edi = t1;
        *out_edx = in_edx;
        t2 = CXiSchStatus_Destructor(-16, edi, in_eax, (*out_edx), out_eax, out_ecx, out_edx);
        t3 = (uint32_t)(*out_ecx);
        t4 = (*out_edx);
        t5 = (uint32_t)(XI_AT(-20) operator_delete(edi, out_eax, out_ecx));
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_eax = eax;
    *out_edx = edx;
    t7 = ((XI_AT(-16) YmResource_dtor((struct o_1003b5c0_0 *)(&self->a_34[0]), edx, out_edx)), 0u);
    t8 = (*out_edx);
    *out_edx = t8;
    (XI_AT(-12) CMoTask_Destructor((uintptr_t)self, t7, out_edx));
    return;
    return;
}

#undef CXiSchStatus_Destructor

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_fn_100a9d30(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) XiControlActor_fn_100a9d30((struct o_100a9d30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
