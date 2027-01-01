/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10097840 */
#define XI_TYPED
#include "XiAtelBuff_GetGameStatusName_10097840.h"
#include "XiAtelBuff_GetHeadIcon_100977a0.h"
#include "XiAtelBuff_IsInvis_10097730.h"
#include "XiAtelBuff_fn_10097500_10097500.h"
#include "XiAtelBuff_fn_100977f0_100977f0.h"

/* not converted yet: fn_10313560 */
#ifdef XI_JUDGE32
#include "fn_10313560_10313560.h"
#define fn_10313560(a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(fn_10313560)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
extern uintptr_t fn_10313560(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
struct x_menu_conf1 *XiAtelBuff_GetGameStatusName(uint32_t pnx_entry, struct o_10097840_1 *self, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, struct o_10097840_1 *machine_ebp, uintptr_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 ((uint8_t *)(uintptr_t)(xi_my + (-8)))
#define l_7 (*(uint8_t *)(uintptr_t)(xi_my + (-7)))
#define l_6 ((uint8_t *)(uintptr_t)(xi_my + (-6)))
#define l_5 (*(uint8_t *)(uintptr_t)(xi_my + (-5)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10010020_4 l_10;
    struct o_100013c0_t3 l_c;
    uint8_t l_8[1];
    uint8_t l_7;
    uint8_t l_6[1];
    uint8_t l_5;
    uintptr_t l_4;
#endif
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t loc_10;
    uint32_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_4;
    uint32_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            goto E_1009786c;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            goto E_10097875;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            goto E_10097881;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_10.f_0;
            in_ebx = l_c.f_0;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c.f_0;
            goto E_10097886;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4;
            goto E_10097892;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100978a5;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100978a6;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100978ac;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100978b2;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100978c2;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100978c3;
        case 12:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100978c9;
        case 13:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100978d8;
        case 14:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100978df;
        case 15:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100978e3;
        case 16:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100978ed;
        case 17:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100978f1;
        case 18:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_100978f9;
        case 19:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10097902;
        case 20:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10097908;
        case 21:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1009790c;
        case 22:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10097912;
        case 23:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1009791a;
        case 24:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10097921;
        case 25:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10097926;
        case 26:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1009792e;
        case 27:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10097945;
        case 28:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10097948;
        case 29:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_10097963;
        case 30:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            goto E_10097983;
        case 31:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_10097996;
        default:
            break;
    }
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_ebp;
    l_8[0] = (uint8_t)0u;
    l_7 = (uint8_t)0u;
    l_6[0] = (uint8_t)0u;
    l_5 = (uint8_t)0u;
    g_104855b0[0] = (uint8_t)0u;
    t1 = (XI_AT(-20) XiAtelBuff_fn_100977f0((struct o_100977f0_0 *)self, (uint32_t)(*out_edi), in_edx, (uint32_t)(*out_esi), out_edx));
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        esi = in_esi;
        edi = in_edi;
        loc_c = in_ebx;
        loc_10 = in_ebp;
        goto L_10097996;
    }
    eax = t1;
    edx = t2;
E_1009786c:;
    if (((uint32_t)self->f_78 & 0xff000000u) == 0u)
    {
    E_10097875:;
        if (((uint32_t)self->f_124 & 0x8000000u) != 0u)
        {
        E_10097881:;
            l_8[0] = (uint8_t)0x92u;
        }
    }
E_10097886:;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    l_4 = 0u;
    esi = 0u;
    edi = (uintptr_t)(l_8);
    loc_c = in_ebx;
    loc_10 = in_ebp;
    loc_14 = in_esi;
    loc_18 = in_edi;
    loc_4 = 0u;
L_10097892:;
E_10097892:;
    t3 = ((uint32_t)eax & 0xffffff00u) | l_8[(int32_t)esi];
    l_1c.f_0 = t3;
    l_20.f_0 = esi;
    *out_eax = t3;
    t4 = XiAtelBuff_fn_10097500((struct o_10097500_0 *)self, esi, t3, edx, out_edx);
    t5 = (*out_edx);
    *((uint8_t *)edi) = (uint8_t)((uint8_t)t4);
    if (((uint8_t)t4) == 0u)
    {
        eax = t4;
        edx = t5;
    }
    else
    {
        eax = t4;
        edx = t5;
    E_100978a5:;
        edi = (uint32_t)edi + 1u;
    }
E_100978a6:;
    if ((esi + 1u) < 2u)
    {
        esi = esi + 1u;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        loc_4 = l_4;
        goto L_10097892;
    }
E_100978ac:;
    edx = 0u;
    edi = l_4;
L_100978b2:;
E_100978b2:;
    l_1c.f_0 = edx;
    *out_eax = eax;
    *out_edx = edx;
    t6 = XiAtelBuff_IsInvis((struct o_10097730_0 *)self, edx);
    t7 = (*out_edx);
    l_6[(int32_t)((uint32_t)edi)] = (uint8_t)((uint8_t)t6);
    if (((uint8_t)t6) == 0u)
    {
        eax = t6;
        edx = t7;
    }
    else
    {
        eax = t6;
        edx = t7;
    E_100978c2:;
        edi = (uint32_t)edi + 1u;
    }
E_100978c3:;
    if (((uint32_t)edx + 1u) < 2u)
    {
        edx = (uint32_t)edx + 1u;
        goto L_100978b2;
    }
    edx = (uint32_t)edx + 1u;
