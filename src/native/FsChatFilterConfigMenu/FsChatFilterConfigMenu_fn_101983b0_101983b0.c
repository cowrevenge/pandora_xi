/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101983b0 */
#define XI_TYPED
#include "FsChatFilterConfigMenu_fn_101983b0_101983b0.h"
#include "YmDrawString_wrapper_101907e0.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "config_bit_test_10193960.h"

/* not converted yet: CTkMenuCtrlData_GetButtonLocate */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_GetButtonLocate(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_GetButtonLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9)))
#else
#define CTkMenuCtrlData_GetButtonLocate(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_GetButtonLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t CTkMenuCtrlData_GetButtonLocate(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define CTkMenuCtrlData_GetButtonLocate(sp, ...) (CTkMenuCtrlData_GetButtonLocate)(__VA_ARGS__)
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
uint32_t FsChatFilterConfigMenu_fn_101983b0(uint32_t pnx_entry, struct o_101983b0_1 *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebx, struct o_101983b0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10015cb0_v964 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_100013c0_t3 l_30;
    uintptr_t l_2c;
    uintptr_t l_28;
    uintptr_t l_24;
    struct o_10010020_4 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10015cb0_v964 l_8;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uint32_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t2;
    void *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_101983d1;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10198439;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1019844a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_2c = l_2c;
            loc_28 = l_28;
            goto E_10198459;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            goto E_10198469;
        default:
            break;
    }
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_ebp;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    l_8.f_0_2 = (uint16_t)0u;
    *((uint16_t *)((unsigned char *)&l_8.f_0_4 + 2)) = (uint16_t)0u;
    l_4 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    eax = 0u;
    loc_c = in_ebx;
    loc_10 = in_ebp;
    loc_14 = in_esi;
    loc_18 = in_edi;
L_101983d1:;
E_101983d1:;
    l_1c.f_0 = 1u;
    l_20.f_0 = 1u;
    l_24 = (uint32_t)((uint32_t)eax + 1u);
    l_28 = (uintptr_t)(&l_8);
    *out_ebx = (uint32_t)eax + 1u;
    *out_edi = (uintptr_t)(&g_10379b08.a_0[((int32_t)((uint32_t)eax) + (int32_t)((uint32_t)self->f_18))]);
    *out_edx = (uintptr_t)(&l_8);
    t1 = self->f_8;
    t2 = self->f_18;
    CTkMenuCtrlData_GetButtonLocate(-44, t1, 1u, (uintptr_t)(&l_8), (uint32_t)eax + 1u, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx);
    t3 = ((void *)(*out_ecx));
    t4 = (*out_edx);
    l_1c.f_0 = 0x80808080u;
    t5 = ((struct o_10379b0a *)&g_10379b08.a_0[0].p_2)->a_0[((int32_t)((uint32_t)eax) + (int32_t)((uint32_t)t2))].f_0;
    l_20.f_0 = t5;
    l_24 = 0xbu;
    *out_eax = t5;
    t6 = StringPageDestroyAll(-40, (uintptr_t)((void *)(*out_ecx)), t5, (*out_edx), 0xbu, t5, &pnx_callee_eax, out_ecx, out_edx);
    l_20.f_0 = t6;
    t7 = (uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_8.f_0_4 + 2))));
    l_24 = t7;
    t8 = ((uint32_t)((int16_t)l_8.f_0_2)) + 0x21u;
    l_28 = t8;
    *out_edx = t8;
    {
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        l_8.f_0_4 = l_8.f_0_4;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-44) YmDrawString_wrapper(t8, t7, t6, 0x80808080u, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t9 = (uint32_t)(*out_edx);
    t10 = self->a_1c[5];
    l_2c = t10;
    t11 = g_10379b08.a_0[((int32_t)((uint32_t)eax) + (int32_t)((uint32_t)t2))].f_0;
    l_30.f_0 = t11;
    *out_eax = t10;
    t12 = config_bit_test(t11, t10);
    l_1c.f_0 = 0u;
    l_20.f_0 = 0u;
    l_24 = 0x80808080u;
    if (((uint8_t)t12) == 0u)
    {
        ebx = (uint32_t)eax + 1u;
        eax = t12;
    E_1019844a:;
        t15 = (uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_8.f_0_4 + 2))));
        l_28 = t15;
        t16 = (uint32_t)((int16_t)l_8.f_0_2);
        l_2c = t16;
        ecx = self->a_1c[0];
        edx = t16;
        loc_28 = t15;
        loc_2c = t16;
    }
    else
    {
        ebx = (uint32_t)eax + 1u;
    E_10198439:;
        t13 = (uint32_t)((int16_t)(*((uint16_t *)((unsigned char *)&l_8.f_0_4 + 2))));
        l_28 = t13;
        t14 = (uint32_t)((int16_t)l_8.f_0_2);
        l_2c = t14;
        eax = t14;
        ecx = self->a_1c[1];
        edx = t13;
        loc_28 = t13;
        loc_2c = t14;
    }
E_10198459:;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-48) YmMenuShape_Draw(0u, ecx, 0u, loc_2c, loc_28, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t17 = (*out_edx);
    if (((int32_t)ebx) < 14)
    {
        eax = ebx;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        goto L_101983d1;
    }
    eax = ebx;
    edx = t17;
E_10198469:;
    *out_ebx = l_c.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    *out_ebp = l_10.f_0;
    *out_edx = edx;
    return (uint32_t)eax;
}

#undef CTkMenuCtrlData_GetButtonLocate
#undef StringPageDestroyAll
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsChatFilterConfigMenu_fn_101983b0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a9) FsChatFilterConfigMenu_fn_101983b0(((a0) == 0x101983d1u ? 1u : (a0) == 0x10198439u ? 2u : (a0) == 0x1019844au ? 3u : (a0) == 0x10198459u ? 4u : (a0) == 0x10198469u ? 5u : 0u), (struct o_101983b0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_101983b0_1 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
