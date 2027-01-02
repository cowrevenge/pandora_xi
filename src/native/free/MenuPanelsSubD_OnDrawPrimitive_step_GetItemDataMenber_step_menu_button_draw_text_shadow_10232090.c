/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10232090 */
#define XI_TYPED
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_10232090.h"
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_10230a80.h"
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_a_102309d0.h"
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_b_102308a0.h"
#include "MenuPanelsSubD_do_GetItemDataMenber_10230930.h"
#include "StringPageDestroyAll_10152f20.h"
#include "menu_button_draw_text_shadow_101171b0.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
void MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow(uint32_t pnx_entry, struct o_10232090_1 *self, uintptr_t arg1, struct o_10232090_3 *arg2, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10232090_1 *machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-448)))
#define l_1bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-444)))
#define l_1b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-440)))
#define l_1b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-436)))
#define l_1b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-432)))
#define l_1ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-428)))
#define l_1a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-424)))
#define l_1a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-420)))
#define l_1a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-416)))
#define l_19c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-412)))
#define l_198 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-408)))
#define l_194 (*(struct o_10232090_1 **)(uintptr_t)(xi_my + (-404)))
#define l_190 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-400)))
#define l_18c ((uintptr_t *)(uintptr_t)(xi_my + (-396)))
#define l_188 (*(void **)(uintptr_t)(xi_my + (-392)))
#define l_184 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-388)))
#define l_180 (*(uint8_t *)(uintptr_t)(xi_my + (-384)))
#define l_17f (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-383)))
#define l_140 (*(uint8_t *)(uintptr_t)(xi_my + (-320)))
#define l_13f (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-319)))
#define l_100 (*(uint8_t *)(uintptr_t)(xi_my + (-256)))
#define l_ff (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-255)))
#else
    struct o_10005a40_v6732 l_1c0;
    struct o_10005a40_v6732 l_1bc;
    struct o_10005a40_v6732 l_1b8;
    struct o_10005a40_v6732 l_1b4;
    struct o_10005a40_v6732 l_1b0;
    struct o_10005a40_v6732 l_1ac;
    struct o_10005a40_v6732 l_1a8;
    struct o_10005a40_v6732 l_1a4;
    struct o_10005a40_v6732 l_1a0;
    struct o_10005a40_v6732 l_19c;
    struct o_10005a40_v6146 l_198;
    struct o_10232090_1 *l_194;
    struct o_10005a40_v6146 l_190;
    uintptr_t l_18c[1];
    void *l_188;
    struct o_10005a40_v6146 l_184;
    uint8_t l_180;
    struct o_10001520_v178 l_17f;
    uint8_t l_140;
    struct o_10001520_v178 l_13f;
    uint8_t l_100;
    struct o_10001520_v178 l_ff;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_18c;
    uintptr_t loc_190;
    uintptr_t loc_194;
    uintptr_t loc_198;
    uintptr_t loc_19c;
    uintptr_t loc_1a0;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_1022fb50_v159 *t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uint32_t t27;
    struct o_1022fb50_v159 *t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    struct o_1022fb50_v159 *t33;
    uint32_t t34;
    void *t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uint32_t t43;
    void *t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uint32_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uint32_t t55;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebp;
            in_edi = machine_edi;
            in_esi = l_1a0.f_0;
            in_ebp = l_19c.f_0;
            in_ebx = l_198.f_0;
            *out_ebp = l_19c.f_0;
            *out_ebx = l_198.f_0;
            *out_esi = l_1a0.f_0;
            goto E_102320b0;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            in_edi = l_1a4.f_0;
            in_esi = l_1a0.f_0;
            in_ebp = l_19c.f_0;
            in_ebx = l_198.f_0;
            *out_ebp = l_19c.f_0;
            *out_ebx = l_198.f_0;
            *out_edi = l_1a4.f_0;
            *out_esi = l_1a0.f_0;
            goto E_1023210f;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            in_edi = l_1a4.f_0;
            in_esi = l_1a0.f_0;
            in_ebp = l_19c.f_0;
            in_ebx = l_198.f_0;
            *out_ebp = l_19c.f_0;
            *out_ebx = l_198.f_0;
            *out_edi = l_1a4.f_0;
            *out_esi = l_1a0.f_0;
            goto E_10232113;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            in_edi = l_1a4.f_0;
            in_esi = l_1a0.f_0;
            in_ebp = l_19c.f_0;
            in_ebx = l_198.f_0;
            self = l_194;
            *out_ebp = l_19c.f_0;
            *out_ebx = l_198.f_0;
            *out_edi = l_1a4.f_0;
            *out_esi = l_1a0.f_0;
            goto E_10232142;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_190 = l_190.f_0;
            goto E_10232160;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            loc_190 = l_190.f_0;
            goto E_10232162;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            goto E_10232174;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            goto E_10232189;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_1023219d;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            loc_190 = l_190.f_0;
            goto E_102321a6;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            loc_190 = l_190.f_0;
            goto E_102321b0;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_102321c5;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_102321cb;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            loc_190 = l_190.f_0;
            goto E_102321d0;
        case 15:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_102322a0;
        case 16:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            goto E_102322a8;
        case 17:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            loc_194 = (uintptr_t)l_194;
            goto E_102322ac;
        case 18:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            loc_194 = (uintptr_t)l_194;
            goto E_102322b6;
        case 19:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            loc_194 = (uintptr_t)l_194;
            goto E_102322be;
        case 20:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            loc_194 = (uintptr_t)l_194;
            loc_190 = l_190.f_0;
            goto E_102322c2;
        case 21:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            loc_194 = (uintptr_t)l_194;
            loc_190 = l_190.f_0;
            goto E_102322cc;
        case 22:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            loc_194 = (uintptr_t)l_194;
            loc_190 = l_190.f_0;
            goto E_102322d0;
        case 23:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            loc_194 = (uintptr_t)l_194;
            loc_190 = l_190.f_0;
            goto E_102322d2;
        case 24:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_194 = (uintptr_t)l_194;
            loc_190 = l_190.f_0;
            goto E_102322dc;
        case 25:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_194 = (uintptr_t)l_194;
            loc_190 = l_190.f_0;
            goto E_102322e0;
        case 26:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_194 = (uintptr_t)l_194;
            loc_190 = l_190.f_0;
            goto E_102322e2;
        case 27:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_194 = (uintptr_t)l_194;
            loc_190 = l_190.f_0;
            goto E_102322e6;
        case 28:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_194 = (uintptr_t)l_194;
            loc_190 = l_190.f_0;
            goto E_10232312;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_194 = (uintptr_t)l_194;
            loc_190 = l_190.f_0;
            loc_18c = l_18c[0];
            goto E_10232316;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_194 = (uintptr_t)l_194;
            loc_190 = l_190.f_0;
            loc_18c = l_18c[0];
            goto E_1023231b;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_194 = (uintptr_t)l_194;
            loc_190 = l_190.f_0;
            loc_18c = l_18c[0];
            goto E_10232340;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_194 = (uintptr_t)l_194;
            loc_190 = l_190.f_0;
            loc_18c = l_18c[0];
            goto E_10232348;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_194 = (uintptr_t)l_194;
            loc_190 = l_190.f_0;
            loc_18c = l_18c[0];
            goto E_1023234d;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_194 = (uintptr_t)l_194;
            loc_190 = l_190.f_0;
            loc_18c = l_18c[0];
            goto E_10232355;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_194 = (uintptr_t)l_194;
            loc_190 = l_190.f_0;
            loc_18c = l_18c[0];
            goto E_1023235a;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_1a0 = l_1a0.f_0;
            loc_19c = l_19c.f_0;
            loc_198 = l_198.f_0;
            loc_194 = (uintptr_t)l_194;
            goto E_102323b7;
        default:
            break;
    }
    l_198.f_0 = in_ebx;
    l_19c.f_0 = in_ebp;
    l_1a0.f_0 = in_esi;
    l_194 = self;
    if (arg2 == 0)
    {
        edi = in_edi;
        loc_198 = in_ebx;
        loc_19c = in_ebp;
        loc_1a0 = in_esi;
    }
    else
    {
    E_102320b0:;
        l_1a4.f_0 = in_edi;
        t1 = g_103d3c84.f_0_1;
        l_100 = (uint8_t)((uint8_t)t1);
        edi = (uintptr_t)(&l_ff);
        eax = 0u;
        ecx = 0x3fu;
        while ((uint32_t)ecx)
        {
            ((struct o_10008020_v206 *)edi)->f_0_4 = (uint32_t)eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ((struct o_10008020_v206 *)edi)->f_0_2 = (uint16_t)((uint16_t)((uint16_t)((uint32_t)eax)));
        ((struct o_10008020_v206 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
        l_180 = (uint8_t)((uint8_t)t1);
        edi = (uintptr_t)(&l_17f);
        eax = 0u;
        ecx = 0xfu;
        while ((uint32_t)ecx)
        {
            ((struct o_10008020_v206 *)edi)->f_0_4 = (uint32_t)eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ((struct o_10008020_v206 *)edi)->f_0_2 = (uint16_t)((uint16_t)((uint16_t)((uint32_t)eax)));
        ((struct o_10008020_v206 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
        l_140 = (uint8_t)((uint8_t)t1);
        edi = (uintptr_t)(&l_13f);
        eax = 0u;
        ecx = 0xfu;
        while (ecx)
        {
            ((struct o_10008020_v206 *)edi)->f_0_4 = (uint32_t)eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ((struct o_10008020_v206 *)edi)->f_0_2 = (uint16_t)((uint16_t)((uint16_t)((uint32_t)eax)));
        ((struct o_10008020_v206 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
        l_18c[0] = 0u;
        l_188 = 0;
        l_184.f_0 = 0u;
        if (arg2->f_1560 == 0)
        {
            eax = (uintptr_t)arg2->f_1560;
            edx = ((uint32_t)in_edx & 0xffffff00u) | t1;
        }
        else
        {
            eax = (uintptr_t)arg2->f_1560;
            edx = ((uint32_t)in_edx & 0xffffff00u) | t1;
        E_1023210f:;
            if (((struct o_10004ed0_0 *)eax)->f_0 == 0)
            {
            E_10232113:;
                l_1a8.f_0 = 0x80804040u;
                l_1ac.f_0 = 0x84u;
                l_1b0.f_0 = 0xcu;
                *out_eax = eax;
                *out_edx = edx;
                t2 = self->f_8;
                t3 = StringPageDestroyAll((void *)(*out_ecx), 0x84u, (*out_edx), 0xcu, 0x84u, &pnx_callee_eax, out_ecx, out_edx);
                t4 = (*out_edx);
                l_1ac.f_0 = t3;
                l_1b0.f_0 = 0xc8u;
                l_1b4.f_0 = 0xdcu;
                *out_ebx = 0u;
                *out_edi = (uintptr_t)(&t2->a_0[49]);
                *out_edx = t4;
                t5 = (uint32_t)(XI_AT(-440) menu_button_draw_text_shadow((struct o_101170f0_0 *)(&t2->a_0[49]), 0x80804040u, 0xdcu, 0xc8u, t3, (*out_esi)));
                t6 = (*out_ecx);
                t7 = (*out_edx);
                eax = t5;
                ecx = t6;
                edx = t7;
            }
        }
    E_10232142:;
        l_1a8.f_0 = arg1;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t8 = (MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step(arg1, &pnx_callee_eax), pnx_callee_eax);
        }
        t9 = (*out_ecx);
        t10 = (*out_edx);
        l_190.f_0 = t8;
        if (arg2->f_1564 == 0)
        {
            eax = arg2->f_1564;
            ecx = t9;
            edx = t10;
            ebx = 0u;
            loc_190 = t8;
        }
        else
        {
            eax = arg2->f_1564;
            ecx = t9;
            edx = t10;
            loc_190 = t8;
        E_10232160:;
            ebx = *((uintptr_t *)eax);
        }
    E_10232162:;
        l_1a8.f_0 = arg1;
        *out_ecx = ecx;
        *out_edx = edx;
        t11 = (XI_AT(-428) MenuPanelsSubD_do_GetItemDataMenber(0u, arg1, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10001520_v178 *)(*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, &pnx_callee_esi));
        t12 = (*out_ecx);
        t13 = (*out_edx);
        if (((uint8_t)t11) != 0u)
        {
            eax = t11;
            ecx = t12;
            edx = t13;
            edi = 0x80808080u;
            loc_190 = l_190.f_0;
        }
        else
        {
            ecx = t12;
            edx = t13;
        E_10232174:;
            l_1a8.f_0 = (uintptr_t)arg2;
            l_1ac.f_0 = arg1;
            *out_eax = arg1;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                l_1a4.f_0 = l_1a4.f_0;
                l_1a0.f_0 = l_1a0.f_0;
                t14 = MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_a(0u, arg1, (struct o_102309d0_2 *)arg2, (*out_eax), (*out_ecx), 0u, 0u, 0u, 0u, (*out_eax), &pnx_callee_esi);
            }
            t15 = (*out_ecx);
            t16 = (*out_edx);
            if (((uint8_t)t14) != 1u)
            {
                eax = t14;
                ecx = t15;
                edx = t16;
                edi = 0x80808080u;
                loc_190 = l_190.f_0;
            }
            else
            {
                eax = t14;
                edx = t16;
            E_10232189:;
                l_1a8.f_0 = arg1;
                *out_eax = eax;
                *out_ecx = arg1;
                *out_edx = edx;
                t17 = MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_b(arg1, (*out_eax));
                t18 = (*out_ecx);
                t19 = (*out_edx);
                if (((uint8_t)t17) != 0u)
                {
                    eax = t17;
                    ecx = t18;
                    edx = t19;
                    edi = 0x80808080u;
                    loc_190 = l_190.f_0;
                }
                else
                {
                    eax = t17;
                    ecx = t18;
                    edx = t19;
                E_1023219d:;
                    l_190.f_0 = ebx;
                    edi = 0x802060a0u;
                    loc_190 = ebx;
                }
            }
        }
    E_102321a6:;
        if (l_194->f_68 != 4u)
        {
            ebp = (uintptr_t)l_194;
        }
        else
        {
            ebp = (uintptr_t)l_194;
        E_102321b0:;
            l_1a8.f_0 = (uintptr_t)arg2;
            l_1ac.f_0 = arg1;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = arg1;
            {
                l_1a4.f_0 = l_1a4.f_0;
                l_1a0.f_0 = l_1a0.f_0;
                t20 = (uint32_t)MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow_shared_step_a(0u, arg1, (struct o_102309d0_2 *)arg2, (*out_eax), (*out_ecx), 0u, 0u, 0u, 0u, (*out_eax), &pnx_callee_esi);
            }
            t21 = (*out_ecx);
            t22 = (*out_edx);
            if (((uint8_t)t20) == 0u)
            {
                eax = t20;
                ecx = t21;
                edx = t22;
                loc_190 = l_190.f_0;
            }
            else
            {
                eax = t20;
                ecx = t21;
                edx = t22;
            E_102321c5:;
                if (l_190.f_0 != ebx)
                {
                    loc_190 = l_190.f_0;
                }
                else
                {
                E_102321cb:;
                    edi = 0x802060a0u;
                    loc_190 = l_190.f_0;
                }
            }
        }
    E_102321d0:;
        l_1a8.f_0 = 0x81u;
        l_1ac.f_0 = 0xcu;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t23 = StringPageDestroyAll(((void *)(*out_ecx)), 0x81u, (*out_edx), 0xcu, 0x81u, &pnx_callee_eax, out_ecx, out_edx);
        t24 = (*out_ecx);
        t25 = (*out_edx);
        l_1b0.f_0 = t23;
        l_1b4.f_0 = (uintptr_t)(&g_10386a14);
        l_1b8.f_0 = (uintptr_t)(&l_100);
        *out_ebx = ebx;
        *out_eax = (uintptr_t)(&l_100);
        *out_edx = t25;
        {
            l_1b0.f_0 = t23;
            l_1ac.f_0 = 0xcu;
            l_1a8.f_0 = 0x81u;
            pnx_callee_eax = (*out_eax);
            t26 = ((uint32_t)fn_10312031(-444, 0x0u, (*out_ecx), (uintptr_t)(&l_100), (uintptr_t)(&g_10386a14), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), (uintptr_t)(&g_10386a14)));
        }
        t27 = (uint32_t)(*out_edx);
        l_1a8.f_0 = 0x80808080u;
        l_1ac.f_0 = (uintptr_t)(&l_100);
        l_1b0.f_0 = 0xb4u;
        l_1b4.f_0 = 0x14u;
        *out_ebx = ebx;
        *out_edi = edi;
        t28 = ((struct o_10232090_v403 *)ebp)->f_8;
        (XI_AT(-440) menu_button_draw_text_shadow((struct o_101170f0_0 *)(&t28->a_0[49]), 0x80808080u, 0x14u, 0xb4u, (uintptr_t)(&l_100), (*out_esi)));
        t29 = (*out_ecx);
        l_1a8.f_0 = ebx;
        t30 = l_190.f_0;
        l_1ac.f_0 = t30;
        l_1b0.f_0 = (uintptr_t)(&g_10357fbc);
        l_1b4.f_0 = (uintptr_t)(&l_100);
        *out_ebx = ebx;
        *out_eax = (uintptr_t)(&l_100);
        *out_edx = t30;
        {
            l_1ac.f_0 = t30;
            l_1a8.f_0 = ebx;
            l_1a4.f_0 = l_1a4.f_0;
            pnx_callee_eax = (*out_eax);
            t31 = ((uint32_t)fn_10312031(-440, 0x0u, (*out_ecx), (uintptr_t)(&l_100), (uintptr_t)(&g_10357fbc), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), (uintptr_t)(&g_10357fbc)));
        }
        t32 = (*out_edx);
        l_1a8.f_0 = edi;
        l_1ac.f_0 = (uintptr_t)(&l_100);
        l_1b0.f_0 = 0xb4u;
        l_1b4.f_0 = 0xb4u;
        *out_ebx = ebx;
        *out_edi = edi;
        *out_edx = t32;
        t33 = ((struct o_10232090_v403 *)ebp)->f_8;
        t34 = (uint32_t)(XI_AT(-440) menu_button_draw_text_shadow((struct o_101170f0_0 *)(&t33->a_0[49]), edi, 0xb4u, 0xb4u, (uintptr_t)(&l_100), (*out_esi)));
        t35 = ((void *)(*out_ecx));
        t36 = (*out_edx);
        l_1a8.f_0 = 0x83u;
        l_1ac.f_0 = 0xcu;
        *out_ecx = (uintptr_t)t35;
        t37 = StringPageDestroyAll(((void *)(*out_ecx)), 0x83u, (*out_edx), 0xcu, 0x83u, &pnx_callee_eax, out_ecx, out_edx);
        t38 = (*out_ecx);
        l_1b0.f_0 = t37;
        l_1b4.f_0 = (uintptr_t)(&g_1034f7e0);
        l_1b8.f_0 = (uintptr_t)(&l_100);
        *out_ebx = ebx;
        *out_edx = (uintptr_t)(&l_100);
        {
            l_1b0.f_0 = t37;
            l_1ac.f_0 = 0xcu;
            l_1a8.f_0 = 0x83u;
            pnx_callee_eax = (*out_eax);
            ((uint32_t)fn_10312031(-444, 0x0u, (*out_ecx), (uintptr_t)(&l_100), (uintptr_t)(&g_1034f7e0), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), (uintptr_t)(&g_1034f7e0)));
        }
        t39 = (*out_edx);
        l_1a8.f_0 = 0x80808080u;
        l_1ac.f_0 = (uintptr_t)(&l_100);
        l_1b0.f_0 = 0xc8u;
        l_1b4.f_0 = 0x14u;
        *out_ebx = ebx;
        *out_edi = edi;
        *out_edx = t39;
        (XI_AT(-440) menu_button_draw_text_shadow((struct o_101170f0_0 *)(&((struct o_10232090_v403 *)ebp)->f_8->a_0[49]), 0x80808080u, 0x14u, 0xc8u, (uintptr_t)(&l_100), (*out_esi)));
        t40 = (*out_edx);
        if (arg2->f_1568 == 0)
        {
            edx = t40;
        E_102322a8:;
            l_194 = 0;
            loc_194 = 0u;
        }
        else
        {
            eax = (uintptr_t)arg2->f_1568;
        E_102322a0:;
            l_194 = (struct o_10232090_1 *)(*((uintptr_t *)eax));
            edx = *((uintptr_t *)eax);
            loc_194 = *((uintptr_t *)eax);
        }
    E_102322ac:;
        if (arg2->f_156c == 0)
        {
        E_102322be:;
            l_190.f_0 = 0u;
            loc_190 = 0u;
        }
        else
        {
            eax = (uintptr_t)arg2->f_156c;
        E_102322b6:;
            l_190.f_0 = *((uintptr_t *)eax);
            loc_190 = *((uintptr_t *)eax);
        }
    E_102322c2:;
        if (arg2->f_1570 == 0)
        {
            eax = (uintptr_t)arg2->f_1570;
        E_102322d0:;
            edi = 0u;
        }
        else
        {
            eax = (uintptr_t)arg2->f_1570;
        E_102322cc:;
            edi = ((struct o_10004ed0_0 *)eax)->f_0;
        }
    E_102322d2:;
        if (arg2->f_1574 == 0)
        {
        E_102322e0:;
            ebx = 0u;
        }
        else
        {
            esi = (uintptr_t)arg2->f_1574;
        E_102322dc:;
            ebx = ((struct o_100013c0_t3 *)esi)->f_0;
        }
    E_102322e2:;
        if (edi == 0)
        {
        E_10232312:;
            ecx = 0u;
            esi = l_184.f_0;
            loc_18c = l_18c[0];
        }
        else
        {
        E_102322e6:;
            l_1a8.f_0 = 0x7du;
            l_1ac.f_0 = 0xcu;
            *out_eax = eax;
            *out_edx = edx;
            t41 = StringPageDestroyAll(((void *)(*out_ecx)), 0x7du, (*out_edx), 0xcu, 0x7du, &pnx_callee_eax, out_ecx, out_edx);
            t42 = (*out_edx);
            l_1b0.f_0 = t41;
            l_1b4.f_0 = edi;
            l_1b8.f_0 = (uintptr_t)(&g_10386a0c);
            l_1bc.f_0 = (uintptr_t)(&l_180);
            *out_ebx = ebx;
            *out_ecx = (uintptr_t)(&l_180);
            {
                l_1b4.f_0 = edi;
                l_1b0.f_0 = t41;
                l_1ac.f_0 = 0xcu;
                pnx_callee_eax = (*out_eax);
                t43 = ((uint32_t)fn_10312031(-448, 0x0u, (*out_ecx), (uintptr_t)(&l_180), (uintptr_t)(&g_10386a0c), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_180), (uintptr_t)(&g_10386a0c)));
            }
            t44 = ((void *)(*out_ecx));
            l_18c[0] = (uintptr_t)(&l_180);
            eax = t43;
            ecx = (uintptr_t)t44;
            edx = (uintptr_t)(&l_180);
            esi = 1u;
            loc_18c = (uintptr_t)(&l_180);
            loc_194 = (uintptr_t)l_194;
            loc_190 = l_190.f_0;
        }
    E_10232316:;
        if (ebx == 0)
        {
            edi = l_1a4.f_0;
        }
        else
        {
            edi = l_1a4.f_0;
        E_1023231b:;
            l_1a4.f_0 = 0x7eu;
            l_1a8.f_0 = 0xcu;
            *out_eax = eax;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            t45 = StringPageDestroyAll(((void *)(*out_ecx)), 0x7eu, (*out_edx), 0xcu, 0x7eu, &pnx_callee_eax, out_ecx, out_edx);
            t46 = (*out_ecx);
            t47 = (*out_edx);
            l_1ac.f_0 = t45;
            l_1b0.f_0 = ebx;
            l_1b4.f_0 = (uintptr_t)(&g_10386a0c);
            l_1b8.f_0 = (uintptr_t)(&l_140);
            *out_ebx = ebx;
            *out_edx = t47;
            {
                l_1b0.f_0 = ebx;
                l_1ac.f_0 = t45;
                l_1a8.f_0 = 0xcu;
                pnx_callee_eax = (*out_eax);
                ((uint32_t)fn_10312031(-444, 0x0u, (*out_ecx), (uintptr_t)(&l_140), (uintptr_t)(&g_10386a0c), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_140), (uintptr_t)(&g_10386a0c)));
            }
            t48 = (*out_edx);
            l_18c[(int32_t)((uint32_t)esi)] = (uintptr_t)(&l_140);
            edx = t48;
            loc_18c = l_18c[0];
            loc_194 = (uintptr_t)l_194;
            loc_190 = l_190.f_0;
        }
    E_10232340:;
        if (l_188 != 0)
        {
            ecx = (uintptr_t)l_188;
        }
        else
        {
        E_10232348:;
            ecx = (uintptr_t)(&g_103d3c84);
        }
    E_1023234d:;
        if (loc_18c != 0)
        {
            eax = loc_18c;
        }
        else
        {
        E_10232355:;
            eax = (uintptr_t)(&g_103d3c84);
        }
    E_1023235a:;
        l_1a4.f_0 = (uintptr_t)((void *)ecx);
        l_1a8.f_0 = eax;
        l_1ac.f_0 = 0x7cu;
        l_1b0.f_0 = 0xcu;
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        t49 = StringPageDestroyAll(((void *)(*out_ecx)), 0x7cu, (*out_edx), 0xcu, 0x7cu, &pnx_callee_eax, out_ecx, out_edx);
        t50 = (uintptr_t)((void *)(*out_ecx));
        l_1ac.f_0 = t49;
        t51 = l_190.f_0;
        l_1b0.f_0 = t51;
        l_1b4.f_0 = 0x7bu;
        l_1b8.f_0 = 0xcu;
        *out_edx = t51;
        t52 = StringPageDestroyAll(((void *)(*out_ecx)), 0x7bu, (*out_edx), 0xcu, 0x7bu, &pnx_callee_eax, out_ecx, out_edx);
        t53 = (*out_edx);
        l_1b4.f_0 = t52;
        t54 = (uintptr_t)l_194;
        l_1b8.f_0 = t54;
        l_1bc.f_0 = (uintptr_t)(&g_103869f8);
        l_1c0.f_0 = (uintptr_t)(&l_100);
        *out_ebx = ebx;
        *out_eax = t54;
        {
            l_1b8.f_0 = t54;
            l_1b4.f_0 = t52;
            l_1b0.f_0 = l_1b0.f_0;
            pnx_callee_eax = (*out_eax);
            t55 = ((uint32_t)fn_10312031(-452, 0x0u, (*out_ecx), (uintptr_t)(&l_100), (uintptr_t)(&g_103869f8), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), (uintptr_t)(&g_103869f8)));
        }
        l_1a4.f_0 = 0x80808080u;
        l_1a8.f_0 = (uintptr_t)(&l_100);
        l_1ac.f_0 = 0xdcu;
        l_1b0.f_0 = 0x14u;
        *out_ebx = ebx;
        *out_edi = edi;
        (XI_AT(-436) menu_button_draw_text_shadow((struct o_101170f0_0 *)(&((struct o_10232090_v403 *)ebp)->f_8->a_0[49]), 0x80808080u, 0x14u, 0xdcu, (uintptr_t)(&l_100), (*out_esi)));
        loc_198 = l_198.f_0;
        loc_19c = l_19c.f_0;
        loc_1a0 = l_1a0.f_0;
    }
E_102323b7:;
    *out_ebx = loc_198;
    *out_esi = loc_1a0;
    *out_edi = edi;
    *out_ebp = loc_19c;
    return;
}

