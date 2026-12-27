/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10055650 */
#define XI_TYPED
#include "YmSchedulerTask_free_buffers_10055650.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: CXiSchStatus_Destructor */
#ifdef XI_JUDGE32
#include "CXiSchStatus_Destructor_1018c620.h"
#define CXiSchStatus_Destructor(a0, a1, a2, a4, a5, a6) (CXiSchStatus_Destructor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
extern void CXiSchStatus_Destructor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void YmSchedulerTask_free_buffers(struct o_10055650_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10055650_v11 *esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    if (self->f_4 == 0u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = self->f_4;
        *out_eax = operator_delete(eax, out_eax, out_ecx);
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
        t3 = operator_delete(eax, out_eax, out_ecx);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    if (self->f_0 != 0)
    {
        esi = self->f_0;
        *out_edx = edx;
        t5 = (CXiSchStatus_Destructor((uintptr_t)esi, eax, (*out_edx), out_eax, out_ecx, out_edx), 0u);
        t6 = (*out_ecx);
        t7 = (uint32_t)(*out_edx);
        *out_eax = operator_delete((uintptr_t)esi, out_eax, out_ecx);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_free_buffers(a0, a1, a2, a3, a4, a5) YmSchedulerTask_free_buffers((struct o_10055650_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
