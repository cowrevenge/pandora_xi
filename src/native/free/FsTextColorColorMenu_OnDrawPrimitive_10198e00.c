/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10198e00 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsTextColorColorMenu_OnDrawPrimitive_10198e00.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "draw_string_with_gaiji_shapes_101906a0.h"

uintptr_t FsTextColorColorMenu_OnDrawPrimitive(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uintptr_t in_fswx, float *machine_ebx, uintptr_t machine_edi, struct x_menu_conf1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(float *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    float l_38;
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    uint16_t l_8;
    uint16_t l_6;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = self;
    double d10;
    double d9;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10198d40_v5 *t1;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    struct o_100873b0_v102 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_10198e00_14 *)(*out_eax));
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10198e26;
        case 2:
            eax = (uintptr_t)((struct o_10198e00_14 *)(*out_eax));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10198e5e;
        case 3:
            eax = (uintptr_t)((struct o_10198e00_14 *)(*out_eax));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10198e76;
        case 4:
            eax = (uintptr_t)((struct o_10198e00_14 *)(*out_eax));
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = (uintptr_t)machine_esi;
            goto E_10198ede;
        default:
            break;
    }
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_ebp;
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    l_8 = (uint16_t)0u;
    l_6 = (uint16_t)0u;
    t1 = ((struct o_10198e00_1 *)self)->f_1c;
    l_4 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    if (t1 != 0)
    {
        eax = (uintptr_t)t1;
    E_10198e26:;
        l_24.f_0 = 0u;
        l_28.f_0 = 0x96u;
        t2 = ((struct o_10198e00_1 *)self)->f_38;
        l_2c.f_0 = t2;
        t3 = *(uintptr_t *)((unsigned char *)eax + 4 + ((int32_t)(((struct o_10198e00_1 *)self)->f_20)) * XI_BY(16, 28));
        l_30.f_0 = t3;
        l_34.f_0 = 0xbu;
        *out_eax = eax;
        *out_edx = t3;
        t4 = ((struct o_100873b0_v102 *)StringPageDestroyAll((void *)reg_ecx, t3, (*out_edx), 0xbu, t3, &pnx_callee_eax, &reg_ecx, out_edx));
        t5 = (*out_edx);
        l_30.f_0 = (uintptr_t)t4;
        t6 = ((uint32_t)((int16_t)((struct o_10198e00_1 *)self)->f_42)) + 0x14u;
        l_34.f_0 = (uint32_t)t6;
        t7 = ((uint32_t)((int16_t)((struct o_10198e00_1 *)self)->f_40)) + 0x1eu;
        *(uint32_t *)&l_38 = (uint32_t)t7;
        {
            pnx_callee_eax = (*out_eax);
            reg_ecx = t7;
            (XI_AT(-60) draw_string_with_gaiji_shapes(0u, 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, (struct o_10076ff0_v2252 *)(*out_ebp), (*out_ebx), (*out_edi), (*out_esi), t7, (uint32_t)t6, t4, l_2c.f_0, 0x96u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
    }
E_10198e5e:;
    l_c.f_0 = (uint32_t)(0xffffffc4u - (uint32_t)self);
    ebx = self + 0x28u;
    esi = self + 0x3cu;
L_10198e76:;
E_10198e76:;
    l_24.f_0 = 1u;
    l_28.f_0 = 1u;
    t8 = ((uint32_t)((uintptr_t)((uint8_t *)esi) - self)) - 0x3bu;
    l_2c.f_0 = t8;
    l_30.f_0 = (uintptr_t)(&l_8);
    *out_ebx = ebx;
    *out_edi = self;
    (XI_AT(-52) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)((struct o_10198e00_1 *)self)->f_8, 1u, (uintptr_t)(&l_8), t8, 1u, (*out_ebx), (*out_edi), (*out_edx), out_edx));
    l_24.f_0 = 0u;
    l_10.f_0 = (uint32_t)(*((uint8_t *)esi));
    l_28.f_0 = 8u;
    d9 = xi_fr(pnx_fcw, ((double)((int32_t)(*((uint8_t *)esi)))) * ((double)g_10336c44));
    l_2c.f_0 = 0u;
    l_30.f_0 = *(uint32_t *)&(*((float *)ebx));
    l_34.f_0 = 0x3f800000u;
    *(uint32_t *)&l_38 = *(uint32_t *)&(*((float *)ebx));
    d10 = xi_fr(pnx_fcw, d9 * ((double)g_10329e94));
    l_38 = (float)((float)((double)((float)d10)));
    t11 = ((uint32_t)((int16_t)l_6)) + 2u;
    l_3c.f_0 = t11;
    t12 = ((uint32_t)((int16_t)l_8)) + 0xdu;
    l_40.f_0 = t12;
    *out_eax = t11;
    {
        pnx_callee_eax = (*out_eax);
        t13 = (XI_AT(-68) YmMenuShape_ExtraDraw(0u, ((struct o_10198e00_1 *)self)->f_24, 0x3f800000u, *(uint32_t *)&(*((float *)ebx)), 8u, 0u, t12, t11, cow_f2bits((double)((float)d10)), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), xi_as_f32(cow_f2bits((double)((float)d10))), xi_as_f32(0x3f800000u), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    if (((int32_t)(((uint32_t)((uintptr_t)((uint8_t *)esi) - self)) - 0x3bu)) < 3)
    {
        ebx = ebx + 4u;
        esi = (uintptr_t)(((uint8_t *)esi) + (1));
        goto L_10198e76;
    }
    eax = t13;
    edx = ((uint32_t)((uintptr_t)((uint8_t *)esi) - self)) - 0x3bu;
E_10198ede:;
    *out_ebx = l_14.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_ebp = l_18.f_0;
    *out_edx = edx;
    return eax;
}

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
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_6
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextColorColorMenu_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a10) FsTextColorColorMenu_OnDrawPrimitive(((a0) == 0x10198e26u ? 1u : (a0) == 0x10198e5eu ? 2u : (a0) == 0x10198e76u ? 3u : (a0) == 0x10198edeu ? 4u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (float *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct x_menu_conf1 *)(uintptr_t)(a9), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
