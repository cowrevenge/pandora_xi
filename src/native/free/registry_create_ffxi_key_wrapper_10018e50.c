/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10018e50 */
#define XI_TYPED
#include "registry_create_ffxi_key_wrapper_10018e50.h"

/* not converted yet: registry_create_ffxi_key */
#ifdef XI_JUDGE32
#include "registry_create_ffxi_key_10018ee0.h"
#ifdef XI_STACK
#define registry_create_ffxi_key(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(registry_create_ffxi_key)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define registry_create_ffxi_key(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(registry_create_ffxi_key)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t registry_create_ffxi_key(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define registry_create_ffxi_key(sp, ...) (registry_create_ffxi_key)(__VA_ARGS__)
#endif
void registry_create_ffxi_key_wrapper(struct o_10018e50_0 *param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = 0u;
    param_1->f_4 = 0;
    param_1->f_0 = (uintptr_t)c_1032a064;
    param_1->f_8 = 0;
    ((uint32_t)registry_create_ffxi_key(-4, 0x0u, 0u, (uintptr_t)param_1, in_esi, in_esi, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef registry_create_ffxi_key

/* the judge's shim includes this file and calls it with 32-bit words */
#define registry_create_ffxi_key_wrapper(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) registry_create_ffxi_key_wrapper((struct o_10018e50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
