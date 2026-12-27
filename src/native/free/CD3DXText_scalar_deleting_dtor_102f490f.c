/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f490f */
#define XI_TYPED
#include "CD3DXText_scalar_deleting_dtor_102f490f.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: CD3DXText_dtor */
#ifdef XI_JUDGE32
#include "CD3DXText_dtor_102f4813.h"
#define CD3DXText_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17) (CD3DXText_dtor)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17))
#else
extern void CD3DXText_dtor(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void CD3DXText_scalar_deleting_dtor(struct o_n4463 **param_1, uint32_t param_2, uint32_t in_ebp, uint32_t in_ebx, struct o_102f490f_4 *in_edi, struct o_102f490f_5 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (CD3DXText_dtor(0x0u, 0u, (uintptr_t)param_1, in_ebp, in_ebx, (uintptr_t)in_edi, (*out_edx), (uintptr_t)in_esi, in_ebx, (uintptr_t)in_edi, (uintptr_t)in_esi, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = operator_delete((uintptr_t)in_esi, out_eax, &pnx_callee_ecx);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXText_scalar_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) CD3DXText_scalar_deleting_dtor((struct o_n4463 **)(uintptr_t)(a0), (a1), (a2), (a3), (struct o_102f490f_4 *)(uintptr_t)(a4), (struct o_102f490f_5 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
