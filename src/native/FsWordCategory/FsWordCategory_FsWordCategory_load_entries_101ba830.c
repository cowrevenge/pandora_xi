/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ba830 */
#define XI_TYPED
#include "FsWordCategory_FsWordCategory_load_entries_101ba830.h"
#include "FsWordCategory_FsWordCategory_parse_eng_entries_101ba5d0.h"
#include "FsWordEntry_FsWordEntry_set_PciPci5FS_ID_101bc7f0.h"
#include "TextInputFiles_Set_101bc7b0.h"

uint32_t FsWordCategory_FsWordCategory_load_entries(uint32_t pnx_entry, uintptr_t self, uintptr_t arg4, uintptr_t arg1, uintptr_t arg3, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x8, uintptr_t arg_0x14, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100669d0_v1636 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_14 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (20)))
#else
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6146 l_34;
    struct o_10005a40_v6146 l_30;
    struct o_10005a40_v6146 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100669d0_v1636 l_18;
    uintptr_t l_14;
    struct o_10005a40_v6146 l_10;
    uint32_t l_c;
    uint32_t l_8;
    struct o_10005a40_v6146 l_4;
    struct o_10001520_v178 arg_at_14;
    arg_at_14.f_0_4 = (uint32_t)arg_0x14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_1c;
    uint32_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uintptr_t loc_34;
    uintptr_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_28.f_0;
            in_esi = l_24.f_0;
            in_ebp = l_20.f_0;
            in_ebx = l_1c.f_0;
            self = l_14;
            *out_ebp = l_20.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_28.f_0;
            *out_esi = l_24.f_0;
            goto E_101ba85f;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            goto E_101ba86e;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            goto E_101ba8aa;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            goto E_101ba8b3;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            goto E_101ba8d9;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            goto E_101ba8e1;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            goto E_101ba8e9;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            goto E_101ba8f1;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_4 = l_4.f_0;
            goto E_101ba919;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_4 = l_4.f_0;
            goto E_101ba930;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            goto E_101ba95f;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            goto E_101ba967;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            goto E_101ba983;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            goto E_101ba998;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_101ba99a;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            goto E_101ba9a3;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            goto E_101ba9b8;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            goto E_101ba9c4;
        default:
            break;
    }
    l_1c.f_0 = in_ebx;
    l_20.f_0 = in_ebp;
    l_14 = self;
    l_24.f_0 = in_esi;
    l_28.f_0 = in_edi;
    l_18.f_0_1 = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_18.f_0_4 + 1)) = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_18.f_0_4 + 2)) = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_18.f_0_4 + 3)) = (uint8_t)0u;
    l_c = 0u;
    if (((int32_t)arg1) <= 0)
    {
        eax = 0u;
        loc_1c = in_ebx;
        loc_20 = in_ebp;
        loc_24 = in_esi;
        loc_28 = in_edi;
        goto L_101ba9b8;
    }
E_101ba85f:;
    eax = arg_0x14;
    edx = in_edx;
    ebp = (uint32_t)arg_0x14 * 4u;
    esi = 0u;
    edi = arg_0x8;
    loc_1c = in_ebx;
    loc_20 = in_ebp;
    loc_14 = self;
    loc_24 = in_esi;
    loc_28 = in_edi;
    loc_c = 0u;
L_101ba86e:;
E_101ba86e:;
    t1 = *(uint8_t *)(edi + esi + 2);
    t2 = *(uint8_t *)(edi + esi);
    t3 = *(uint8_t *)(edi + esi + 1);
    *((uint8_t *)((unsigned char *)&l_18.f_0_4 + 1)) = (uint8_t)((uint8_t)t3);
    t4 = *(uint8_t *)(edi + esi + 3);
    *((uint8_t *)((unsigned char *)&l_18.f_0_4 + 2)) = (uint8_t)((uint8_t)t1);
    *((uint8_t *)((unsigned char *)&l_18.f_0_4 + 3)) = (uint8_t)((uint8_t)t4);
    arg_0x14 = ((uint32_t)arg_0x14 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)(*(uint8_t *)(edi + esi + 4)))) << 0);
    t5 = arg_0x14;
    l_18.f_0_1 = (uint8_t)((uint8_t)t2);
    if (((uint8_t)t2) < 7u)
    {
        ecx = ((uint32_t)arg1 & 0xffffff00u) | t2;
        edx = (uint32_t)esi + 5u;
        esi = ((uint32_t)esi + ((uint8_t)t5)) + 5u;
        goto L_101ba8b3;
    }
    eax = (uint8_t)t5;
    ecx = ((uint32_t)arg1 & 0xffffff00u) | t2;
    edx = (uint32_t)esi + 5u;
    esi = ((uint32_t)esi + ((uint8_t)t5)) + 5u;
