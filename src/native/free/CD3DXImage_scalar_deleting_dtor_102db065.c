/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102db065 */
#define XI_TYPED
#include "CD3DXImage_scalar_deleting_dtor_102db065.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: CD3DXImage_dtor */
#ifdef XI_JUDGE32
#include "CD3DXImage_dtor_102db00c.h"
#ifdef XI_STACK
#define CD3DXImage_dtor(sp, a0, a1, a3, a4, a5) (CD3DXImage_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define CD3DXImage_dtor(sp, a0, a1, a3, a4, a5) (CD3DXImage_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void CD3DXImage_dtor(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CD3DXImage_dtor(sp, ...) (CD3DXImage_dtor)(__VA_ARGS__)
#endif
uintptr_t CD3DXImage_scalar_deleting_dtor(struct o_102db00c_v14 *self, uintptr_t eax, uintptr_t ecx, uintptr_t edx, uint32_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = eax;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t v_eax;
    uintptr_t v_ecx;
    uintptr_t v_edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    t1 = (CD3DXImage_dtor(-8, (uintptr_t)self, edx, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    v_eax = t1;
    v_ecx = t2;
    v_edx = t3;
    if (arg_0x4 & 1u)
    {
        (XI_AT(-12) operator_delete((uintptr_t)self, &pnx_callee_eax, out_ecx));
        t4 = (*out_edx);
        v_edx = t4;
    }
    reg_esi = in_esi;
    *out_edx = v_edx;
    return (uintptr_t)self;
}

#undef CD3DXImage_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXImage_scalar_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) CD3DXImage_scalar_deleting_dtor((struct o_102db00c_v14 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
