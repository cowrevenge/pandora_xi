/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dbc20 */
#define XI_TYPED
#include "YkWndBank_do_item_satchel_unlocked_101dbc20.h"
#include "menu_itmstora_fn_100ec470_100ec470.h"
#include "menu_roomlist_fn_100f97a0_100f97a0.h"
#include "mog_locker_lease_valid_101cc470.h"

/* not converted yet: gcItemMaxSpaceGet */
#ifdef XI_JUDGE32
#include "gcItemMaxSpaceGet_100eb940.h"
#ifdef XI_STACK
#define gcItemMaxSpaceGet(sp, a1, a2) ((uintptr_t)(uint32_t)(gcItemMaxSpaceGet)((uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
#define gcItemMaxSpaceGet(sp, a1, a2) ((uintptr_t)(uint32_t)(gcItemMaxSpaceGet)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#endif
#else
extern uintptr_t gcItemMaxSpaceGet(uintptr_t, uintptr_t *);
#define gcItemMaxSpaceGet(sp, ...) (gcItemMaxSpaceGet)(__VA_ARGS__)
#endif
uintptr_t YkWndBank_do_item_satchel_unlocked(uint32_t pnx_entry, uintptr_t *self, uintptr_t arg1, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101dbc35;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101dbc40;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101dbc4a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101dbc51;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101dbc67;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101dbc73;
        case 7:
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101dbc7b;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101dbc8a;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101dbc90;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101dbc9b;
        case 11:
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101dbca7;
        case 12:
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101dbcae;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101dbcb5;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101dbcbf;
        case 15:
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101dbcd1;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101dbcda;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101dbce1;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101dbceb;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101dbcf5;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101dbcfc;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101dbd06;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101dbd10;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101dbd15;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101dbd18;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101dbd1d;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101dbd20;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101dbd22;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101dbd24;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            zf = in_zf;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101dbd2b;
        default:
            break;
    }
    *out_eax = *self;
    t1 = *self;
    t2 = XI_CALL_AT(-8, (uintptr_t)((struct o_101db690_v193 *)t1)->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    if (t2 == arg1)
    {
        eax = t2;
        goto L_101dbd24;
    }
    eax = t2;
E_101dbc35:;
    *out_eax = eax;
    *out_edx = *self;
    t3 = *self;
    t4 = XI_CALL_AT(-8, (uintptr_t)((struct o_101db690_v193 *)t3)->f_64, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0)
    {
        eax = t4;
        goto L_101dbc51;
    }
    ecx = t5;
    edx = t6;
E_101dbc40:;
    if (((struct o_10130a80_v322 *)g_10663740)->f_64 != arg1)
    {
        goto L_101dbc67;
    }
    eax = g_10663740;
E_101dbc4a:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
L_101dbc51:;
E_101dbc51:;
    *out_eax = eax;
    *out_edx = *((struct o_101d1e90_v242 *)g_10663468)->f_58;
    t7 = (uintptr_t)((struct o_101d1e90_v242 *)g_10663468)->f_58;
    t8 = *((struct o_101d1e90_v242 *)g_10663468)->f_58;
    t9 = XI_CALL_AT(-8, (uintptr_t)((struct o_101d3bf0_t3 *)t8)->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)t7, (uintptr_t)0u, 0u);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (t9 == arg1)
    {
        eax = t9;
        goto L_101dbd24;
    }
    ecx = t10;
    edx = t11;
L_101dbc67:;
E_101dbc67:;
    if (((struct o_101d1e90_v242 *)g_10663468)->f_70 != 0u)
    {
        eax = g_10663468;
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_101d1e90_v242 *)g_10663468)->f_70;
        goto L_101dbc8a;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_101d1e90_v242 *)g_10663468)->f_70;
E_101dbc73:;
    if (((uint32_t)arg1 - 1u) > 8u)
    {
        goto L_101dbc9b;
    }
