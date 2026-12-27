/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10018470 */
#define XI_TYPED
#include "ErrorReportSubB_deleting_dtor_10018470.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: ErrorReportSubB_wraps_forward_to_XiFileBase_dtor_stub_a */
#ifdef XI_JUDGE32
#include "ErrorReportSubB_wraps_forward_to_XiFileBase_dtor_stub_a_10018490.h"
#ifdef XI_STACK
#define ErrorReportSubB_wraps_forward_to_XiFileBase_dtor_stub_a(sp, a0, a1, a2, a4, a5) (ErrorReportSubB_wraps_forward_to_XiFileBase_dtor_stub_a)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define ErrorReportSubB_wraps_forward_to_XiFileBase_dtor_stub_a(sp, a0, a1, a2, a4, a5) (ErrorReportSubB_wraps_forward_to_XiFileBase_dtor_stub_a)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void ErrorReportSubB_wraps_forward_to_XiFileBase_dtor_stub_a(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define ErrorReportSubB_wraps_forward_to_XiFileBase_dtor_stub_a(sp, ...) (ErrorReportSubB_wraps_forward_to_XiFileBase_dtor_stub_a)(__VA_ARGS__)
#endif
void ErrorReportSubB_deleting_dtor(uintptr_t *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (ErrorReportSubB_wraps_forward_to_XiFileBase_dtor_stub_a(-4, (uintptr_t)param_1, (uint32_t)(*out_eax), (uint32_t)(*out_edx), out_eax, out_edx), (uint32_t)(*out_eax));
    if ((param_2 & 1) != 0)
    {
        *out_eax = (XI_AT(-8) operator_delete(in_esi, out_eax, &pnx_callee_ecx));
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef ErrorReportSubB_wraps_forward_to_XiFileBase_dtor_stub_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define ErrorReportSubB_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) ErrorReportSubB_deleting_dtor((uintptr_t *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
