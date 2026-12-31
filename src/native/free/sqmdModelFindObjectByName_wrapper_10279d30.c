/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10279d30 */
#define XI_TYPED
#include "sqmdModelFindObjectByName_wrapper_10279d30.h"

/* not converted yet: sqmdModelFindObjectByName */
#ifdef XI_JUDGE32
#include "sqmdModelFindObjectByName_10279c10.h"
#ifdef XI_STACK
#define sqmdModelFindObjectByName(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(sqmdModelFindObjectByName)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define sqmdModelFindObjectByName(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) ((uintptr_t)(uint32_t)(sqmdModelFindObjectByName)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t sqmdModelFindObjectByName(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqmdModelFindObjectByName(sp, ...) (sqmdModelFindObjectByName)(__VA_ARGS__)
#endif
void sqmdModelFindObjectByName_wrapper(struct o_10279d30_0 *param_1, struct x_menu_conf1 *param_2, uintptr_t *param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (uintptr_t)param_3;
    *out_ecx = (uintptr_t)param_2;
    *out_edx = (uintptr_t)param_1;
    *out_eax = sqmdModelFindObjectByName(-20, (uintptr_t)((struct x_menu_conf1 *)(*out_ecx)), (uintptr_t)((uintptr_t *)(*out_eax)), (uintptr_t)((struct o_10279d30_0 *)(*out_edx)), (uintptr_t)((struct x_menu_conf1 *)(*out_ecx)), 0u, 0u, (uintptr_t)((struct o_10279d30_0 *)(*out_edx)), out_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx);
    return;
}

#undef sqmdModelFindObjectByName

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdModelFindObjectByName_wrapper(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) sqmdModelFindObjectByName_wrapper((struct o_10279d30_0 *)(uintptr_t)(a0), (struct x_menu_conf1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
