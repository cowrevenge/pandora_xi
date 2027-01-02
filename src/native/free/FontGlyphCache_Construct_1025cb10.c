/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025cb10 */
#define XI_TYPED
#include "FontGlyphCache_Construct_1025cb10.h"
#include "Allocator_Generic_10311bfb.h"
#include "FontGlyphCache_Construct_touch_globals_helper_1025cb00.h"
#include "FontGlyphCache_CreateTexture_1025d780.h"
#include "FontGlyphCache_init_tiles_1025c1d0.h"
#include "fit_font_wrapper_load_1025cab0.h"

uintptr_t FontGlyphCache_Construct(uint32_t pnx_entry, struct o_1025cb10_1 *self, uintptr_t arg1, uintptr_t arg2, struct o_1025cb10_4 *arg3, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, struct o_1025cb10_1 *machine_ebx, uintptr_t machine_edi, struct o_1025cb10_14 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint8_t *)(uintptr_t)(xi_my + (-12)))
#define l_b (*(uint8_t *)(uintptr_t)(xi_my + (-11)))
#define l_a (*(uint8_t *)(uintptr_t)(xi_my + (-10)))
#define l_9 (*(uint8_t *)(uintptr_t)(xi_my + (-9)))
#define l_8 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10001520_v178 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    uint8_t l_c;
    uint8_t l_b;
    uint8_t l_a;
    uint8_t l_9;
    struct o_10001520_v178 l_8;
    struct o_10001520_v178 *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    void *t10;
    uint32_t t11;
    struct o_1025cb10_v194 **t12;
    struct o_1025c1d0_2 *t13;
    uint32_t t14;
    uint32_t t15;
    struct o_1025cb10_v194 *t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uintptr_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uintptr_t t34;
    uint32_t t35;
    struct o_10001520_v178 *t36;
    struct o_1025c1d0_2 *t37;
    uintptr_t t38;
    uint32_t t39;
    uint32_t t4;
    struct o_10001520_v178 *t40;
    struct o_1025c1d0_2 *t41;
    uintptr_t t42;
    uintptr_t t43;
    uint32_t t5;
    struct o_1025cb10_v194 **t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_1025cb10_14 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_esi = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebx = l_14.f_0;
            *out_esi = l_18.f_0;
            goto E_1025cb29;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_1025cb61;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_1025cb6b;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_1025cb78;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1025cb96;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1025cba6;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1025cbb0;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1025cbb6;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1025cbc3;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1025cbef;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1025cbfc;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_1025cc1b;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1025cc1d;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1025cc5c;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1025cc8c;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1025cc90;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            goto E_1025ccb8;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            goto E_1025ccc7;
        default:
            break;
    }
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_esi;
    self->f_c = 0x3f800000u;
    self->f_0 = (struct o_1016fcd0_v2032 *)c_1033cf58;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-28) fit_font_wrapper_load(0u, (void *)self, in_edx, &pnx_callee_eax, out_ecx, out_edx));
    }
    t1 = (*out_edx);
    edx = t1;
