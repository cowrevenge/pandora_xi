/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f8890 */
#define XI_TYPED
#include "YkWndMapList_dtor_101f8890.h"
#include "CTkObject_dtor_10126330.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: YkWndMapList_DisableEdit */
#ifdef XI_JUDGE32
#include "YkWndMapList_DisableEdit_101fbe40.h"
#ifdef XI_STACK
#define YkWndMapList_DisableEdit(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) (YkWndMapList_DisableEdit)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
#define YkWndMapList_DisableEdit(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) (YkWndMapList_DisableEdit)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#endif
#else
extern void YkWndMapList_DisableEdit(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndMapList_DisableEdit(sp, ...) (YkWndMapList_DisableEdit)(__VA_ARGS__)
#endif
void YkWndMapList_dtor(struct o_101f8890_0 *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    param_1->f_0 = (struct o_10001cc0_1 *)c_1033a828;
    if (param_1->a_18[8].a_0[0].f_0 != 0)
    {
        *out_eax = (YkWndMapList_DisableEdit(-8, 0x0u, 0u, (uintptr_t)param_1, 0u, (*out_edx), in_esi, in_esi, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    }
    param_1->f_0 = (struct o_10001cc0_1 *)c_10333360;
    *out_eax = (CTkObject_dtor(), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = (XI_AT(-8) operator_delete((uintptr_t)param_1, out_eax, &pnx_callee_ecx));
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef YkWndMapList_DisableEdit

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapList_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) YkWndMapList_dtor((struct o_101f8890_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
