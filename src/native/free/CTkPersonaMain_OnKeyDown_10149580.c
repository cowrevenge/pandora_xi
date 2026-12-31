/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10149580 */
#define XI_TYPED
#include "CTkPersonaMain_OnKeyDown_10149580.h"
#include "CTkPersonaMainSubB_wraps_GetCurPos_10149040.h"
#include "CTkPersonaMain_menu_bluehelp_101ec220.h"
#include "CTkPersonaMain_read_file_10160e40.h"
#include "player_in_mog_house_or_nomad_101cc070.h"

/* not converted yet: CTkMenuMng_CreateDrawMenu */
#ifdef XI_JUDGE32
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#ifdef XI_STACK
#define CTkMenuMng_CreateDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CreateDrawMenu)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#else
#define CTkMenuMng_CreateDrawMenu(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18, a19, a20, ...) ((uintptr_t)(uint32_t)(CTkMenuMng_CreateDrawMenu)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20)))
#endif
#else
extern uintptr_t CTkMenuMng_CreateDrawMenu(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CTkMenuMng_CreateDrawMenu(sp, ...) (CTkMenuMng_CreateDrawMenu)(__VA_ARGS__)
#endif
/* not converted yet: get_font_by_index */
#ifdef XI_JUDGE32
#include "get_font_by_index_101c8c30.h"
#define get_font_by_index(a0, a1) (get_font_by_index)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void get_font_by_index(uintptr_t, uintptr_t *);
#endif
uintptr_t CTkPersonaMain_OnKeyDown(struct o_10149580_0 *self, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx = in_edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    struct o_n18264 **t7;
    uint32_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = (uint32_t)((uint32_t)(CTkPersonaMainSubB_wraps_GetCurPos((struct o_10149040_0 *)self, 0u, out_ecx, out_edx), 0u));
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    t4 = player_in_mog_house_or_nomad(0u, edx, out_edx);
    t5 = (uint32_t)(*out_ecx);
    t6 = (uint32_t)(*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        self->f_52 = (uint8_t)0u;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        self->f_52 = (uint8_t)1u;
    }
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t7 = (get_font_by_index(1u, out_eax), ((struct o_n18264 **)(*out_eax)));
    t8 = (uint32_t)(*out_edx);
    if (t7 == 0)
    {
        eax = (uintptr_t)t7;
        edx = t8;
    }
    else
    {
        eax = (uintptr_t)t7;
        t9 = (*((struct o_n18264 **)eax))->f_940;
        self->a_60[0] = t9;
        t10 = (*((struct o_n18264 **)eax))->f_944;
        self->f_64 = t10;
        t11 = (*((struct o_n18264 **)eax))->f_944;
        t12 = (uintptr_t)(*((struct o_n18264 **)eax));
        self->f_68 = t11;
        eax = t12;
        edx = t10;
    }
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t13 = ((XI_AT(-8) CTkPersonaMain_read_file((struct o_10160e40_0 *)g_106218fc, 0u, in_ebx, in_edi, (uint32_t)edx, in_esi, out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t14 = (*out_edx);
    t15 = (XI_AT(-24) CTkPersonaMain_menu_bluehelp((struct o_101ec220_0 *)(*(&g_10662e98.f_808)), 0u, 0xfffffc19u, 0xfffffc19u, 0u, in_ebx, in_edi, t14, in_zf, out_edx));
    t16 = (*out_edx);
    *out_edx = t16;
    t17 = CTkMenuMng_CreateDrawMenu(-20, 0x0u, (uintptr_t)(&g_10621838), (uintptr_t)(&g_10371984), 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (uintptr_t)(&g_10371984), 1u, 0u, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, (uintptr_t)(&g_10371984), 1u, 0u);
    t18 = (*out_edx);
    *out_edx = t18;
    return t17;
}

#undef CTkMenuMng_CreateDrawMenu
#undef get_font_by_index

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaMain_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) CTkPersonaMain_OnKeyDown((struct o_10149580_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
