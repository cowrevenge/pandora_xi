/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102132d0 */
#define XI_TYPED
#include "menu_global_state_routine_b_102132d0.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"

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
/* not converted yet: menu_do_doKeydown */
#ifdef XI_JUDGE32
#include "menu_do_doKeydown_10212aa0.h"
#ifdef XI_STACK
#define menu_do_doKeydown(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) (menu_do_doKeydown)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#else
#define menu_do_doKeydown(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13) (menu_do_doKeydown)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13))
#endif
#else
extern void menu_do_doKeydown(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_do_doKeydown(sp, ...) (menu_do_doKeydown)(__VA_ARGS__)
#endif
/* not converted yet: fn_10312090 */
#ifdef XI_JUDGE32
#include "fn_10312090_10312090.h"
#define fn_10312090(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(fn_10312090)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t fn_10312090(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t menu_global_state_routine_b(uint32_t arg1, struct o_102132d0_1 *arg3, uintptr_t in_ebx, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (arg3->f_10c == 0)
    {
        eax = arg3->f_10c;
        edx = in_edx;
    }
    else
    {
        eax = arg3->f_10c;
        t1 = ((XI_AT(-8) TextInputFiles_CloseTextInput((struct o_101c68a0_0 *)g_10662da0, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
        t2 = (uint32_t)(*out_edx);
        eax = t1;
        edx = t2;
    }
    *out_edx = (uint32_t)edx;
    ((XI_AT(-12) XiTextInputManager_textInputManagerOn((uintptr_t)g_10662da0, 0, edi, in_esi, out_eax, out_ecx, out_edx)), (*out_eax));
    t3 = (*out_edx);
    arg3->f_10c = 0u;
    if (arg1 == 0u)
    {
        eax = arg3->f_110;
        edx = t3;
        goto L_10213321;
    }
    eax = arg3->f_110;
    edx = t3;
    if (eax != 3u)
    {
        goto L_10213366;
    }
    *out_eax = eax;
    *out_edx = edx;
    t4 = (menu_do_doKeydown(-16, 0x0u, (uintptr_t)arg3, 6u, 0u, in_ebx, edx, in_esi, in_esi, out_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
L_10213321:;
    if (eax == 3u)
    {
        if (arg3->f_140 != 0u)
        {
            edi = arg3->f_140;
            *out_edx = edx;
            t6 = arg3->f_108;
            t7 = ((struct o_1006d9c0_v116 *)arg3->f_108)->f_24;
            t8 = XiTextInputContext_getString(-20, t7, 1u, 0u, t6, (*out_edx), out_eax, out_edx);
            t9 = (*out_ecx);
            t10 = (*out_edx);
            *out_edx = t10;
            t11 = ((uint32_t)fn_10312090(edi, t8, 0x20u, t8, (*out_edx), out_edx));
            t12 = (uint32_t)(*out_edx);
            eax = t11;
            edx = t12;
        }
        arg3->f_110 = 4u;
        arg3->f_114 = (uint8_t)0u;
        arg3->f_120 = (uint8_t)0u;
    }
L_10213366:;
    *out_edx = edx;
    return eax;
}

#undef XiTextInputContext_getString
#undef menu_do_doKeydown
#undef fn_10312090

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_global_state_routine_b(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) menu_global_state_routine_b((a0), (struct o_102132d0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
