/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011a560 */
#define XI_TYPED
#include "CTkMenuCtrlData_DestroySetMessage_1011a560.h"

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
/* not converted yet: TargetMenu_SetText */
#ifdef XI_JUDGE32
#include "TargetMenu_SetText_10150ce0.h"
#ifdef XI_STACK
#define TargetMenu_SetText(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(TargetMenu_SetText)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7)))
#else
#define TargetMenu_SetText(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(TargetMenu_SetText)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t TargetMenu_SetText(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define TargetMenu_SetText(sp, ...) (TargetMenu_SetText)(__VA_ARGS__)
#endif
void CTkMenuCtrlData_DestroySetMessage(struct o_1011a560_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    if (self->f_6d == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_6d;
        edx = in_edx;
    }
    else
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_6d;
        *out_eax = eax;
        *out_edx = in_edx;
        {
            reg_ecx = g_105781f8;
            t1 = ((uint32_t)CTkHelp_SetHelpString(-16, (*out_eax), 0u, 1u, &reg_ecx, out_edx));
        }
        t2 = (*out_edx);
        self->f_6d = (uint8_t)0u;
        eax = t1;
        edx = t2;
    }
    if (self->f_6c != 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | self->f_6c;
        ((uint32_t)TargetMenu_SetText(-16, g_1057847c, 0u, 1u, (*out_eax), (*out_edx), reg_esi, out_edx));
        self->f_6c = (uint8_t)0u;
    }
    return;
}

#undef CTkHelp_SetHelpString
#undef TargetMenu_SetText

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_DestroySetMessage(a0, a1, a2, a3, a4, a5) (XI_SP(a3) CTkMenuCtrlData_DestroySetMessage((struct o_1011a560_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
