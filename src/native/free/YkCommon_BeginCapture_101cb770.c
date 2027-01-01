/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cb770 */
#define XI_TYPED
#include "YkCommon_BeginCapture_101cb770.h"

/* not converted yet: ErrorReport_Begin */
#ifdef XI_JUDGE32
#include "ErrorReport_Begin_10017c60.h"
#ifdef XI_STACK
#define ErrorReport_Begin(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) (ErrorReport_Begin)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#else
#define ErrorReport_Begin(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) (ErrorReport_Begin)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#endif
#else
extern void ErrorReport_Begin(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define ErrorReport_Begin(sp, ...) (ErrorReport_Begin)(__VA_ARGS__)
#endif
uint32_t YkCommon_BeginCapture(uint32_t pnx_entry, uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = 0u;
    uint32_t reg_edi = in_edi;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t t1;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            goto E_101cb78c;
        default:
            break;
    }
    *out_eax = (uint32_t)((int16_t)arg3);
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (ErrorReport_Begin(-16, 0x0u, (uintptr_t)g_10456c0c, arg1, (uint32_t)((int16_t)arg2), (uint32_t)((int16_t)arg3), reg_edi, reg_esi, reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    eax = t1;
E_101cb78c:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef ErrorReport_Begin

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkCommon_BeginCapture(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a6) YkCommon_BeginCapture(((a0) == 0x101cb78cu ? 1u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7)))
