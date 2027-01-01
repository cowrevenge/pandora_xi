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
void YkWndMapList_dtor(struct o_101f8890_0 *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    t1 = param_1->f_38;
    param_1->f_0 = (struct o_100013c0_v172 *)c_1033a828;
    if (t1 == 0)
    {
        eax = t1;
        edx = in_edx;
    }
    else
    {
        eax = t1;
        t2 = (YkWndMapList_DisableEdit(-12, 0x0u, (uintptr_t)param_1, 0u, eax, in_edx, (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    param_1->f_0 = (struct o_100013c0_v172 *)c_10333360;
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&param_1->p_4);
    *out_edx = edx;
    t4 = CTkObject_dtor();
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    if (param_2 & 1u)
    {
        (XI_AT(-12) operator_delete((uintptr_t)param_1, &pnx_callee_eax, out_ecx));
        t7 = (*out_edx);
        edx = t7;
    }
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

#undef YkWndMapList_DisableEdit

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapList_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) YkWndMapList_dtor((struct o_101f8890_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
