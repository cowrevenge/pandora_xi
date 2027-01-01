/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cc720 */
#define XI_TYPED
#include "diary_entry_read_101cc720.h"
#include "TextInputFiles_FileMngSubmitPathKind1_101c4790.h"

/* not converted yet: diary_get_entry */
#ifdef XI_JUDGE32
#include "diary_get_entry_101cc6f0.h"
#define diary_get_entry(a0, a1, a2) (diary_get_entry)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void diary_get_entry(uintptr_t, uintptr_t, uintptr_t *);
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
uint32_t diary_entry_read(uint32_t pnx_entry, struct o_101cc720_1 *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, struct o_101cc720_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_101cc720_10 *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_10010020_4 l_40;
    struct o_10010020_4 l_3c;
    struct o_10010020_4 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10010020_4 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10010020_4 l_28;
    struct o_100013c0_t3 l_24;
    struct o_101cc720_10 l_20;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uint32_t loc_24;
    uintptr_t loc_28;
    uint32_t loc_2c;
    struct o_101cc720_10 *t1;
    uint32_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_101cc720_10 *)(*out_eax));
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101cc736;
        case 2:
            eax = (uintptr_t)((struct o_101cc720_10 *)(*out_eax));
            self = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101cc744;
        case 3:
            eax = (uintptr_t)((struct o_101cc720_10 *)(*out_eax));
            self = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101cc74c;
        case 4:
            eax = (uintptr_t)((struct o_101cc720_10 *)(*out_eax));
            self = machine_esi;
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101cc754;
        case 5:
            eax = (uintptr_t)((struct o_101cc720_10 *)(*out_eax));
            goto E_101cc78d;
        case 6:
            eax = (uintptr_t)((struct o_101cc720_10 *)(*out_eax));
            self = machine_esi;
            goto E_101cc79b;
        case 7:
            eax = (uintptr_t)((struct o_101cc720_10 *)(*out_eax));
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            goto E_101cc7a1;
        case 8:
            eax = (uintptr_t)((struct o_101cc720_10 *)(*out_eax));
            in_edi = l_2c.f_0;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_2c.f_0;
            *out_esi = l_28.f_0;
            goto E_101cc7ac;
        case 9:
            eax = (uintptr_t)((struct o_101cc720_10 *)(*out_eax));
            goto E_101cc7e1;
        default:
            break;
    }
    l_24.f_0 = in_ebx;
    l_28.f_0 = in_esi;
    l_2c.f_0 = in_edi;
    l_30.f_0 = arg1;
    t1 = (diary_get_entry((uintptr_t)self, arg1, &pnx_callee_eax), ((struct o_101cc720_10 *)pnx_callee_eax));
    if (t1 != 0)
    {
        eax = (uintptr_t)t1;
        goto L_101cc744;
    }
E_101cc736:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 1u;
L_101cc744:;
E_101cc744:;
    if (arg2 != 0)
    {
        goto L_101cc7ac;
    }
E_101cc74c:;
    if (arg1 == self->f_398)
    {
        loc_24 = in_ebx;
        loc_28 = in_esi;
        loc_2c = in_edi;
        goto L_101cc7a1;
    }
E_101cc754:;
    t2 = (uint32_t)((int16_t)((struct o_101cc720_v31 *)eax)->f_4);
    l_30.f_0 = t2;
    l_34.f_0 = (uint32_t)((struct o_101cc720_v31 *)eax)->f_0;
    l_38.f_0 = (uintptr_t)(&g_1037d790);
    l_3c.f_0 = (uintptr_t)(&self->a_c[109].p_4);
    *out_ebx = arg1;
    *out_edx = ((struct o_101cc720_v31 *)eax)->f_0;
    t3 = ((struct o_101cc720_v31 *)eax)->f_0;
    {
        l_34.f_0 = (uint32_t)t3;
        l_30.f_0 = t2;
        l_2c.f_0 = in_edi;
        pnx_callee_eax = (uintptr_t)((struct o_101cc720_10 *)(*out_eax));
        ((uint32_t)fn_10312031(-64, 0x0u, (*out_ecx), (uintptr_t)(&self->a_c[109].p_4), (uintptr_t)(&g_1037d790), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&self->a_c[109].p_4), (uintptr_t)(&g_1037d790)));
    }
    t4 = (uint32_t)(*out_edx);
    l_30.f_0 = 0u;
    l_34.f_0 = 0u;
    l_38.f_0 = 0x54u;
    l_3c.f_0 = (uintptr_t)(&self->a_c[99]);
    l_40.f_0 = (uintptr_t)(&self->a_c[109].p_4);
    *out_eax = (uintptr_t)(&self->a_c[99]);
    {
        l_34.f_0 = 0u;
        l_30.f_0 = 0u;
        *out_ecx = g_10662dcc;
        (XI_AT(-68) TextInputFiles_FileMngSubmitPathKind1((*out_eax), (uintptr_t)(&self->a_c[109].p_4), (uintptr_t)(&self->a_c[99]), 0x54u, out_ecx, out_edx));
        t5 = 0u;
    }
    if (((int32_t)t5) >= 0)
    {
        goto L_101cc79b;
    }
