/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10216970 */
#define XI_TYPED
#include "CTkHelp_SetHelpString_wrapper_10216970.h"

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
/* not converted yet: CTkHelp_SetHelpString_wrapper_shared_step */
#ifdef XI_JUDGE32
#include "CTkHelp_SetHelpString_wrapper_shared_step_10216a50.h"
#ifdef XI_STACK
#define CTkHelp_SetHelpString_wrapper_shared_step(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(CTkHelp_SetHelpString_wrapper_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define CTkHelp_SetHelpString_wrapper_shared_step(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(CTkHelp_SetHelpString_wrapper_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t CTkHelp_SetHelpString_wrapper_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkHelp_SetHelpString_wrapper_shared_step(sp, ...) (CTkHelp_SetHelpString_wrapper_shared_step)(__VA_ARGS__)
#endif
void CTkHelp_SetHelpString_wrapper(struct o_101dfe30_v403 *self, uint32_t arg1, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_eax = 0u;
    uintptr_t t1;
    uintptr_t t2;
    if (self->f_2e != ((uint32_t)((int16_t)arg1)))
    {
        if (g_105781f8 != 0)
        {
            *out_edx = in_edx;
            t1 = CTkHelp_SetHelpString_wrapper_shared_step(-20, (uintptr_t)((void *)(*out_ecx)), (uint32_t)((int16_t)arg1), (*out_edx), out_ecx, out_edx);
            t2 = (*out_edx);
            {
                *out_ecx = g_105781f8;
                ((uint32_t)CTkHelp_SetHelpString(-20, reg_eax, t1, 2u, out_ecx, out_edx));
            }
        }
        self->f_2e = (uint16_t)((uint16_t)arg1);
    }
    return;
}

#undef CTkHelp_SetHelpString
#undef CTkHelp_SetHelpString_wrapper_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkHelp_SetHelpString_wrapper(a0, a1, a2, a3, a4, a5) (XI_SP(a3) CTkHelp_SetHelpString_wrapper((struct o_101dfe30_v403 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
