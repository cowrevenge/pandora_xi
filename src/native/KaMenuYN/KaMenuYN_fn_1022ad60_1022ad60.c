/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022ad60 */
#define XI_TYPED
#include "KaMenuYN_fn_1022ad60_1022ad60.h"

/* not converted yet: CTkHelp_SetHelpString */
#ifdef XI_JUDGE32
#include "CTkHelp_SetHelpString_1013a320.h"
#ifdef XI_STACK
#define CTkHelp_SetHelpString(sp, a0, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(CTkHelp_SetHelpString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define CTkHelp_SetHelpString(sp, a0, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(CTkHelp_SetHelpString)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t CTkHelp_SetHelpString(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkHelp_SetHelpString(sp, ...) (CTkHelp_SetHelpString)(__VA_ARGS__)
#endif
uint32_t KaMenuYN_fn_1022ad60(struct o_1022a2a0_0 *self, uintptr_t *out_eax, uintptr_t *out_ecx, uint32_t in_edx)
{
    XI_ENTER
    uintptr_t reg_edx = in_edx;
    uint32_t in0_eax = (uint32_t)(*out_eax);
    uint32_t in_eax = in0_eax;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    self->f_88 = (uint8_t)0u;
    if (g_105781f8 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = g_105781f8;
        *out_eax = in_eax;
        reg_edx = in_edx;
        {
            *out_ecx = ecx;
            t1 = ((uint32_t)CTkHelp_SetHelpString(-64, (*out_eax), 0u, 2u, out_ecx, &reg_edx));
        }
        t2 = reg_edx;
        eax = t1;
        edx = t2;
    }
    reg_edx = edx;
    return eax;
}

#undef CTkHelp_SetHelpString

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuYN_fn_1022ad60(a0, a1, a2, a3) KaMenuYN_fn_1022ad60((struct o_1022a2a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (a3))