E_101dbc7b:;
    switch ((uint32_t)arg1 - 1u)
    {
        case 0:
            ;
        case 1:
            ;
        case 3:
            ;
        case 8:
            eax = (uint32_t)arg1 - 1u;
            goto L_101dbd24;
        case 2:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ecx = 1u;
            goto L_101dbc9b;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101dbc8a:;
E_101dbc8a:;
    if (((struct o_101dbc20_v144 *)eax)->f_71 != 1u)
    {
        goto L_101dbc9b;
    }
E_101dbc90:;
    if (arg1 == 2u)
    {
        eax = (uint32_t)arg1 - 2u;
        goto L_101dbd24;
    }
L_101dbc9b:;
E_101dbc9b:;
    if (((uint32_t)arg1 - 4u) > 0xcu)
    {
        eax = (uint32_t)arg1 - 4u;
        goto L_101dbd2b;
    }
E_101dbca7:;
    switch ((uint32_t)arg1 - 4u)
    {
        case 1:
            goto L_101dbcae;
        case 2:
            goto L_101dbcb5;
        case 5:
            goto L_101dbcbf;
        case 0:
            goto L_101dbcd1;
        case 6:
            goto L_101dbcda;
        case 7:
            goto L_101dbce1;
        case 8:
            goto L_101dbceb;
        case 9:
            goto L_101dbcf5;
        case 10:
            goto L_101dbcfc;
        case 11:
            goto L_101dbd06;
        case 12:
            goto L_101dbd10;
        case 3:
            ;
        case 4:
            eax = (uint32_t)arg1 - 4u;
            goto L_101dbd2b;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101dbcae:;
E_101dbcae:;
    *out_eax = (uint32_t)arg1 - 4u;
    t23 = menu_itmstora_fn_100ec470();
    eax = t23;
L_101dbd20:;
E_101dbd20:;
    zf = ((uint8_t)eax) == 0u;
L_101dbd22:;
E_101dbd22:;
    if (!zf)
    {
        goto L_101dbd2b;
    }
L_101dbd24:;
E_101dbd24:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
L_101dbcb5:;
E_101dbcb5:;
    t21 = g_10666e44->f_0;
    eax = (uintptr_t)g_10666e44;
    edx = t21;
    loc_c = t21;
L_101dbd18:;
E_101dbd18:;
    *out_eax = eax;
    t22 = gcItemMaxSpaceGet(-16, (uintptr_t)((struct o_10077ed0_15 *)loc_c), out_ecx);
    eax = t22;
L_101dbd1d:;
E_101dbd1d:;
    goto L_101dbd20;
L_101dbcbf:;
E_101dbcbf:;
    *out_eax = g_104dfd98;
    t19 = g_104dfd98;
    {
        pnx_callee_eax = (*out_eax);
        t20 = (menu_roomlist_fn_100f97a0(t19, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    eax = t20;
    zf = t20 == 0;
    goto L_101dbd22;
L_101dbcd1:;
E_101dbcd1:;
    *out_eax = (uint32_t)arg1 - 4u;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t18 = (mog_locker_lease_valid(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    eax = t18;
    goto L_101dbd1d;
L_101dbcda:;
E_101dbcda:;
    eax = g_10666e50;
L_101dbd15:;
E_101dbd15:;
    ecx = ((struct o_100013c0_t3 *)eax)->f_0;
    loc_c = ((struct o_100013c0_t3 *)eax)->f_0;
    goto L_101dbd18;
L_101dbce1:;
E_101dbce1:;
    t17 = ((struct o_10010370_v28 *)g_10666e54)->f_0;
    eax = g_10666e54;
    edx = t17;
    loc_c = t17;
    goto L_101dbd18;
L_101dbceb:;
E_101dbceb:;
    t16 = g_10666e58->f_0;
    eax = t16;
    loc_c = t16;
    goto L_101dbd18;
L_101dbcf5:;
E_101dbcf5:;
    eax = g_10666e5c;
    goto L_101dbd15;
L_101dbcfc:;
E_101dbcfc:;
    t15 = ((struct o_10010370_v28 *)g_10666e60)->f_0;
    eax = g_10666e60;
    edx = t15;
    loc_c = t15;
    goto L_101dbd18;
L_101dbd06:;
E_101dbd06:;
    t14 = g_10666e64->f_0;
    eax = t14;
    loc_c = t14;
    goto L_101dbd18;
L_101dbd10:;
E_101dbd10:;
    eax = g_10666e68;
    goto L_101dbd15;
L_101dbd2b:;
E_101dbd2b:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef gcItemMaxSpaceGet
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBank_do_item_satchel_unlocked(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) YkWndBank_do_item_satchel_unlocked(((a0) == 0x101dbc35u ? 1u : (a0) == 0x101dbc40u ? 2u : (a0) == 0x101dbc4au ? 3u : (a0) == 0x101dbc51u ? 4u : (a0) == 0x101dbc67u ? 5u : (a0) == 0x101dbc73u ? 6u : (a0) == 0x101dbc7bu ? 7u : (a0) == 0x101dbc8au ? 8u : (a0) == 0x101dbc90u ? 9u : (a0) == 0x101dbc9bu ? 10u : (a0) == 0x101dbca7u ? 11u : (a0) == 0x101dbcaeu ? 12u : (a0) == 0x101dbcb5u ? 13u : (a0) == 0x101dbcbfu ? 14u : (a0) == 0x101dbcd1u ? 15u : (a0) == 0x101dbcdau ? 16u : (a0) == 0x101dbce1u ? 17u : (a0) == 0x101dbcebu ? 18u : (a0) == 0x101dbcf5u ? 19u : (a0) == 0x101dbcfcu ? 20u : (a0) == 0x101dbd06u ? 21u : (a0) == 0x101dbd10u ? 22u : (a0) == 0x101dbd15u ? 23u : (a0) == 0x101dbd18u ? 24u : (a0) == 0x101dbd1du ? 25u : (a0) == 0x101dbd20u ? 26u : (a0) == 0x101dbd22u ? 27u : (a0) == 0x101dbd24u ? 28u : (a0) == 0x101dbd2bu ? 29u : 0u), (uintptr_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
