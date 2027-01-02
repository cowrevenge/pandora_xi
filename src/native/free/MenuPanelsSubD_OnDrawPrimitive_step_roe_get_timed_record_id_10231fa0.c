/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10231fa0 */
#define XI_TYPED
#include "MenuPanelsSubD_OnDrawPrimitive_step_roe_get_timed_record_id_10231fa0.h"
#include "KaListBox_GetXY_10221be0.h"
#include "MenuPanelsSubD_OnDrawPrimitive_step_roe_get_timed_record_id_shared_step_10230ad0.h"
#include "MenuPanels_read_members_indirect_102306d0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "mojishadow_10129f00.h"
#include "roe_get_timed_record_id_100990c0.h"
#include "roe_touch_globals_indirect_100990d0.h"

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
void MenuPanelsSubD_OnDrawPrimitive_step_roe_get_timed_record_id(uint32_t pnx_entry, struct o_10231fa0_1 *self, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10231fa0_1 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10008020_v134 *)(uintptr_t)(xi_my + (-128)))
#else
    struct o_10005a40_v6732 l_a8;
    struct o_10005a40_v6732 l_a4;
    struct o_10005a40_v6732 l_a0;
    struct o_10005a40_v6732 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10004ed0_0 l_88;
    struct o_10004ed0_0 l_84;
    struct o_10008020_v134 l_80;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    void *t2;
    uintptr_t t3;
    uint32_t t4;
    void *t5;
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
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_94.f_0;
            in_esi = l_90.f_0;
            in_ebx = l_8c.f_0;
            *out_ebx = l_8c.f_0;
            *out_edi = l_94.f_0;
            *out_esi = l_90.f_0;
            goto E_10231fce;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_94.f_0;
            in_esi = l_90.f_0;
            in_ebx = l_8c.f_0;
            *out_ebx = l_8c.f_0;
            *out_edi = l_94.f_0;
            *out_esi = l_90.f_0;
            goto E_10231fd6;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10231fe7;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10231fe8;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10231ff2;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10231ff3;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_94.f_0;
            in_esi = l_90.f_0;
            in_ebx = l_8c.f_0;
            *out_ebx = l_8c.f_0;
            *out_edi = l_94.f_0;
            *out_esi = l_90.f_0;
            goto E_1023201b;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_94.f_0;
            in_esi = l_90.f_0;
            in_ebx = l_8c.f_0;
            *out_ebx = l_8c.f_0;
            *out_edi = l_94.f_0;
            *out_esi = l_90.f_0;
            goto E_10232020;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_94.f_0;
            in_esi = l_90.f_0;
            in_ebx = l_8c.f_0;
            *out_ebx = l_8c.f_0;
            *out_edi = l_94.f_0;
            *out_esi = l_90.f_0;
            goto E_10232031;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_94.f_0;
            in_esi = l_90.f_0;
            in_ebx = l_8c.f_0;
            *out_ebx = l_8c.f_0;
            *out_edi = l_94.f_0;
            *out_esi = l_90.f_0;
            goto E_1023203f;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10232047;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10232049;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023205e;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            goto E_1023207e;
        default:
            break;
    }
    l_8c.f_0 = in_ebx;
    l_90.f_0 = in_esi;
    l_94.f_0 = in_edi;
    l_80.f_0_1 = (uint8_t)g_103d3c84.f_0_1;
    edi = (uintptr_t)(((struct o_10001520_v178 *)((unsigned char *)&l_80.f_0_4 + 1)));
    eax = 0u;
    ecx = 0x1fu;
    while (ecx)
    {
        ((struct o_10008020_v206 *)edi)->f_0_4 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ((struct o_10008020_v206 *)edi)->f_0_2 = (uint16_t)((uint16_t)((uint16_t)((uint32_t)eax)));
    ((struct o_10008020_v206 *)edi)->f_0_1 = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
    if (self->f_8b != 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | self->f_8b;
        goto L_1023203f;
    }
E_10231fce:;
    if (self->f_68 != 2u)
    {
        eax = self->f_68;
        goto L_1023201b;
    }
    eax = self->f_68;
E_10231fd6:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = in_edx;
    t1 = (uint32_t)MenuPanelsSubD_OnDrawPrimitive_step_roe_get_timed_record_id_shared_step();
    t2 = ((void *)(*out_ecx));
    t3 = (*out_edx);
    *out_ecx = (uintptr_t)t2;
    *out_edx = t3;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (roe_get_timed_record_id(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t5 = ((void *)(*out_ecx));
    t6 = (*out_edx);
    if (((uint16_t)t4) == 0u)
    {
        eax = t4;
        ecx = (uintptr_t)t5;
        edx = t6;
        esi = t1;
    }
    else
    {
        eax = t4;
        ecx = (uintptr_t)t5;
        edx = t6;
        esi = t1;
    E_10231fe7:;
        esi = (uint32_t)esi + 1u;
    }
E_10231fe8:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (roe_touch_globals_indirect(&pnx_callee_eax), pnx_callee_eax);
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (((uint16_t)t7) == 0u)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
    }
    else
    {
        eax = t7;
        ecx = t8;
        edx = t9;
    E_10231ff2:;
        esi = (uint32_t)esi + 1u;
    }
E_10231ff3:;
    l_98.f_0 = 0x1eu;
    l_9c.f_0 = esi;
    l_a0.f_0 = 0x6du;
    l_a4.f_0 = 0xcu;
    *out_eax = eax;
    *out_edx = edx;
    t10 = StringPageDestroyAll(((void *)(*out_ecx)), 0x6du, (*out_edx), 0xcu, 0x6du, &pnx_callee_eax, out_ecx, out_edx);
    t11 = (*out_edx);
    l_a0.f_0 = t10;
    l_a4.f_0 = (uintptr_t)(&g_103869e4);
    l_a8.f_0 = (uintptr_t)(&l_80);
    *out_ebx = (uintptr_t)self;
    {
        l_a0.f_0 = t10;
        l_9c.f_0 = l_9c.f_0;
        l_98.f_0 = 0x1eu;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-172, 0x0u, (*out_ecx), (uintptr_t)(&l_80), (uintptr_t)(&g_103869e4), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_80), (uintptr_t)(&g_103869e4)));
    }
    esi = (uintptr_t)(&l_80);
