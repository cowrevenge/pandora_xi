/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10223040 */
#define XI_TYPED
#include "MenuPanels_FindByTypeIndex_10223040.h"

/* not converted yet: KaMenuAbilitySel_make_ability_index */
#ifdef XI_JUDGE32
#include "KaMenuAbilitySel_make_ability_index_10223c90.h"
#ifdef XI_STACK
#define KaMenuAbilitySel_make_ability_index(sp, a0, a1, a2, a3, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(KaMenuAbilitySel_make_ability_index)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define KaMenuAbilitySel_make_ability_index(sp, a0, a1, a2, a3, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(KaMenuAbilitySel_make_ability_index)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t KaMenuAbilitySel_make_ability_index(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define KaMenuAbilitySel_make_ability_index(sp, ...) (KaMenuAbilitySel_make_ability_index)(__VA_ARGS__)
#endif
uintptr_t MenuPanels_FindByTypeIndex(void *self, uintptr_t arg1, uint32_t arg2, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t t1;
    if (g_1066714c == 0)
    {
        eax = g_1066714c;
        loc_4 = (uintptr_t)self;
        goto L_102230ac;
    }
    eax = g_1066714c;
    *out_edx = in_edx;
    ((uint32_t)KaMenuAbilitySel_make_ability_index(-4, 0x0u, (uintptr_t)g_10667150, esi, esi, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi));
    t1 = (*out_edx);
    if (((int32_t)g_10667150->f_1760) <= 0)
    {
        eax = (uintptr_t)g_10667150;
        loc_4 = 0u;
        goto L_102230ac;
    }
    eax = (uintptr_t)g_10667150;
    edx = t1;
    edi = g_10667150->f_1760;
    ecx = (uint32_t)eax + 0x160u;
    edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)arg2);
    ebx = g_1066714c;
    esi = 0u;
    loc_4 = 0u;
L_1022307e:;
    if (((struct o_10222c10_v3 *)ebx)->a_0[*((uint16_t *)ecx)].f_2 != ((uint8_t)((uint32_t)edx)))
    {
        eax = (uintptr_t)(&((struct o_10222c10_v3 *)ebx)->a_0[*((uint16_t *)ecx)]);
        goto L_102230a4;
    }
    eax = (uintptr_t)(&((struct o_10222c10_v3 *)ebx)->a_0[*((uint16_t *)ecx)]);
    if (((uint8_t)arg1) == ((uint32_t)loc_4))
    {
        goto L_102230b5;
    }
    loc_4 = ((uint32_t)loc_4) + 1u;
L_102230a4:;
    if (((int32_t)(((uint32_t)esi) + 1u)) < ((int32_t)edi))
    {
        ecx = (uintptr_t)(((uint16_t *)ecx) + (1));
        esi = ((uint32_t)esi) + 1u;
        goto L_1022307e;
    }
L_102230ac:;
    return 0xffffffffu;
L_102230b5:;
    return ((struct o_10223040_v26 *)eax)->f_0;
    return eax;
}

#undef KaMenuAbilitySel_make_ability_index

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_FindByTypeIndex(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) MenuPanels_FindByTypeIndex((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5))))
