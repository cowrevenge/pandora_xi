/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10161130 */
#define XI_TYPED
#include "CTkMenuResourceSubA_deleting_dtor_10161130.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: forward_to_CTkMenuResource_dtor_stub */
#ifdef XI_JUDGE32
#include "forward_to_CTkMenuResource_dtor_stub_10161150.h"
#define forward_to_CTkMenuResource_dtor_stub(a0, a1, a2) ((uintptr_t)(uint32_t)(forward_to_CTkMenuResource_dtor_stub)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2)))
#else
extern uintptr_t forward_to_CTkMenuResource_dtor_stub(uintptr_t, uintptr_t, uintptr_t);
#endif
uintptr_t CTkMenuResourceSubA_deleting_dtor(struct o_10161130_0 *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t eax = in_eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = in_edx;
    t1 = ((uint32_t)forward_to_CTkMenuResource_dtor_stub((uintptr_t)self, eax, edx));
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (!(arg1 & 1u))
    {
        edx = t3;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        (XI_AT(-12) operator_delete((uintptr_t)self, &pnx_callee_eax, out_ecx));
        t4 = (uint32_t)(*out_edx);
        edx = t4;
    }
    *out_edx = edx;
    return (uintptr_t)self;
    return eax;
}

#undef forward_to_CTkMenuResource_dtor_stub

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuResourceSubA_deleting_dtor(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) CTkMenuResourceSubA_deleting_dtor((struct o_10161130_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