L_10232049:;
E_10232049:;
    l_98.f_0 = (uintptr_t)(&l_84);
    l_9c.f_0 = (uintptr_t)(&l_88);
    *out_eax = (uintptr_t)(&l_88);
    t15 = (XI_AT(-160) KaListBox_GetXY((struct o_1021f360_v22 *)self, &l_88, &l_84, out_edx));
    if (esi != 0)
    {
        eax = t15;
    E_1023205e:;
        l_98.f_0 = 0x80808080u;
        l_9c.f_0 = 0u;
        l_a0.f_0 = esi;
        t16 = (uint32_t)l_84.f_0 + 0xau;
        l_a4.f_0 = t16;
        t17 = (uint32_t)l_88.f_0 + 0x3cu;
        l_a8.f_0 = t17;
        {
            l_94.f_0 = l_94.f_0;
            l_90.f_0 = l_90.f_0;
            l_8c.f_0 = l_8c.f_0;
            l_88.f_0 = l_88.f_0;
            l_84.f_0 = l_84.f_0;
            l_80.f_0_4 = l_80.f_0_4;
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-172) mojishadow(t17, t16, esi, 0u, 0x80808080u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
    }
E_1023207e:;
    *out_ebx = l_8c.f_0;
    *out_esi = l_90.f_0;
    *out_edi = l_94.f_0;
    return;
L_1023201b:;
E_1023201b:;
    if (eax != 4u)
    {
    E_10232031:;
        l_98.f_0 = 0x6eu;
        l_9c.f_0 = 0xcu;
        *out_eax = eax;
        t13 = StringPageDestroyAll((void *)(*out_ecx), 0x6eu, (*out_edx), 0xcu, 0x6eu, &pnx_callee_eax, out_ecx, out_edx);
        eax = t13;
    }
    else
    {
    E_10232020:;
        l_98.f_0 = 0x208u;
        l_9c.f_0 = 0xcu;
        *out_eax = eax;
        t12 = StringPageDestroyAll((void *)(*out_ecx), 0x208u, (*out_edx), 0xcu, 0x208u, &pnx_callee_eax, out_ecx, out_edx);
        eax = t12;
    }
L_10232047:;
E_10232047:;
    esi = eax;
    goto L_10232049;
L_1023203f:;
E_1023203f:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t14 = (MenuPanels_read_members_indirect((struct o_102306d0_0 *)(&self->a_6c[1]), &pnx_callee_eax), pnx_callee_eax);
    }
    eax = t14;
    goto L_10232047;
    return;
}

#undef fn_10312031
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_OnDrawPrimitive_step_roe_get_timed_record_id(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a11) MenuPanelsSubD_OnDrawPrimitive_step_roe_get_timed_record_id(((a0) == 0x10231fceu ? 1u : (a0) == 0x10231fd6u ? 2u : (a0) == 0x10231fe7u ? 3u : (a0) == 0x10231fe8u ? 4u : (a0) == 0x10231ff2u ? 5u : (a0) == 0x10231ff3u ? 6u : (a0) == 0x1023201bu ? 7u : (a0) == 0x10232020u ? 8u : (a0) == 0x10232031u ? 9u : (a0) == 0x1023203fu ? 10u : (a0) == 0x10232047u ? 11u : (a0) == 0x10232049u ? 12u : (a0) == 0x1023205eu ? 13u : (a0) == 0x1023207eu ? 14u : 0u), (struct o_10231fa0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10231fa0_1 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
