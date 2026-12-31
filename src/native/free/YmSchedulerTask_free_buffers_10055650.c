/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10055650 */
#define XI_TYPED
#include "YmSchedulerTask_free_buffers_10055650.h"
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
void YmSchedulerTask_free_buffers(struct o_10018e90_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    if (self->f_4 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = self->f_4;
        *out_eax = (XI_AT(-12) operator_delete(eax, out_eax, out_ecx));
        t1 = (uint32_t)(*out_ecx);
        t2 = (*out_edx);
        ecx = t1;
        edx = t2;
    }
    if (self->f_8 == 0)
    {
        eax = self->f_8;
    }
    else
    {
        eax = self->f_8;
        *out_eax = eax;
        t3 = (XI_AT(-12) operator_delete(eax, out_eax, out_ecx));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    if (self->f_0 != 0)
    {
        esi = self->f_0;
        *out_edx = edx;
        t5 = CXiSchStatus_Destructor(-8, esi, eax, (*out_edx), out_eax, out_ecx, out_edx);
        t6 = (uint32_t)(*out_ecx);
        t7 = (*out_edx);
        *out_eax = (XI_AT(-12) operator_delete(esi, out_eax, out_ecx));
    }
    return;
}

#undef CXiSchStatus_Destructor

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_free_buffers(a0, a1, a2, a3, a4, a5) (XI_SP(a2) YmSchedulerTask_free_buffers((struct o_10018e90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
