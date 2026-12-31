/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c4160 */
#define XI_TYPED
#include "XiModelActor_dtor_100c4160.h"
#include "CYyModel_Destructor_shared_step_b_1001d1f0.h"

/* not converted yet: XiControlActor_dtor */
#ifdef XI_JUDGE32
#include "XiControlActor_dtor_100a8ca0.h"
#ifdef XI_STACK
#define XiControlActor_dtor(sp, a0) (XiControlActor_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)))
#else
#define XiControlActor_dtor(sp, a0) (XiControlActor_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00))
#endif
#else
extern void XiControlActor_dtor(uintptr_t);
#define XiControlActor_dtor(sp, ...) (XiControlActor_dtor)(__VA_ARGS__)
#endif
/* not converted yet: XiModelActor_XiModelActor_release_resources */
#ifdef XI_JUDGE32
#include "XiModelActor_XiModelActor_release_resources_100c42f0.h"
#ifdef XI_STACK
#define XiModelActor_XiModelActor_release_resources(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XiModelActor_XiModelActor_release_resources)((a0), (struct XiModelActor *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#else
#define XiModelActor_XiModelActor_release_resources(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XiModelActor_XiModelActor_release_resources)((a0), (struct XiModelActor *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#endif
#else
extern void XiModelActor_XiModelActor_release_resources(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiModelActor_XiModelActor_release_resources(sp, ...) (XiModelActor_XiModelActor_release_resources)(__VA_ARGS__)
#endif
void XiModelActor_dtor(struct o_100c4160_0 *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    self->f_0 = (struct o_n17270 *)c_10330aa0;
    *out_edx = in_edx;
    t1 = (XiModelActor_XiModelActor_release_resources(-8, 0x0u, (uintptr_t)self, in_edi, (*out_edx), in_esi, in_pf, in_sf, in_zf, in_esi, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf), pnx_callee_eax);
    t2 = (*out_edx);
    t3 = (uint32_t)((uint32_t)((XI_AT(-8) CYyModel_Destructor_shared_step_b((struct o_1001d1f0_0 *)(&self->f_77c), t2, &pnx_callee_ecx, out_edx)), 0u));
    t4 = (*out_edx);
    *out_edx = t4;
    XiControlActor_dtor(-4, (uintptr_t)self);
    return;
    return;
}

#undef XiControlActor_dtor
#undef XiModelActor_XiModelActor_release_resources

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiModelActor_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a7) XiModelActor_dtor((struct o_100c4160_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8)))