E_101ba8aa:;
    if (((uint8_t)ecx) < 0x13u)
    {
        goto L_101ba983;
    }
L_101ba8b3:;
E_101ba8b3:;
    arg_0x8 = ((uint32_t)arg_0x8 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)(*(uint8_t *)(edi + esi)))) << 0);
    l_8 = (uint32_t)((uint32_t)esi + 1u);
    if (((int32_t)edx) >= ((int32_t)arg3))
    {
        esi = ((uint32_t)esi + ((uint8_t)arg_0x8)) + 1u;
        goto L_101ba9a3;
    }
    eax = (uint32_t)esi + 1u;
    ebx = (uint8_t)arg_0x8;
    loc_8 = (uint32_t)esi + 1u;
    esi = ((uint32_t)esi + ((uint8_t)arg_0x8)) + 1u;
E_101ba8d9:;
    if (((int32_t)eax) >= ((int32_t)arg3))
    {
        goto L_101ba9a3;
    }
E_101ba8e1:;
    if (((int32_t)edx) < 0)
    {
        goto L_101ba9a3;
    }
E_101ba8e9:;
    if (((int32_t)eax) < 0)
    {
        goto L_101ba9a3;
    }
E_101ba8f1:;
    l_2c.f_0 = (uintptr_t)(&arg_at_14);
    l_30.f_0 = (uint32_t)((uint32_t)edi + (uint32_t)edx);
    *out_ebx = ebx;
    *out_eax = (uintptr_t)(&arg_at_14);
    *out_ecx = loc_14;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (XI_AT(-52) FsWordCategory_FsWordCategory_parse_eng_entries(0u, (struct o_10077ba0_v22 *)(edi + edx), (uint8_t *)(&arg_at_14), in_af, in_cf, in_df, (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebx), (*out_edi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t8 = (*out_ecx);
    l_4.f_0 = t7;
    if (((uint8_t)arg_0x8) > 1u)
    {
        eax = t7;
        ecx = (uintptr_t)(*(struct x_FsWordEntry **)(ebp + ((struct o_101ba830_1 *)l_14)->f_18));
        loc_4 = t7;
        goto L_101ba930;
    }
    eax = t7;
    ecx = (uintptr_t)(*(struct x_FsWordEntry **)(ebp + ((struct o_101ba830_1 *)l_14)->f_18));
E_101ba919:;
    t9 = l_18.f_0_4;
    l_2c.f_0 = t9;
    t10 = ((uint8_t)arg_0x14) - 1u;
    l_30.f_0 = t10;
    l_34.f_0 = eax;
    edx = t10;
    ebp = (uint32_t)ebp + 4u;
    loc_2c = t9;
    loc_30 = t10;
    loc_34 = eax;
    loc_1c = l_1c.f_0;
    loc_20 = l_20.f_0;
    loc_14 = l_14;
    loc_24 = l_24.f_0;
    loc_28 = l_28.f_0;
    loc_c = l_c;
L_101ba99a:;
E_101ba99a:;
    *out_eax = eax;
    *out_edx = edx;
    t17 = TextInputFiles_Set((struct o_101bc7b0_0 *)((struct x_FsWordEntry *)ecx), loc_34, loc_30, loc_2c);
    t18 = (*out_edx);
    if (((uint8_t)t17) == 0u)
    {
        eax = t17;
        goto L_101ba9c4;
    }
    edx = t18;
    loc_1c = l_1c.f_0;
    loc_20 = l_20.f_0;
    loc_14 = l_14;
    loc_24 = l_24.f_0;
    loc_28 = l_28.f_0;
    loc_c = l_c;
L_101ba9a3:;
E_101ba9a3:;
    l_c = (uint32_t)(loc_c + 1u);
    if (((int32_t)(loc_c + 1u)) < ((int32_t)arg1))
    {
        eax = loc_c + 1u;
        loc_c = loc_c + 1u;
        goto L_101ba86e;
    }
    eax = loc_c + 1u;
L_101ba9b8:;
E_101ba9b8:;
    *out_ebx = loc_1c;
    *out_esi = loc_24;
    *out_edi = loc_28;
    *out_ebp = loc_20;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101ba930:;
E_101ba930:;
    t11 = ((uint8_t)arg_0x14) - 1u;
    l_10.f_0 = t11;
    t12 = l_18.f_0_4;
    l_2c.f_0 = t12;
    l_30.f_0 = (uint32_t)((uint32_t)ebx - 1u);
    t13 = (uint32_t)edi + l_8;
    l_34.f_0 = t13;
    l_38.f_0 = t11;
    l_3c.f_0 = eax;
    *out_eax = eax;
    *out_edx = t11;
    t14 = FsWordEntry_FsWordEntry_set_PciPci5FS_ID((struct o_101bc7b0_0 *)((struct x_FsWordEntry *)ecx), (uint32_t)ebx - 1u, t12, eax, t11, t13);
    t15 = (*out_edx);
    if (((uint8_t)t14) == 0u)
    {
        eax = t14;
        goto L_101ba9c4;
    }
    eax = t14;
    edx = t15;
    ebp = (uint32_t)ebp + 4u;
    loc_10 = l_10.f_0;
E_101ba95f:;
    if (((uint8_t)arg4) == 0u)
    {
        loc_1c = l_1c.f_0;
        loc_20 = l_20.f_0;
        loc_14 = l_14;
        loc_24 = l_24.f_0;
        loc_28 = l_28.f_0;
        loc_c = l_c;
        goto L_101ba9a3;
    }
E_101ba967:;
    t16 = l_18.f_0_4;
    l_2c.f_0 = t16;
    eax = loc_10;
    ecx = (uintptr_t)(*(struct x_FsWordEntry **)(ebp + ((struct o_101ba830_1 *)l_14)->f_18));
    edx = l_4.f_0;
    ebp = (uint32_t)ebp + 4u;
    loc_1c = l_1c.f_0;
    loc_20 = l_20.f_0;
    loc_14 = l_14;
    loc_24 = l_24.f_0;
    loc_28 = l_28.f_0;
    loc_c = l_c;
    loc_2c = t16;
L_101ba998:;
E_101ba998:;
    l_30.f_0 = eax;
    l_34.f_0 = edx;
    loc_30 = eax;
    loc_34 = edx;
    goto L_101ba99a;
L_101ba983:;
E_101ba983:;
    t6 = l_18.f_0_4;
    l_2c.f_0 = t6;
    ecx = (uintptr_t)(*(struct x_FsWordEntry **)(ebp + ((struct o_101ba830_v281 *)loc_14)->f_18));
    edx = (uint32_t)edi + (uint32_t)edx;
    ebp = (uint32_t)ebp + 4u;
    loc_2c = t6;
    goto L_101ba998;
L_101ba9c4:;
E_101ba9c4:;
    *out_ebx = l_1c.f_0;
    *out_esi = l_24.f_0;
    *out_edi = l_28.f_0;
    *out_ebp = l_20.f_0;
    return (uint32_t)eax & 0xffffff00u;
}

#undef arg_at_14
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
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWordCategory_FsWordCategory_load_entries(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30) (XI_SP(a21) FsWordCategory_FsWordCategory_load_entries(((a0) == 0x101ba85fu ? 1u : (a0) == 0x101ba86eu ? 2u : (a0) == 0x101ba8aau ? 3u : (a0) == 0x101ba8b3u ? 4u : (a0) == 0x101ba8d9u ? 5u : (a0) == 0x101ba8e1u ? 6u : (a0) == 0x101ba8e9u ? 7u : (a0) == 0x101ba8f1u ? 8u : (a0) == 0x101ba919u ? 9u : (a0) == 0x101ba930u ? 10u : (a0) == 0x101ba95fu ? 11u : (a0) == 0x101ba967u ? 12u : (a0) == 0x101ba983u ? 13u : (a0) == 0x101ba998u ? 14u : (a0) == 0x101ba99au ? 15u : (a0) == 0x101ba9a3u ? 16u : (a0) == 0x101ba9b8u ? 17u : (a0) == 0x101ba9c4u ? 18u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (a16), (a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a19), (uintptr_t)(uintptr_t)(a20), (uintptr_t)(uintptr_t)(a22), (uintptr_t)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29), (uintptr_t *)(uintptr_t)(a30)))