E_1025cb29:;
    l_c = (uint8_t)1u;
    l_10.f_0 = arg3->f_0;
    t2 = arg3->f_0;
    t3 = arg3->f_6;
    t4 = arg3->f_4;
    l_b = (uint8_t)((uint8_t)t4);
    t5 = arg3->f_5;
    l_9 = (uint8_t)((uint8_t)t3);
    l_a = (uint8_t)((uint8_t)t5);
    l_1c.f_0 = (uintptr_t)(&l_10);
    l_20.f_0 = arg2;
    l_24.f_0 = arg1;
    *out_eax = (uintptr_t)(&l_10);
    *out_ecx = arg2;
    *out_edx = arg1;
    {
        pnx_callee_eax = (*out_eax);
        t6 = FontGlyphCache_Construct_touch_globals_helper(&pnx_callee_eax, (*out_ecx), (*out_edx));
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = (uintptr_t)t6;
    ecx = t7;
    edx = t8;
E_1025cb61:;
    l_28.f_0 = 0x50u;
    self->f_4 = ((struct o_1025cb10_v194 **)eax);
    *out_eax = (uintptr_t)((struct o_1025cb10_v194 **)eax);
    {
        l_24.f_0 = arg1;
        l_20.f_0 = arg2;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t9 = ((struct o_1025cb10_14 *)(XI_AT(-44) Allocator_Generic(XI_ROOM(0x50u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t10 = ((void *)(*out_ecx));
    t11 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t9;
    ecx = (uintptr_t)t10;
    edx = t11;
E_1025cb6b:;
    if (((struct o_1025cb10_14 *)eax) == 0)
    {
        goto L_1025ccc7;
    }
    esi = (uintptr_t)((struct o_1025cb10_14 *)eax);
E_1025cb78:;
    l_1c.f_0 = in_ebp;
    l_20.f_0 = in_edi;
    l_24.f_0 = 0u;
    l_28.f_0 = 1u;
    l_2c.f_0 = 0x1au;
    l_30.f_0 = 0u;
    l_34.f_0 = 1u;
    l_38.f_0 = 0x400u;
    l_3c.f_0 = 0x400u;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t12 = self->f_4;
    t13 = ((struct o_1025c1d0_2 *)(XI_AT(-64) FontGlyphCache_CreateTexture(((void *)ecx), 0u, 0x1au, 1u, 0x400u, 0x400u, 1u, &pnx_callee_eax)));
    t14 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t13;
    edx = t14;
    edi = (uintptr_t)t12;
E_1025cb96:;
    l_28.f_0 = (uintptr_t)((struct o_1025c1d0_2 *)eax);
    l_2c.f_0 = 0x6000u;
    *out_edx = (uint32_t)edx;
    ((XI_AT(-48) FontGlyphCache_init_tiles(((struct o_1025c1d0_0 *)esi), 0x6000u, ((struct o_1025c1d0_2 *)eax), 0u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t15 = (uint32_t)(*out_edx);
    edx = t15;
E_1025cba6:;
    ((struct o_1025cb10_v189 *)esi)->f_2c = (uintptr_t)((struct o_1025cb10_v194 **)edi);
    *out_eax = (uintptr_t)(*((struct o_1025cb10_v194 **)edi));
    *out_edx = (uint32_t)edx;
    t16 = *((struct o_1025cb10_v194 **)edi);
    t17 = XI_CALL_AT(-32, (uintptr_t)t16->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1025cb10_v194 **)edi), (uintptr_t)0u, 0u);
    t18 = (*out_ecx);
    t19 = (uint32_t)(*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
E_1025cbb0:;
    l_24.f_0 = eax;
    *out_eax = eax;
    {
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t20 = (uint32_t)(XI_AT(-40) Allocator_Generic(XI_ROOM(eax), &pnx_callee_eax, out_ecx, out_edx));
    }
    eax = t20;
E_1025cbb6:;
    ((struct o_1025cb10_v207 *)esi)->f_30 = eax;
    *out_eax = eax;
    t21 = XI_CALL_AT(-32, (uintptr_t)(*((struct o_1025cb10_v194 **)edi))->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1025cb10_v194 **)edi), (uintptr_t)0u, 0u);
    eax = t21;
E_1025cbc3:;
    ((struct o_1025cb10_v213 *)esi)->f_3c = 0x400u;
    t22 = xi_divs(0x400u, (uint32_t)eax * 2u);
    t23 = xi_mods(0x400u, (uint32_t)eax * 2u);
    ((struct o_1025cb10_v213 *)esi)->f_34 = (uint32_t)((uint32_t)eax * 2u);
    ((struct o_1025cb10_v213 *)esi)->f_40 = (uint8_t)0u;
    ((struct o_1025cb10_v213 *)esi)->f_38 = t22;
    t24 = ((uint32_t)t22 * (uint32_t)t22) * 0x24u;
    l_24.f_0 = t24;
    *out_eax = t24;
    {
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = t23;
        t25 = (uint32_t)(XI_AT(-40) Allocator_Generic(XI_ROOM(t24), &pnx_callee_eax, out_ecx, out_edx));
    }
    t26 = (uint32_t)(*out_ecx);
    t27 = (uint32_t)(*out_edx);
    eax = t25;
    ecx = t26;
    edx = t27;
E_1025cbef:;
    l_28.f_0 = 0x200000u;
    ((struct o_1025cb10_v233 *)esi)->f_44 = eax;
    *out_eax = eax;
    {
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = (uint32_t)edx;
        t28 = (uint32_t)(XI_AT(-44) Allocator_Generic(XI_ROOM(0x200000u), &pnx_callee_eax, out_ecx, out_edx));
    }
    eax = t28;
E_1025cbfc:;
    t29 = ((struct o_1025cb10_v239 *)esi)->f_38;
    ((struct o_1025cb10_v239 *)esi)->f_48 = eax;
    ((struct o_1025cb10_v239 *)esi)->f_4c = 0u;
    ((struct o_1025cb10_v239 *)esi)->f_0 = (struct o_1025c230_t32 *)c_1033cf38;
    if (((int32_t)((uint32_t)t29 * (uint32_t)t29)) > 0)
    {
        ebp = (uint32_t)t29 * (uint32_t)t29;
    E_1025cc1b:;
        ecx = 0u;
        edi = 0u;
    L_1025cc1d:;
    E_1025cc1d:;
        *(uint16_t *)(ecx + ((struct o_1025cb10_v249 *)esi)->f_44 + 8) = (uint16_t)0u;
        t30 = xi_divs((uint32_t)edi, (uint32_t)((struct o_1025cb10_v249 *)esi)->f_38);
        t31 = xi_mods((uint32_t)edi, (uint32_t)((struct o_1025cb10_v249 *)esi)->f_38);
        *(uint32_t *)(ecx + ((struct o_1025cb10_v249 *)esi)->f_44) = t31;
        t32 = xi_divs((uint32_t)edi, (uint32_t)((struct o_1025cb10_v249 *)esi)->f_38);
        t33 = xi_mods((uint32_t)edi, (uint32_t)((struct o_1025cb10_v249 *)esi)->f_38);
        *(uint32_t *)(ecx + ((struct o_1025cb10_v249 *)esi)->f_44 + 4) = t32;
        t34 = ((struct o_1025cb10_v249 *)esi)->f_44;
        *(uint32_t *)(ecx + t34 + 28) = 0xffffffffu;
        *(uint8_t *)(ecx + ((struct o_1025cb10_v249 *)esi)->f_44 + 32) = (uint8_t)0u;
        if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)ebp))
        {
            ecx = (uint32_t)ecx + 0x24u;
            edi = (uint32_t)edi + 1u;
            goto L_1025cc1d;
        }
        eax = t34;
    }
E_1025cc5c:;
    t35 = (((struct o_1025cb10_v273 *)esi)->f_3c * ((struct o_1025cb10_v273 *)esi)->f_3c) * 2u;
    l_24.f_0 = 0u;
    t36 = ((struct o_1025cb10_v273 *)esi)->f_48;
    edi = (uintptr_t)t36;
    eax = 0xffffffffu;
    ecx = t35 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_28.f_0 = 0u;
    ecx = t35 & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    l_2c.f_0 = (uintptr_t)(&l_8);
    l_30.f_0 = 0u;
    t37 = ((struct o_1025cb10_v273 *)esi)->f_8;
    l_34.f_0 = (uintptr_t)t37;
    *out_eax = (uintptr_t)t37;
    t38 = XI_CALL_AT(-32, (uintptr_t)t37->f_0->f_40, 0x12u, (uintptr_t)0u, (uintptr_t)t37->f_0, (uintptr_t)0u, 5u, (uintptr_t)t37, (uintptr_t)0u, (uintptr_t)(&l_8), (uintptr_t)0u, (uintptr_t)0u);
    eax = t38;
E_1025cc8c:;
    if (((int32_t)eax) >= 0)
    {
    E_1025cc90:;
        t39 = (((struct o_1025cb10_v299 *)esi)->f_3c * ((struct o_1025cb10_v299 *)esi)->f_3c) * 2u;
        l_24.f_0 = 0u;
        t40 = l_4;
        edi = (uintptr_t)t40;
        eax = 0xffffffffu;
        ecx = t39 >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = t39 & 3u;
        while ((uint32_t)ecx)
        {
            *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        t41 = ((struct o_1025cb10_v299 *)esi)->f_8;
        l_28.f_0 = (uintptr_t)t41;
        XI_CALL_AT(-32, (uintptr_t)t41->f_0->f_44, 0x12u, (uintptr_t)0u, (uintptr_t)t41->f_0, (uintptr_t)0u, 2u, (uintptr_t)t41, (uintptr_t)0u);
    }
E_1025ccb8:;
    t42 = l_20.f_0;
    self->f_8 = (struct o_1025cf10_v25 *)((struct o_1025cb10_v321 *)esi);
    *out_ebx = l_14.f_0;
    *out_esi = l_18.f_0;
    *out_edi = t42;
    *out_ebp = l_1c.f_0;
    return (uintptr_t)self;
L_1025ccc7:;
E_1025ccc7:;
    t43 = l_18.f_0;
    self->f_8 = 0;
    *out_ebx = l_14.f_0;
    *out_esi = t43;
    *out_edi = in_edi;
    *out_ebp = (uint32_t)in_ebp;
    return (uintptr_t)self;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_8
#undef l_9
#undef l_a
#undef l_b
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FontGlyphCache_Construct(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a15) FontGlyphCache_Construct(((a0) == 0x1025cb29u ? 1u : (a0) == 0x1025cb61u ? 2u : (a0) == 0x1025cb6bu ? 3u : (a0) == 0x1025cb78u ? 4u : (a0) == 0x1025cb96u ? 5u : (a0) == 0x1025cba6u ? 6u : (a0) == 0x1025cbb0u ? 7u : (a0) == 0x1025cbb6u ? 8u : (a0) == 0x1025cbc3u ? 9u : (a0) == 0x1025cbefu ? 10u : (a0) == 0x1025cbfcu ? 11u : (a0) == 0x1025cc1bu ? 12u : (a0) == 0x1025cc1du ? 13u : (a0) == 0x1025cc5cu ? 14u : (a0) == 0x1025cc8cu ? 15u : (a0) == 0x1025cc90u ? 16u : (a0) == 0x1025ccb8u ? 17u : (a0) == 0x1025ccc7u ? 18u : 0u), (struct o_1025cb10_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_1025cb10_4 *)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (struct o_1025cb10_1 *)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (struct o_1025cb10_14 *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