E_100978c9:;
    t8 = XiAtelBuff_GetHeadIcon((struct o_100977a0_0 *)self, eax);
    t9 = (*out_edx);
    if (((uint8_t)t8) == 0u)
    {
        eax = t8;
        edx = t9;
        esi = 0u;
    }
    else
    {
        eax = t8;
        edx = t9;
    E_100978d8:;
        if (l_8[0] != 0xabu)
        {
        E_100978df:;
            l_8[0] = (uint8_t)0u;
        }
    E_100978e3:;
        g_104855b0[0] = (uint8_t)((uint8_t)eax);
        esi = 1u;
    }
E_100978ed:;
    ecx = 0u;
    edx = (uint32_t)edx & 0xffffff00u;
L_100978f1:;
E_100978f1:;
    if (l_8[(int32_t)ecx] == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_8[(int32_t)ecx];
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_8[(int32_t)ecx];
    E_100978f9:;
        g_104855b0[(int32_t)esi] = (uint8_t)((uint8_t)eax);
        edx = ((uint32_t)edx & 0xffffff00u) | 1u;
        esi = esi + 1u;
    }
E_10097902:;
    if ((ecx + 1u) < 2u)
    {
        ecx = ecx + 1u;
        goto L_100978f1;
    }
    ecx = ecx + 1u;
E_10097908:;
    if (((uint8_t)edx) != 0u)
    {
    E_1009790c:;
        if (edi == 0)
        {
            ecx = 0u;
            goto L_10097926;
        }
        ecx = 0u;
    L_10097912:;
    E_10097912:;
        if (l_6[(int32_t)ecx] == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | l_6[(int32_t)ecx];
        }
        else
        {
            eax = ((uint32_t)eax & 0xffffff00u) | l_6[(int32_t)ecx];
        E_1009791a:;
            g_104855b0[(int32_t)esi] = (uint8_t)((uint8_t)eax);
            esi = esi + 1u;
        }
    E_10097921:;
        if ((ecx + 1u) < (uint32_t)edi)
        {
            ecx = ecx + 1u;
            goto L_10097912;
        }
        ecx = ecx + 1u;
    L_10097926:;
    E_10097926:;
        g_104855b0[(int32_t)esi] = (uint8_t)0x20u;
        esi = esi + 1u;
    }
E_1009792e:;
    g_104855b0[(int32_t)esi] = (uint8_t)0u;
    if (self->f_210 != 0u)
    {
        eax = (uintptr_t)(&self->p_214);
        esi = l_14.f_0;
        edi = l_18.f_0;
    }
    else
    {
        esi = l_14.f_0;
        edi = l_18.f_0;
    E_10097945:;
        eax = (uintptr_t)(&self->p_7c);
    }
E_10097948:;
    l_14.f_0 = 0x80u;
    l_18.f_0 = eax;
    l_1c.f_0 = (uintptr_t)(g_104855b0);
    t10 = fn_10313560((uintptr_t)(g_104855b0), eax, 0x80u, eax, edx, out_edx);
    if (l_8[0] != 0x92u)
    {
        goto L_10097983;
    }
E_10097963:;
    t11 = self->f_1d4;
    t12 = l_10.f_0;
    self->f_a0->f_7c = t11;
    g_1048562f = (uint8_t)0u;
    *out_ebx = l_c.f_0;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = t12;
    return (struct x_menu_conf1 *)(g_104855b0);
L_10097983:;
E_10097983:;
    self->f_a0->f_7c = 0x80808080u;
    g_1048562f = (uint8_t)0u;
    loc_c = l_c.f_0;
    loc_10 = l_10.f_0;
L_10097996:;
E_10097996:;
    *out_ebx = loc_c;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = loc_10;
    return (struct x_menu_conf1 *)(g_104855b0);
}

#undef fn_10313560
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_5
#undef l_6
#undef l_7
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_GetGameStatusName(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a10) XiAtelBuff_GetGameStatusName(((a0) == 0x1009786cu ? 1u : (a0) == 0x10097875u ? 2u : (a0) == 0x10097881u ? 3u : (a0) == 0x10097886u ? 4u : (a0) == 0x10097892u ? 5u : (a0) == 0x100978a5u ? 6u : (a0) == 0x100978a6u ? 7u : (a0) == 0x100978acu ? 8u : (a0) == 0x100978b2u ? 9u : (a0) == 0x100978c2u ? 10u : (a0) == 0x100978c3u ? 11u : (a0) == 0x100978c9u ? 12u : (a0) == 0x100978d8u ? 13u : (a0) == 0x100978dfu ? 14u : (a0) == 0x100978e3u ? 15u : (a0) == 0x100978edu ? 16u : (a0) == 0x100978f1u ? 17u : (a0) == 0x100978f9u ? 18u : (a0) == 0x10097902u ? 19u : (a0) == 0x10097908u ? 20u : (a0) == 0x1009790cu ? 21u : (a0) == 0x10097912u ? 22u : (a0) == 0x1009791au ? 23u : (a0) == 0x10097921u ? 24u : (a0) == 0x10097926u ? 25u : (a0) == 0x1009792eu ? 26u : (a0) == 0x10097945u ? 27u : (a0) == 0x10097948u ? 28u : (a0) == 0x10097963u ? 29u : (a0) == 0x10097983u ? 30u : (a0) == 0x10097996u ? 31u : 0u), (struct o_10097840_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (struct o_10097840_1 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
