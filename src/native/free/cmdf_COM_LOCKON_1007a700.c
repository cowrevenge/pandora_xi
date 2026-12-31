/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007a700 */
#define XI_TYPED
#include "cmdf_COM_LOCKON_1007a700.h"

/* not converted yet: CTkInputCtrl_FreeNotice */
#ifdef XI_JUDGE32
#include "CTkInputCtrl_FreeNotice_10157660.h"
#ifdef XI_STACK
#define CTkInputCtrl_FreeNotice(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(CTkInputCtrl_FreeNotice)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define CTkInputCtrl_FreeNotice(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(CTkInputCtrl_FreeNotice)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t CTkInputCtrl_FreeNotice(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkInputCtrl_FreeNotice(sp, ...) (CTkInputCtrl_FreeNotice)(__VA_ARGS__)
#endif
void cmdf_COM_LOCKON(uint32_t param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    *out_ecx = g_1057876c;
    if (g_1057876c != 0)
    {
        if ((((struct o_10079810_v26 *)g_1057876c)->f_5c_1 & 3) != 0)
        {
            *out_eax = (CTkInputCtrl_FreeNotice(-8, (*out_ecx), 0u, (*out_edx), &pnx_callee_ecx, &pnx_callee_edx), 0u);
            *out_eax = param_3;
            return;
        }
        *out_eax = (CTkInputCtrl_FreeNotice(-8, (*out_ecx), 1u, (*out_edx), &pnx_callee_ecx, &pnx_callee_edx), 0u);
    }
    *out_eax = param_3;
    return;
}

#undef CTkInputCtrl_FreeNotice

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmdf_COM_LOCKON(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) cmdf_COM_LOCKON((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