E_101cc78d:;
    *out_ebx = l_24.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    return 5u;
L_101cc79b:;
E_101cc79b:;
    self->f_398 = arg1;
    loc_24 = l_24.f_0;
    loc_28 = l_28.f_0;
    loc_2c = l_2c.f_0;
L_101cc7a1:;
E_101cc7a1:;
    *out_ebx = loc_24;
    *out_esi = loc_28;
    *out_edi = loc_2c;
    return 0u;
L_101cc7ac:;
E_101cc7ac:;
    t6 = (uint32_t)((int16_t)((struct o_101cc720_v31 *)eax)->f_4);
    l_30.f_0 = t6;
    l_34.f_0 = (uint32_t)((struct o_101cc720_v31 *)eax)->f_0;
    l_38.f_0 = (uintptr_t)(&g_1037d790);
    l_3c.f_0 = (uintptr_t)(&l_20);
    *out_ebx = arg1;
    *out_eax = (uintptr_t)(&l_20);
    *out_edx = ((struct o_101cc720_v31 *)eax)->f_0;
    t7 = (uint32_t)((struct o_101cc720_v31 *)eax)->f_0;
    {
        l_34.f_0 = t7;
        l_30.f_0 = t6;
        l_2c.f_0 = in_edi;
        pnx_callee_eax = (*out_eax);
        t8 = ((uint32_t)fn_10312031(-64, 0x0u, (*out_ecx), (uintptr_t)(&l_20), (uintptr_t)(&g_1037d790), reg_ebp, (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_20), (uintptr_t)(&g_1037d790)));
    }
    t9 = (uint32_t)(*out_edx);
    l_30.f_0 = 0u;
    l_34.f_0 = 0u;
    l_38.f_0 = 0x54u;
    l_3c.f_0 = arg2;
    l_40.f_0 = (uintptr_t)(&l_20);
    {
        l_34.f_0 = 0u;
        l_30.f_0 = 0u;
        *out_ecx = g_10662dcc;
        (XI_AT(-68) TextInputFiles_FileMngSubmitPathKind1((*out_eax), (uintptr_t)(&l_20), arg2, 0x54u, out_ecx, out_edx));
        t10 = 0u;
    }
    if (((int32_t)t10) >= 0)
    {
        loc_24 = in_ebx;
        loc_28 = in_esi;
        loc_2c = in_edi;
        goto L_101cc7a1;
    }
E_101cc7e1:;
    *out_ebx = l_24.f_0;
    *out_esi = l_28.f_0;
    *out_edi = l_2c.f_0;
    return 5u;
}

#undef diary_get_entry
#undef fn_10312031
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40

/* the judge's shim includes this file and calls it with 32-bit words */
#define diary_entry_read(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a9) diary_entry_read(((a0) == 0x101cc736u ? 1u : (a0) == 0x101cc744u ? 2u : (a0) == 0x101cc74cu ? 3u : (a0) == 0x101cc754u ? 4u : (a0) == 0x101cc78du ? 5u : (a0) == 0x101cc79bu ? 6u : (a0) == 0x101cc7a1u ? 7u : (a0) == 0x101cc7acu ? 8u : (a0) == 0x101cc7e1u ? 9u : 0u), (struct o_101cc720_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (struct o_101cc720_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