#undef fn_10312031
#undef l_100
#undef l_13f
#undef l_140
#undef l_17f
#undef l_180
#undef l_184
#undef l_188
#undef l_18c
#undef l_190
#undef l_194
#undef l_198
#undef l_19c
#undef l_1a0
#undef l_1a4
#undef l_1a8
#undef l_1ac
#undef l_1b0
#undef l_1b4
#undef l_1b8
#undef l_1bc
#undef l_1c0
#undef l_ff

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a14) MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_step_menu_button_draw_text_shadow(((a0) == 0x102320b0u ? 1u : (a0) == 0x1023210fu ? 2u : (a0) == 0x10232113u ? 3u : (a0) == 0x10232142u ? 4u : (a0) == 0x10232160u ? 5u : (a0) == 0x10232162u ? 6u : (a0) == 0x10232174u ? 7u : (a0) == 0x10232189u ? 8u : (a0) == 0x1023219du ? 9u : (a0) == 0x102321a6u ? 10u : (a0) == 0x102321b0u ? 11u : (a0) == 0x102321c5u ? 12u : (a0) == 0x102321cbu ? 13u : (a0) == 0x102321d0u ? 14u : (a0) == 0x102322a0u ? 15u : (a0) == 0x102322a8u ? 16u : (a0) == 0x102322acu ? 17u : (a0) == 0x102322b6u ? 18u : (a0) == 0x102322beu ? 19u : (a0) == 0x102322c2u ? 20u : (a0) == 0x102322ccu ? 21u : (a0) == 0x102322d0u ? 22u : (a0) == 0x102322d2u ? 23u : (a0) == 0x102322dcu ? 24u : (a0) == 0x102322e0u ? 25u : (a0) == 0x102322e2u ? 26u : (a0) == 0x102322e6u ? 27u : (a0) == 0x10232312u ? 28u : (a0) == 0x10232316u ? 29u : (a0) == 0x1023231bu ? 30u : (a0) == 0x10232340u ? 31u : (a0) == 0x10232348u ? 32u : (a0) == 0x1023234du ? 33u : (a0) == 0x10232355u ? 34u : (a0) == 0x1023235au ? 35u : (a0) == 0x102323b7u ? 36u : 0u), (struct o_10232090_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10232090_3 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_10232090_1 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
