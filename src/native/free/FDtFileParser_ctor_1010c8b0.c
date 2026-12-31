/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010c8b0 */
#define XI_TYPED
#include "FDtFileParser_ctor_1010c8b0.h"

/* not converted yet: GNString_fn_10109110 */
#ifdef XI_JUDGE32
#include "GNString_fn_10109110_10109110.h"
#define GNString_fn_10109110(a0, a1, a2, a3) (GNString_fn_10109110)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void GNString_fn_10109110(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: GNString_Empty */
#ifdef XI_JUDGE32
#include "GNString_Empty_101094d0.h"
#ifdef XI_STACK
#define GNString_Empty(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(GNString_Empty)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define GNString_Empty(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(GNString_Empty)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t GNString_Empty(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define GNString_Empty(sp, ...) (GNString_Empty)(__VA_ARGS__)
#endif
uintptr_t FDtFileParser_ctor(struct o_1010c8b0_0 *self, uintptr_t arg1, uint32_t arg2, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    self->f_808 = (uint8_t)((uint8_t)arg1);
    self->f_809 = (uint8_t)((uint8_t)arg2);
    edx = in_edx;
    ebx = 0x10u;
    edi = (uintptr_t)(&self->a_85c[0]);
L_1010c8d4:;
    *out_edx = edx;
    (GNString_fn_10109110((uintptr_t)((struct o_1010c8b0_v4 *)edi), &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
    t1 = (*out_edx);
    if (ebx != 1u)
    {
        edx = t1;
        ebx = ebx - 1u;
        edi = (uintptr_t)((((struct o_1010c8b0_v4 *)edi) + (1)));
        goto L_1010c8d4;
    }
    edx = t1;
    *out_edx = edx;
    (GNString_fn_10109110((uintptr_t)(&self->a_8e0[0]), &pnx_callee_eax, &pnx_callee_ecx, out_edx), pnx_callee_eax);
    t2 = (*out_edx);
    self->f_0 = (uintptr_t)c_10332e6c;
    self->f_818 = (uint16_t)0u;
    self->f_814 = 0u;
    self->f_810 = 0u;
    self->f_80c = 0u;
    self->f_804 = 0u;
    self->f_81a = (uint16_t)0u;
    self->f_8de = (uint16_t)0u;
    GNString_Empty(-20, 0x0u, (uintptr_t)(&self->a_8e0[0]), 0u, 0u, (uintptr_t)((struct o_1010c8b0_v4 *)edi), (*out_edx), in_esi, (uintptr_t)((struct o_1010c8b0_v4 *)edi), in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    return (uintptr_t)self;
    return 0u;
}

#undef GNString_fn_10109110
#undef GNString_Empty

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtFileParser_ctor(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a5) FDtFileParser_ctor((struct o_1010c8b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6))))
