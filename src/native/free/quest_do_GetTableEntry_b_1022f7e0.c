/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022f7e0 */
#define XI_TYPED
#include "quest_do_GetTableEntry_b_1022f7e0.h"
#include "Menu_GetTableEntry_10220cf0.h"
#include "menu_button_draw_shape_101170f0.h"
#include "menu_button_draw_text_shadow_101171b0.h"

/* not converted yet: StringPageDestroyAll */
#ifdef XI_JUDGE32
#include "StringPageDestroyAll_10152f20.h"
#ifdef XI_STACK
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define StringPageDestroyAll(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(StringPageDestroyAll)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t StringPageDestroyAll(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define StringPageDestroyAll(sp, ...) (StringPageDestroyAll)(__VA_ARGS__)
#endif
void quest_do_GetTableEntry_b(uint32_t pnx_entry, struct o_101585f0_v135 *self, struct o_1022f5c0_1 *arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((struct o_101585f0_v135 *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4;
            *out_edi = l_8.f_0;
            *out_esi = l_4;
            goto E_1022f7ef;
        case 2:
            eax = (*out_eax);
            self = ((struct o_101585f0_v135 *)(*out_ecx));
            in_edx = (*out_edx);
            in_edi = l_8.f_0;
            in_esi = l_4;
            *out_edi = l_8.f_0;
            *out_esi = l_4;
            goto E_1022f805;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4;
            *out_edi = l_8.f_0;
            *out_esi = l_4;
            goto E_1022f816;
        default:
            break;
    }
    if (arg2 == self->f_6e)
    {
        eax = self->f_6e;
    E_1022f805:;
        *out_eax = eax;
        *out_edx = in_edx;
        t3 = (uintptr_t)Menu_GetTableEntry(0u, 0x23u);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
        loc_c = t3;
        loc_10 = 5u;
        loc_14 = 4u;
    }
    else
    {
        eax = self->f_6e;
    E_1022f7ef:;
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = (uintptr_t)Menu_GetTableEntry(4u, 0xaau);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
        loc_c = t1;
        loc_10 = 1u;
        loc_14 = 0u;
    }
E_1022f816:;
    *out_edi = arg2;
    *out_eax = eax;
    *out_edx = edx;
    t5 = (XI_AT(-24) menu_button_draw_shape((struct o_101170f0_0 *)arg1, loc_14, loc_10, loc_c, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), 0u, &pnx_callee_eax));
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = StringPageDestroyAll(-24, (uintptr_t)((struct o_101585f0_v135 *)(*out_ecx)), (uint32_t)arg2 + 0x1b8u, (*out_edx), 0xcu, (uint32_t)arg2 + 0x1b8u, &pnx_callee_eax, out_ecx, out_edx);
    t8 = (*out_edx);
    *out_edi = (uint32_t)arg2 + 0x1b8u;
    (XI_AT(-28) menu_button_draw_text_shadow((struct o_101170f0_0 *)arg1, arg3, 0x18u, 0u, t7, (*out_esi)));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}

#undef StringPageDestroyAll
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define quest_do_GetTableEntry_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) quest_do_GetTableEntry_b(((a0) == 0x1022f7efu ? 1u : (a0) == 0x1022f805u ? 2u : (a0) == 0x1022f816u ? 3u : 0u), (struct o_101585f0_v135 *)(uintptr_t)(a1), (struct o_1022f5c0_1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
