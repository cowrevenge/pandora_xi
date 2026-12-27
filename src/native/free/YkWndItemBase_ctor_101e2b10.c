/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e2b10 */
#define XI_TYPED
#include "YkWndItemBase_ctor_101e2b10.h"

/* not converted yet: YkWndList_create */
#ifdef XI_JUDGE32
#include "YkWndList_create_101ebe00.h"
#ifdef XI_STACK
#define YkWndList_create(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(YkWndList_create)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define YkWndList_create(sp, a0, a1, a3, a4) ((uintptr_t)(uint32_t)(YkWndList_create)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t YkWndList_create(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define YkWndList_create(sp, ...) (YkWndList_create)(__VA_ARGS__)
#endif
void YkWndItemBase_ctor(struct o_101e2b10_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    ((uint32_t)YkWndList_create(-4, (uintptr_t)param_1, (uint32_t)(*out_edx), &pnx_callee_ecx, &pnx_callee_edx));
    param_1->f_0 = (void *)c_10339298;
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef YkWndList_create

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemBase_ctor(a0, a1, a2, a3) (XI_SP(a1) YkWndItemBase_ctor((struct o_101e2b10_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
