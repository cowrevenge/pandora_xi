/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023c0d0 */
#define XI_TYPED
#include "CIwYesNoMenu_DrawMessageText_1023c0d0.h"
#include "KaBuffData_ctor_1018d2b0.h"
#include "TextInputFiles_Append_1018d440.h"
#include "XiString_c_str_1018d470.h"
#include "XiString_dtor_1018d250.h"

/* not converted yet: CIwHnListNew_OnDrawPrimitive_shared_step */
#ifdef XI_JUDGE32
#include "CIwHnListNew_OnDrawPrimitive_shared_step_1011d7f0.h"
#ifdef XI_STACK
#define CIwHnListNew_OnDrawPrimitive_shared_step(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, ...) (CIwHnListNew_OnDrawPrimitive_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
#define CIwHnListNew_OnDrawPrimitive_shared_step(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, ...) (CIwHnListNew_OnDrawPrimitive_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#endif
#else
extern void CIwHnListNew_OnDrawPrimitive_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define CIwHnListNew_OnDrawPrimitive_shared_step(sp, ...) (CIwHnListNew_OnDrawPrimitive_shared_step)(__VA_ARGS__)
#endif
void CIwYesNoMenu_DrawMessageText(struct o_1023c0d0_0 *arg1, struct o_100f9220_1 *arg2, uintptr_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10001e70_v187 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_1007b1c0_v283 *)(uintptr_t)(xi_my + (-12)))
#else
    uintptr_t l_24;
    uintptr_t l_20;
    uintptr_t l_1c;
    uint32_t l_18;
    uint32_t l_14;
    struct o_10001e70_v187 l_10;
    struct o_1007b1c0_v283 l_c;
#endif
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx = (uint32_t)(*out_edx);
    uintptr_t esi = in_esi;
    uintptr_t loc_20;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_18 = in_esi;
    l_14 = arg2->f_0;
    t1 = arg2->f_4;
    l_10.f_0 = t1;
    *((uint16_t *)((unsigned char *)&l_10.f_0 + 2)) = (uint16_t)((uint16_t)((t1 >> 0x10u) + 0xffe4u));
    *out_eax = (uintptr_t)arg2;
    *out_edx = t1;
    t2 = ((XI_AT(-28) KaBuffData_ctor((uintptr_t)(&l_c), out_eax, out_edx)), (*out_eax));
    t3 = (uint32_t)(*out_edx);
    if (arg1->a_0[0].f_0 == 0)
    {
        eax = t2;
        edi = in_edi;
    }
    else
    {
        edx = t3;
        l_1c = in_edi;
        esi = (uintptr_t)arg1;
        edi = (uintptr_t)arg1;
    L_1023c100:;
        l_20 = (uintptr_t)((struct o_1023c0d0_v19 *)edi)->a_0[0].f_0;
        *out_eax = (uintptr_t)((struct o_1023c0d0_v19 *)edi)->a_0[0].f_0;
        *out_edx = (uint32_t)edx;
        t4 = (uintptr_t)((struct o_1023c0d0_v19 *)edi)->a_0[0].f_0;
        t5 = ((XI_AT(-36) TextInputFiles_Append((struct x_menu_conf1 *)(&l_c), 0u, 0u, 0u, 0u, (uintptr_t)((struct o_1023c0d0_v19 *)edi), (uintptr_t)((struct o_1023c040_v18 *)esi), 0u, 0u, 0u, 0u, out_eax, out_ecx, out_edx)), (*out_eax));
        t6 = (uint32_t)(*out_edx);
        if ((*((struct o_1023c0d0_v19 *)edi)->a_0[0].f_0) != 0u)
        {
            eax = ((uint32_t)t5 & 0xffffff00u) | (*((struct o_1023c0d0_v19 *)edi)->a_0[0].f_0);
            edx = t6;
            l_20 = (uintptr_t)(&g_1034f2b8);
            loc_20 = (uintptr_t)(&g_1034f2b8);
        }
        else
        {
            eax = ((uint32_t)t5 & 0xffffff00u) | (*((struct o_1023c0d0_v19 *)edi)->a_0[0].f_0);
            edx = t6;
            l_20 = (uintptr_t)(&g_10388368);
            loc_20 = (uintptr_t)(&g_10388368);
        }
        *out_edx = (uint32_t)edx;
        ((XI_AT(-36) TextInputFiles_Append((struct x_menu_conf1 *)(&l_c), 0u, 0u, 0u, 0u, (uintptr_t)((struct o_1023c0d0_v19 *)edi), (uintptr_t)((struct o_1023c040_v18 *)esi), 0u, 0u, 0u, 0u, out_eax, out_ecx, out_edx)), (*out_eax));
        t7 = (uint32_t)(*out_edx);
        if (((struct o_1023c040_v18 *)esi)[1].f_0 != 0)
        {
            edx = t7;
            edi = (uintptr_t)((((struct o_1023c040_v18 *)esi) + (1)));
            esi = (uintptr_t)((((struct o_1023c040_v18 *)esi) + (1)));
            goto L_1023c100;
        }
        eax = (uintptr_t)((struct o_1023c040_v18 *)esi)[1].f_0;
        edi = l_1c;
    }
    l_1c = 0u;
    l_20 = (uintptr_t)(&l_14);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_14);
    t8 = (XiString_c_str((struct o_1018d470_0 *)(&l_c), out_eax), (*out_eax));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    l_24 = t8;
    *out_edx = t10;
    t11 = (CIwHnListNew_OnDrawPrimitive_shared_step(-40, t8, (uintptr_t)(&l_14), 0u, 0u, 0u, edi, edx, esi, out_ecx, &pnx_callee_edi, out_edx, t8, (uintptr_t)(&l_14), 0u), 0u);
    t12 = (*out_edx);
    ((XI_AT(-28) XiString_dtor((uintptr_t)(&l_c), eax, out_ecx, out_edx, &pnx_callee_esi)), 0u);
    *out_edi = edi;
    return;
}

#undef CIwHnListNew_OnDrawPrimitive_shared_step
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwYesNoMenu_DrawMessageText(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) CIwYesNoMenu_DrawMessageText((struct o_1023c0d0_0 *)(uintptr_t)(a0), (struct o_100f9220_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
