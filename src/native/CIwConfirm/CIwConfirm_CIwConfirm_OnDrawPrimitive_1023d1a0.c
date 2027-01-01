/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023d1a0 */
#define XI_TYPED
#include "CIwConfirm_CIwConfirm_OnDrawPrimitive_1023d1a0.h"
#include "CIwConfirm_OnDrawPrimitive_shared_step_1023bf50.h"

/* not converted yet: CIwConfirm_wraps_GetWindowLocate */
#ifdef XI_JUDGE32
#include "CIwConfirm_wraps_GetWindowLocate_1011a730.h"
#ifdef XI_STACK
#define CIwConfirm_wraps_GetWindowLocate(sp, a0, a1, a2, a3, a5) (CIwConfirm_wraps_GetWindowLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5))
#else
#define CIwConfirm_wraps_GetWindowLocate(sp, a0, a1, a2, a3, a5) (CIwConfirm_wraps_GetWindowLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void CIwConfirm_wraps_GetWindowLocate(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define CIwConfirm_wraps_GetWindowLocate(sp, ...) (CIwConfirm_wraps_GetWindowLocate)(__VA_ARGS__)
#endif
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
/* not converted yet: IwMenu_DrawMessageText */
#ifdef XI_JUDGE32
#include "IwMenu_DrawMessageText_1023c040.h"
#ifdef XI_STACK
#define IwMenu_DrawMessageText(sp, a0, a1, a2, a4, a5, a6, a7) (IwMenu_DrawMessageText)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define IwMenu_DrawMessageText(sp, a0, a1, a2, a4, a5, a6, a7) (IwMenu_DrawMessageText)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void IwMenu_DrawMessageText(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define IwMenu_DrawMessageText(sp, ...) (IwMenu_DrawMessageText)(__VA_ARGS__)
#endif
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
uintptr_t CIwConfirm_CIwConfirm_OnDrawPrimitive(uint32_t pnx_entry, struct o_1023d1a0_1 *self, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_ebx, struct o_1023d1a0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_158 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-344)))
#define l_154 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-340)))
#define l_150 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-336)))
#define l_14c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-332)))
#define l_148 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-328)))
#define l_144 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-324)))
#define l_140 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-320)))
#define l_13c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-316)))
#define l_138 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-312)))
#define l_134 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-308)))
#define l_130 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-304)))
#define l_12c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(struct o_100e87c0_18 *)(uintptr_t)(xi_my + (-296)))
#define l_120 (*(struct o_1023c040_0 *)(uintptr_t)(xi_my + (-288)))
#define l_118 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_1023c040_0 *)(uintptr_t)(xi_my + (-276)))
#define l_10c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_100013c0_t3 l_158;
    struct o_100013c0_t3 l_154;
    struct o_100013c0_t3 l_150;
    struct o_100013c0_t3 l_14c;
    struct o_10010020_4 l_148;
    struct o_10010020_4 l_144;
    struct o_10010020_4 l_140;
    struct o_10010020_4 l_13c;
    struct o_10010020_4 l_138;
    struct o_10010020_4 l_134;
    struct o_100013c0_t3 l_130;
    struct o_100013c0_t3 l_12c;
    struct o_100e87c0_18 l_128;
    struct o_1023c040_0 l_120;
    struct o_100013c0_t3 l_118;
    struct o_1023c040_0 l_114;
    struct o_10010020_4 l_10c;
    struct o_10010020_4 l_108;
    struct o_100013c0_t3 l_104;
    struct x_YmMcb l_100;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_1023d1a0_v103 *t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_1023d1a0_1 *t2;
    void *t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    struct o_1023d1a0_v103 *t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t3;
    uintptr_t t4;
    struct o_1023d1a0_1 *t5;
    uintptr_t t6;
    uintptr_t t7;
    struct o_1023d1a0_1 *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_130.f_0;
            in_esi = l_12c.f_0;
            *out_edi = l_130.f_0;
            *out_esi = l_12c.f_0;
            goto E_1023d243;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_130.f_0;
            in_esi = l_12c.f_0;
            *out_edi = l_130.f_0;
            *out_esi = l_12c.f_0;
            goto E_1023d248;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_130.f_0;
            in_esi = l_12c.f_0;
            *out_edi = l_130.f_0;
            *out_esi = l_12c.f_0;
            goto E_1023d24d;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_130.f_0;
            in_esi = l_12c.f_0;
            *out_edi = l_130.f_0;
            *out_esi = l_12c.f_0;
            goto E_1023d251;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_130.f_0;
            in_esi = l_12c.f_0;
            *out_edi = l_130.f_0;
            *out_esi = l_12c.f_0;
            goto E_1023d257;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_130.f_0;
            in_esi = l_12c.f_0;
            *out_edi = l_130.f_0;
            *out_esi = l_12c.f_0;
            goto E_1023d25c;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1023d26c;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1023d26e;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1023d2a5;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_edi = l_130.f_0;
            in_esi = l_12c.f_0;
            *out_edi = l_130.f_0;
            *out_esi = l_12c.f_0;
            goto E_1023d2bf;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_1023d2d1;
        default:
            break;
    }
    l_12c.f_0 = in_esi;
    l_130.f_0 = in_edi;
    l_134.f_0 = 0xbcu;
    l_138.f_0 = 8u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = StringPageDestroyAll(-316, (uintptr_t)((struct o_1023d1a0_1 *)(*out_ecx)), 0xbcu, (*out_edx), 8u, 0xbcu, &pnx_callee_eax, out_ecx, out_edx);
    t2 = ((struct o_1023d1a0_1 *)(*out_ecx));
    t3 = (*out_edx);
    l_13c.f_0 = 0xbu;
    l_140.f_0 = 0x1bu;
    l_114.a_0[0].f_0 = t1;
    *out_ecx = (uintptr_t)t2;
    *out_edx = t3;
    t4 = StringPageDestroyAll(-324, (uintptr_t)((struct o_1023d1a0_1 *)(*out_ecx)), 0xbu, (*out_edx), 0x1bu, 0xbu, &pnx_callee_eax, out_ecx, out_edx);
    t5 = ((struct o_1023d1a0_1 *)(*out_ecx));
    t6 = (*out_edx);
    l_144.f_0 = 0xcu;
    l_148.f_0 = 0x1bu;
    ((struct o_10002780_0 *)&l_114.a_0[1])->f_0 = t4;
    *out_ecx = (uintptr_t)t5;
    *out_edx = t6;
    t7 = StringPageDestroyAll(-332, (uintptr_t)((struct o_1023d1a0_1 *)(*out_ecx)), 0xcu, (*out_edx), 0x1bu, 0xcu, &pnx_callee_eax, out_ecx, out_edx);
    t8 = ((struct o_1023d1a0_1 *)(*out_ecx));
    t9 = (*out_edx);
    l_14c.f_0 = 0xdu;
    l_150.f_0 = 0x1bu;
    l_10c.f_0 = t7;
    *out_ecx = (uintptr_t)t8;
    *out_edx = t9;
    t10 = StringPageDestroyAll(-340, (uintptr_t)((struct o_1023d1a0_1 *)(*out_ecx)), 0xdu, (*out_edx), 0x1bu, 0xdu, &pnx_callee_eax, out_ecx, out_edx);
    t11 = (uintptr_t)((struct o_1023d1a0_1 *)(*out_ecx));
    t12 = (*out_edx);
    l_154.f_0 = 0xe7u;
    l_158.f_0 = 8u;
    l_108.f_0 = t10;
    l_104.f_0 = 0u;
    l_120.a_0[0].f_0 = (uintptr_t)(&g_103d3c84);
    *out_edx = t12;
    t13 = StringPageDestroyAll(-348, (uintptr_t)((struct o_1023d1a0_1 *)(*out_ecx)), 0xe7u, (*out_edx), 8u, 0xe7u, &pnx_callee_eax, out_ecx, out_edx);
    t14 = (*out_edx);
    ((struct o_10002780_0 *)&l_120.a_0[1])->f_0 = t13;
    l_134.f_0 = (uintptr_t)(&l_128);
    l_118.f_0 = 0u;
    t15 = self->f_8;
    l_128.f_0 = (uint16_t)0u;
    *((uint16_t *)&l_128.p_2) = (uint16_t)0u;
    *((uint16_t *)&l_128.p_4) = (uint16_t)0u;
    *((uint16_t *)&l_128.p_6) = (uint16_t)0u;
    *out_edx = t14;
    CIwConfirm_wraps_GetWindowLocate(-312, (uintptr_t)t15, (uintptr_t)(&l_128), (uintptr_t)(&l_128), (*out_edx), out_edx);
    t16 = 0u;
    t17 = (*out_edx);
    l_134.f_0 = (uintptr_t)(&l_128);
    *out_edx = t17;
    CIwConfirm_OnDrawPrimitive_shared_step((struct o_1003e450_2 *)(&l_128));
    t18 = (*out_edx);
    if (((int8_t)((struct o_10001240_v326 *)g_10456a28)->f_18_1) >= 0)
    {
        eax = g_10456a28;
        ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        edx = ((uint32_t)t18 & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
        goto L_1023d24d;
    }
    eax = g_10456a28;
    ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    edx = ((uint32_t)t18 & 0xffffff00u) | ((struct o_10001240_v326 *)g_10456a28)->f_18_1;
E_1023d243:;
    if (ecx == 2u)
    {
        goto L_1023d251;
    }
E_1023d248:;
    if (ecx == 3u)
    {
        goto L_1023d251;
    }
L_1023d24d:;
E_1023d24d:;
    if (ecx == 0)
    {
        goto L_1023d257;
    }
L_1023d251:;
E_1023d251:;
    l_128.f_0 = (uint16_t)((uint16_t)(l_128.f_0 + 0x30u));
L_1023d257:;
E_1023d257:;
    if (self->f_34 == 0u)
    {
        goto L_1023d2bf;
    }
E_1023d25c:;
    l_134.f_0 = in_ebx;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t19 = XI_CALL_AT(-308, (uintptr_t)c_100dc130, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    t20 = ((void *)(*out_ecx));
    t21 = (*out_edx);
    if (((int32_t)((self->f_34 - (uint32_t)t19) + 0x1eu)) >= 0)
    {
        eax = t19;
        ecx = (uintptr_t)t20;
        edx = t21;
        ebx = (self->f_34 - (uint32_t)t19) + 0x1eu;
    }
    else
    {
        eax = t19;
        ecx = (uintptr_t)t20;
        edx = t21;
    E_1023d26c:;
        ebx = 0u;
    }
E_1023d26e:;
    l_138.f_0 = ebx;
    l_13c.f_0 = 0x37u;
    l_140.f_0 = 0xau;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t22 = StringPageDestroyAll(-324, (uintptr_t)((void *)(*out_ecx)), 0x37u, (*out_edx), 0xau, 0x37u, &pnx_callee_eax, out_ecx, out_edx);
    t23 = (*out_ecx);
    l_13c.f_0 = t22;
    l_140.f_0 = (uintptr_t)(&l_100);
    *out_ebx = ebx;
    {
        l_138.f_0 = l_138.f_0;
        l_134.f_0 = l_134.f_0;
        l_130.f_0 = l_130.f_0;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-324, 0x0u, (*out_ecx), (uintptr_t)(&l_100), t22, reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_100), t22));
    }
    l_144.f_0 = (uintptr_t)(&l_128);
    l_148.f_0 = (uintptr_t)(&l_120);
    l_120.a_0[0].f_0 = (uintptr_t)(&l_100);
    *out_eax = (uintptr_t)(&l_100);
    *out_edx = (uintptr_t)(&l_120);
    t24 = (IwMenu_DrawMessageText(-332, (uintptr_t)(&l_120), (uintptr_t)(&l_128), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t25 = (*out_edx);
    if (ebx != 0)
    {
        eax = t24;
        edx = t25;
        ebx = l_134.f_0;
        goto L_1023d2d1;
    }
    edx = t25;
    ebx = l_134.f_0;
E_1023d2a5:;
    t26 = self->f_8;
    self->f_30 = 1u;
    t26->f_5d = (uint8_t)1u;
    self->f_14 = 0u;
    *out_ebx = ebx;
    *out_esi = l_12c.f_0;
    *out_edi = l_130.f_0;
    *out_edx = edx;
    return 1u;
L_1023d2bf:;
E_1023d2bf:;
    l_134.f_0 = (uintptr_t)(&l_128);
    l_138.f_0 = (uintptr_t)(&l_114);
    *out_eax = (uintptr_t)(&l_114);
    *out_edx = (uintptr_t)(&l_128);
    t27 = (IwMenu_DrawMessageText(-316, (uintptr_t)(&l_114), (uintptr_t)(&l_128), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t28 = (*out_edx);
    eax = t27;
    edx = t28;
    ebx = (uint32_t)in_ebx;
L_1023d2d1:;
E_1023d2d1:;
    *out_ebx = ebx;
    *out_esi = l_12c.f_0;
    *out_edi = l_130.f_0;
    *out_edx = edx;
    return eax;
}

#undef CIwConfirm_wraps_GetWindowLocate
#undef StringPageDestroyAll
#undef IwMenu_DrawMessageText
#undef fn_10312031
#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_114
#undef l_118
#undef l_120
#undef l_128
#undef l_12c
#undef l_130
#undef l_134
#undef l_138
#undef l_13c
#undef l_140
#undef l_144
#undef l_148
#undef l_14c
#undef l_150
#undef l_154
#undef l_158

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwConfirm_CIwConfirm_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) CIwConfirm_CIwConfirm_OnDrawPrimitive(((a0) == 0x1023d243u ? 1u : (a0) == 0x1023d248u ? 2u : (a0) == 0x1023d24du ? 3u : (a0) == 0x1023d251u ? 4u : (a0) == 0x1023d257u ? 5u : (a0) == 0x1023d25cu ? 6u : (a0) == 0x1023d26cu ? 7u : (a0) == 0x1023d26eu ? 8u : (a0) == 0x1023d2a5u ? 9u : (a0) == 0x1023d2bfu ? 10u : (a0) == 0x1023d2d1u ? 11u : 0u), (struct o_1023d1a0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (struct o_1023d1a0_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
