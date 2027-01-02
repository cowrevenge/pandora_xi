/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100729e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YmLoadResourceTask_dtor_100729e0.h"
#include "CMoTask_Destructor_100747c0.h"
#include "operator_delete_10311bf0.h"

void YmLoadResourceTask_dtor(struct o_100729e0_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    t1 = (uintptr_t)self->f_38;
    self->f_0 = (struct o_10037730_v6 *)c_1032c908;
    if (t1 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = t1;
        *out_eax = (XI_AT(-12) operator_delete(eax, out_eax, out_ecx));
        t2 = (uint32_t)(*out_ecx);
        t3 = (uint32_t)(*out_edx);
        self->f_38 = 0;
        ecx = t2;
        edx = t3;
    }
    if ((*(struct o_10005a40_v6916 **)((unsigned char *)self + XI_BY(0x45, 0x89))) != 0)
    {
        eax = (uintptr_t)(*(struct o_10005a40_v6916 **)((unsigned char *)self + XI_BY(0x45, 0x89)));
        *out_eax = (XI_AT(-12) operator_delete(eax, out_eax, out_ecx));
        t4 = (uint32_t)(*out_edx);
        *(struct o_10005a40_v6916 **)((unsigned char *)self + XI_BY(0x45, 0x89)) = 0;
        edx = t4;
    }
    t5 = (uint32_t)g_1047d138 - 1u;
    g_1047d138 = t5;
    *out_edx = edx;
    (XI_AT(-4) CMoTask_Destructor((uintptr_t)self, t5, out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmLoadResourceTask_dtor(a0, a1, a2, a3, a4, a5) (XI_SP(a2) YmLoadResourceTask_dtor((struct o_100729e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
