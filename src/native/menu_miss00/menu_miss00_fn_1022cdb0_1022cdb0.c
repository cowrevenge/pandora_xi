/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022cdb0 */
#define XI_TYPED
#include "menu_miss00_fn_1022cdb0_1022cdb0.h"
#include "KaMenuAbilitySel_wraps_mojishadow_10220d90.h"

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
uint32_t menu_miss00_fn_1022cdb0(uint32_t pnx_entry, struct o_1022cdb0_1 *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_n18598 *)(uintptr_t)(xi_my + (-48)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_n18598 *)(uintptr_t)(xi_my + (-24)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_58;
    struct o_100013c0_t3 l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_10010020_4 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_n18598 l_30;
    struct o_10010020_4 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_n18598 l_18;
    struct o_10010020_4 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    struct o_1022cdb0_1 *t2;
    uintptr_t t3;
    uintptr_t t4;
    struct o_1022cdb0_1 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1022ce42;
        case 2:
            edx = (uintptr_t)((struct o_10220d90_2 *)(*out_edx));
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1022ce46;
        default:
            break;
    }
    l_34.f_0 = in_esi;
    l_38.f_0 = in_edi;
    l_3c.f_0 = 0x4au;
    l_40.f_0 = 9u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = StringPageDestroyAll(-68, (uintptr_t)((struct o_1022cdb0_1 *)(*out_ecx)), 0x4au, (*out_edx), 9u, 0x4au, &pnx_callee_eax, out_ecx, out_edx);
    t2 = ((struct o_1022cdb0_1 *)(*out_ecx));
    t3 = (*out_edx);
    l_44.f_0 = 0xecu;
    l_48.f_0 = 9u;
    l_30.a_0[0].f_0 = t1;
    ((struct o_100013c0_t3 *)&l_30.a_0[0].f_4)->f_0 = 0xau;
    ((struct o_100013c0_t3 *)&l_30.a_0[0].f_8)->f_0 = 0x14u;
    *out_ecx = (uintptr_t)t2;
    *out_edx = t3;
    t4 = StringPageDestroyAll(-76, (uintptr_t)((struct o_1022cdb0_1 *)(*out_ecx)), 0xecu, (*out_edx), 9u, 0xecu, &pnx_callee_eax, out_ecx, out_edx);
    t5 = ((struct o_1022cdb0_1 *)(*out_ecx));
    t6 = (*out_edx);
    l_4c.f_0 = 0x4bu;
    l_50.f_0 = 9u;
    l_24.f_0 = t4;
    l_20.f_0 = 0xau;
    l_1c.f_0 = 0x28u;
    *out_ecx = (uintptr_t)t5;
    *out_edx = t6;
    t7 = StringPageDestroyAll(-84, (uintptr_t)((struct o_1022cdb0_1 *)(*out_ecx)), 0x4bu, (*out_edx), 9u, 0x4bu, &pnx_callee_eax, out_ecx, out_edx);
    t8 = (uintptr_t)((struct o_1022cdb0_1 *)(*out_ecx));
    t9 = (*out_edx);
    l_54.f_0 = 0x4cu;
    l_58.f_0 = 9u;
    l_18.a_0[0].f_0 = t7;
    ((struct o_100013c0_t3 *)&l_18.a_0[0].f_4)->f_0 = 0xau;
    ((struct o_100013c0_t3 *)&l_18.a_0[0].f_8)->f_0 = 0x14u;
    t10 = StringPageDestroyAll(-92, (uintptr_t)((struct o_1022cdb0_1 *)(*out_ecx)), 0x4cu, (*out_edx), 9u, 0x4cu, &pnx_callee_eax, out_ecx, out_edx);
    l_c.f_0 = t10;
    l_8.f_0 = 0xau;
    l_4.f_0 = 0x28u;
    l_34.f_0 = 2u;
    l_38.f_0 = arg2;
    l_3c.f_0 = arg1;
    if (self->f_bd != 0u)
    {
        edx = (uintptr_t)(&l_30);
    }
    else
    {
    E_1022ce42:;
        edx = (uintptr_t)(&l_18);
    }
E_1022ce46:;
    l_40.f_0 = (uintptr_t)((struct o_10220d90_2 *)edx);
    *out_eax = arg2;
    *out_edx = (uintptr_t)((struct o_10220d90_2 *)edx);
    {
        l_30.a_0[0].f_0 = l_30.a_0[0].f_0;
        ((struct o_100013c0_t3 *)&l_30.a_0[0].f_4)->f_0 = 0xau;
        t11 = (XI_AT(-68) KaMenuAbilitySel_wraps_mojishadow(0u, 2u, ((struct o_10220d90_2 *)edx), arg1, arg2, reg_ebp, reg_ebx, (uint32_t)(*out_edi), (*out_esi), reg_ebp, reg_ebx, (uint32_t)(*out_edi), (struct o_10220d90_2 *)(*out_esi), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi, (uint32_t)(*out_eax)));
    }
    t12 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t12;
    return t11;
}

#undef StringPageDestroyAll
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_miss00_fn_1022cdb0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a9) menu_miss00_fn_1022cdb0(((a0) == 0x1022ce42u ? 1u : (a0) == 0x1022ce46u ? 2u : 0u), (struct o_1022cdb0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
