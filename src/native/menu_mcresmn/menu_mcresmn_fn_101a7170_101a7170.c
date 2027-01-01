/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a7170 */
#define XI_TYPED
#include "menu_mcresmn_fn_101a7170_101a7170.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"

/* not converted yet: macro_set_default_name_b */
#ifdef XI_JUDGE32
#include "macro_set_default_name_b_101a8990.h"
#ifdef XI_STACK
#define macro_set_default_name_b(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9) ((uintptr_t)(uint32_t)(macro_set_default_name_b)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9)))
#else
#define macro_set_default_name_b(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9) ((uintptr_t)(uint32_t)(macro_set_default_name_b)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t macro_set_default_name_b(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define macro_set_default_name_b(sp, ...) (macro_set_default_name_b)(__VA_ARGS__)
#endif
/* not converted yet: XiTextInputContext_getString */
#ifdef XI_JUDGE32
#include "XiTextInputContext_getString_101c5e50.h"
#ifdef XI_STACK
#define XiTextInputContext_getString(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(XiTextInputContext_getString)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define XiTextInputContext_getString(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(XiTextInputContext_getString)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t XiTextInputContext_getString(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiTextInputContext_getString(sp, ...) (XiTextInputContext_getString)(__VA_ARGS__)
#endif
void menu_mcresmn_fn_101a7170(uint32_t pnx_entry, struct o_101a7170_1 *self, uint32_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, struct o_101a7170_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_100057d0_v234 *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a719a;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a71a1;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a71af;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a71c3;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101a71ce;
        default:
            break;
    }
E_101a7170:;
    if (((uint8_t)arg1) == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)arg1);
        edx = in_edx;
    }
    else
    {
    E_101a717b:;
        if (self->f_1c == 0)
        {
            eax = ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)arg1);
            edx = in_edx;
        }
        else
        {
            ecx = (uintptr_t)self->f_1c;
        E_101a7182:;
            *out_edx = in_edx;
            t1 = XiTextInputContext_getString(-12, ecx, 0u, 0u, ((uint32_t)in_eax & 0xffffff00u) | ((uint8_t)arg1), (*out_edx), out_eax, out_edx);
            t2 = (*out_ecx);
            t3 = (*out_edx);
            t4 = ((uint32_t)t1 & 0xffffff00u) | self->f_20_1;
            t5 = ((uint32_t)t2 & 0xffffff00u) | self->f_24;
            *out_eax = t4;
            *out_edx = t3;
            t6 = macro_set_default_name_b(-20, (uintptr_t)self->f_14, t5, t4, t1, 0u, 0u, edx, 0u, out_ecx);
            t7 = (*out_edx);
            eax = t6;
            edx = t7;
        }
    }
E_101a719a:;
    if (self->f_1c != 0)
    {
        ecx = (uintptr_t)self->f_1c;
    E_101a71a1:;
        *out_eax = eax;
        *out_edx = (uintptr_t)(*((struct o_100057d0_v234 **)ecx));
        t8 = *((struct o_100057d0_v234 **)ecx);
        t9 = XI_CALL_AT(-4, (uintptr_t)t8->f_c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_100057d0_v234 **)ecx), (uintptr_t)1u);
        t10 = (*out_edx);
        self->f_1c = 0;
        eax = t9;
        edx = t10;
    }
E_101a71af:;
    ((XI_AT(-12) XiTextInputManager_textInputManagerOn((struct o_101c6870_0 *)g_10662da0, 0, 0u, 0u, out_eax, out_ecx, out_edx)), 0u);
    if (self->f_8 != 0)
    {
        eax = (uintptr_t)self->f_8;
    E_101a71c3:;
        ((struct o_10131b70_v192 *)eax)->f_61 = (uint8_t)1u;
        self->f_8->f_62 = (uint8_t)1u;
    }
E_101a71ce:;
    *out_esi = in_esi;
    return;
}

#undef macro_set_default_name_b
#undef XiTextInputContext_getString
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_mcresmn_fn_101a7170(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) menu_mcresmn_fn_101a7170(((a0) == 0x101a719au ? 1u : (a0) == 0x101a71a1u ? 2u : (a0) == 0x101a71afu ? 3u : (a0) == 0x101a71c3u ? 4u : (a0) == 0x101a71ceu ? 5u : 0u), (struct o_101a7170_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_101a7170_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
