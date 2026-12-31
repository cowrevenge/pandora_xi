/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10140750 */
#define XI_TYPED
#include "CIwOkMenuSubB_OnKeyDown_10140750.h"

/* not converted yet: CTkEquip_OpenEquip */
#ifdef XI_JUDGE32
#include "CTkEquip_OpenEquip_10133130.h"
#ifdef XI_STACK
#define CTkEquip_OpenEquip(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11) ((uintptr_t)(uint32_t)(CTkEquip_OpenEquip)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#else
#define CTkEquip_OpenEquip(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11) ((uintptr_t)(uint32_t)(CTkEquip_OpenEquip)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11)))
#endif
#else
extern uintptr_t CTkEquip_OpenEquip(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkEquip_OpenEquip(sp, ...) (CTkEquip_OpenEquip)(__VA_ARGS__)
#endif
/* not converted yet: CIwOkMenuSubB_menu_statpup */
#ifdef XI_JUDGE32
#include "CIwOkMenuSubB_menu_statpup_10207670.h"
#ifdef XI_STACK
#define CIwOkMenuSubB_menu_statpup(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(CIwOkMenuSubB_menu_statpup)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7)))
#else
#define CIwOkMenuSubB_menu_statpup(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(CIwOkMenuSubB_menu_statpup)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t CIwOkMenuSubB_menu_statpup(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define CIwOkMenuSubB_menu_statpup(sp, ...) (CIwOkMenuSubB_menu_statpup)(__VA_ARGS__)
#endif
uintptr_t CIwOkMenuSubB_OnKeyDown(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax = in_eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (((uint16_t)arg1) != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1014077c;
    }
    if (((uint32_t)((int16_t)arg2)) == 1u)
    {
        goto L_10140771;
    }
    if (((uint32_t)((int16_t)arg2)) != 2u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 2u;
        edx = in_edx;
        goto L_1014077c;
    }
    t1 = CIwOkMenuSubB_menu_statpup(-4, 0u, g_1066442c, in_edx, 1u, 0u, 0u, out_edx);
    t2 = (*out_edx);
    *out_edx = t2;
    eax = t1;
    return (uint32_t)eax;
L_10140771:;
    *out_edx = in_edx;
    t3 = CTkEquip_OpenEquip(-4, ((uint32_t)((int16_t)arg2)) - 1u, (uintptr_t)((void *)(*out_ecx)), (*out_edx), 1u, 0u, 0u, 0u, 0u, 0u, out_ecx, out_edx);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_1014077c:;
    *out_edx = edx;
    return eax;
}

#undef CTkEquip_OpenEquip
#undef CIwOkMenuSubB_menu_statpup

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwOkMenuSubB_OnKeyDown(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) CIwOkMenuSubB_OnKeyDown((a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
