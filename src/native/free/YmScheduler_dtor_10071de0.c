/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10071de0 */
#define XI_TYPED
#include "YmScheduler_dtor_10071de0.h"

/* not converted yet: CMoResource_Destroy */
#ifdef XI_JUDGE32
#include "CMoResource_Destroy_100721f0.h"
#ifdef XI_STACK
#define CMoResource_Destroy(sp, a0, a1, a2, a3, a5, a6) (CMoResource_Destroy)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define CMoResource_Destroy(sp, a0, a1, a2, a3, a5, a6) (CMoResource_Destroy)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void CMoResource_Destroy(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CMoResource_Destroy(sp, ...) (CMoResource_Destroy)(__VA_ARGS__)
#endif
/* not converted yet: YmResourceFile_fn_10074180 */
#ifdef XI_JUDGE32
#include "YmResourceFile_fn_10074180_10074180.h"
#ifdef XI_STACK
#define YmResourceFile_fn_10074180(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(YmResourceFile_fn_10074180)((a0), (struct YmResourceFile *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define YmResourceFile_fn_10074180(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(YmResourceFile_fn_10074180)((a0), (struct YmResourceFile *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t YmResourceFile_fn_10074180(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define YmResourceFile_fn_10074180(sp, ...) (YmResourceFile_fn_10074180)(__VA_ARGS__)
#endif
uint32_t YmScheduler_dtor(struct o_10071a40_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t t1;
    uintptr_t t2;
    struct o_10071de0_t3 *t3;
    self->f_0 = (struct o_n7934 *)c_1032c8dc;
    *out_edx = in_edx;
    t1 = (CMoResource_Destroy(-4, (uintptr_t)self, in_eax, (*out_edx), 0u, &pnx_callee_eax, out_edx), pnx_callee_eax);
    t2 = (*out_edx);
    t3 = self->f_14;
    return ((uint32_t)YmResourceFile_fn_10074180(-8, 0x0u, g_1047d128, (uintptr_t)t3, in_eax, g_1047d128, out_edx, &pnx_callee_esi));
}

#undef CMoResource_Destroy
#undef YmResourceFile_fn_10074180

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmScheduler_dtor(a0, a1, a2, a3, a4) (XI_SP(a3) YmScheduler_dtor((struct o_10071a40_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
