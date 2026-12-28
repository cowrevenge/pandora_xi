/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013c220 */
#define XI_TYPED
#include "CTkItemInfo_flip_page_1013c220.h"

/* not converted yet: menu_fep_fn_1011ba40 */
#ifdef XI_JUDGE32
#include "menu_fep_fn_1011ba40_1011ba40.h"
#ifdef XI_STACK
#define menu_fep_fn_1011ba40(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(menu_fep_fn_1011ba40)((struct menu_fep *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define menu_fep_fn_1011ba40(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(menu_fep_fn_1011ba40)((struct menu_fep *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t menu_fep_fn_1011ba40(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define menu_fep_fn_1011ba40(sp, ...) (menu_fep_fn_1011ba40)(__VA_ARGS__)
#endif
void CTkItemInfo_flip_page(struct o_1013c220_0 *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    *out_edx = in_edx;
    t1 = (uintptr_t)g_10662d98;
    t2 = menu_fep_fn_1011ba40(-4, t1, edx, 0u, out_edx, &pnx_callee_esi);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (((uint8_t)t2) != 0u)
    {
        goto L_1013c27f;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
    t5 = self->f_380;
    self->f_380 = (uint8_t)((uint8_t)(t5 + 1u));
    if (((uint8_t)(t5 + 1u)) <= 2u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(t5 + 1u));
        edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)(t5 + 1u));
        goto L_1013c24f;
    }
    self->f_380 = (uint8_t)0u;
    return;
L_1013c24f:;
    if (self->f_381 == 0u)
    {
        edx = ((uint32_t)edx) & 0xffffff00u;
        goto L_1013c25f;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | self->f_381;
    edx = ((uint32_t)edx) & 0xffffff00u;
    if (((uint8_t)((uint32_t)eax)) >= ((uint8_t)((uint32_t)ecx)))
    {
        goto L_1013c279;
    }
L_1013c25f:;
    if (self->f_382 != ((uint8_t)((uint32_t)edx)))
    {
        goto L_1013c27f;
    }
    if (self->a_383[(uint8_t)((uint32_t)eax)].f_0 != 0xffu)
    {
        goto L_1013c27f;
    }
L_1013c279:;
    self->f_380 = (uint8_t)((uint8_t)((uint32_t)edx));
L_1013c27f:;
    return;
}

#undef menu_fep_fn_1011ba40

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemInfo_flip_page(a0, a1, a2, a3, a4) (XI_SP(a2) CTkItemInfo_flip_page((struct o_1013c220_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
