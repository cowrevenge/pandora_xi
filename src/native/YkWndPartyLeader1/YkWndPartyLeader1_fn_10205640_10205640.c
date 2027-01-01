/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10205640 */
#define XI_TYPED
#include "YkWndPartyLeader1_fn_10205640_10205640.h"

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
uintptr_t YkWndPartyLeader1_fn_10205640(uint32_t param, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t in_edx)
{
    XI_ENTER
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    if (((uint8_t)param) != 1u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        *out_eax = in_eax;
        reg_edx = in_edx;
        t1 = ((uint32_t)TargetMenu_SetText(-64, g_1057847c, 0u, 2u, (*out_eax), reg_edx, reg_esi, &reg_edx));
        t2 = reg_edx;
        eax = t1;
        edx = t2;
    }
    reg_edx = edx;
    return eax;
}

#undef TargetMenu_SetText

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLeader1_fn_10205640(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YkWndPartyLeader1_fn_10205640((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
