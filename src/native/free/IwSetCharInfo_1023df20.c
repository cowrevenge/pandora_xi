/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023df20 */
#define XI_TYPED
#include "IwSetCharInfo_1023df20.h"
#include "NT_NT_SYS_setFaceNo_100db8b0.h"
#include "NT_NT_SYS_setJob_100db890.h"
#include "NT_NT_SYS_setMonsNo_100db870.h"
#include "NT_SYS_getChrName_100db6d0.h"
#include "NT_SYS_getChrStatus_100db6e0.h"
#include "NT_SYS_setChrInfo_100db7f0.h"
#include "NT_SYS_setChrName_100db810.h"
#include "NT_SYS_setFriendPasswd_100db830.h"
#include "NT_SYS_setHair_100db8f0.h"
#include "NT_SYS_setSize_100db910.h"
#include "NT_SYS_setTownNo_100db8d0.h"
#include "NT_SYS_setWorldName_100db850.h"

uintptr_t IwSetCharInfo(uint32_t pnx_entry, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_110 (*(uintptr_t *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(uintptr_t *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(uintptr_t *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(uintptr_t *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_1008edc0_3 *)(uintptr_t)(xi_my + (-256)))
#else
    uintptr_t l_110;
    uintptr_t l_10c;
    uintptr_t l_108;
    uintptr_t l_104;
    struct o_1008edc0_3 l_100;
#endif
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_104;
    uintptr_t loc_108;
    uintptr_t loc_10c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    struct x_menu_conf1 *t3;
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
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10c = l_10c;
            loc_108 = l_108;
            loc_104 = l_104;
            goto E_1023df38;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023df49;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023df67;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023df6d;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023df77;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023e066;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023e07b;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023e093;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1023e0af;
        default:
            break;
    }
E_1023df20:;
    l_104 = in_ebx;
    l_108 = in_edi;
    edi = (uintptr_t)(&l_100);
    eax = 0u;
    ecx = 0x40u;
    while ((uint32_t)ecx)
    {
        *((uintptr_t *)edi) = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_10c = in_esi;
    edx = in_edx;
    ebx = 0u;
    loc_104 = in_ebx;
    loc_108 = in_edi;
    loc_10c = in_esi;
L_1023df38:;
E_1023df38:;
    l_110 = ebx;
    *out_eax = eax;
    *out_edx = edx;
    t1 = (NT_SYS_getChrStatus(ebx, eax, out_ecx, out_edx), 0u);
    t2 = (*out_edx);
    if (t1 != 1u)
    {
        eax = t1;
        edx = t2;
        goto L_1023df67;
    }
    eax = t1;
    edx = t2;
E_1023df49:;
    l_110 = ebx;
    *out_eax = eax;
    *out_edx = edx;
    t3 = (NT_SYS_getChrName(ebx, eax, out_ecx, out_edx), (struct x_menu_conf1 *)0);
    t4 = (*out_edx);
    esi = (uintptr_t)t3;
    edi = (uintptr_t)(&g_1034f2b8);
    ecx = 2u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = ((struct o_100e3650_v70 *)edi)->f_0_1;
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (zf)
    {
        eax = 0u;
        goto L_1023df6d;
    }
    eax = 0u;
    edx = t4;
L_1023df67:;
E_1023df67:;
    if (((int32_t)((uint32_t)ebx + 1u)) < 16)
    {
        ebx = (uint32_t)ebx + 1u;
        loc_104 = l_104;
        loc_108 = l_108;
        loc_10c = l_10c;
        goto L_1023df38;
    }
    ebx = (uint32_t)ebx + 1u;
L_1023df6d:;
E_1023df6d:;
    if (ebx == 0x10u)
    {
        esi = l_10c;
        goto L_1023e0af;
    }
    esi = l_10c;
E_1023df77:;
    t5 = (uint32_t)g_10668fac->a_0[0].f_14 + 1u;
    l_10c = t5;
    l_110 = (uintptr_t)(&l_100);
    *out_eax = (NT_NT_SYS_setMonsNo((uintptr_t *)(&l_100), t5, out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
    t6 = (uint32_t)((struct o_10164b80_v65 *)g_10668fc0)->a_0[0].f_14 + 1u;
    l_10c = t6;
    l_110 = (uintptr_t)(&l_100);
    *out_eax = (NT_NT_SYS_setJob((uintptr_t *)(&l_100), t6, out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
    t7 = g_10668fb4->a_0[0].f_14;
    l_10c = t7;
    l_110 = (uintptr_t)(&l_100);
    *out_eax = (NT_NT_SYS_setFaceNo((struct o_1003de40_1 *)(&l_100), t7, out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
    t8 = g_10668fb8->a_0[0].f_14;
    l_10c = t8;
    l_110 = (uintptr_t)(&l_100);
    *out_eax = (NT_SYS_setHair((struct o_100db8f0_0 *)(&l_100), t8, out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
    t9 = g_10668fbc->a_0[0].f_14;
    l_10c = t9;
    l_110 = (uintptr_t)(&l_100);
    *out_eax = (NT_SYS_setSize(&l_100, t9, out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
    t10 = g_10668fc8->a_0[0].f_14;
    l_10c = t10;
    l_110 = (uintptr_t)(&l_100);
    *out_eax = (uintptr_t)(&l_100);
    t11 = (NT_SYS_setTownNo((uintptr_t)(&l_100), t10, out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
    t12 = (*out_edx);
    l_10c = (uintptr_t)(&l_100);
    l_110 = ebx;
    t13 = (uint32_t)(NT_SYS_setChrInfo(ebx, (uintptr_t *)(&l_100), out_eax, out_ecx, out_edx), (*out_eax));
    t14 = g_10668fc4 + 0x14u;
    l_10c = t14;
    l_110 = ebx;
    *out_edx = t14;
    *out_eax = (NT_SYS_setChrName(ebx, (struct o_100db810_1 *)t14, out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
    t15 = (*out_edx);
    t16 = g_10668fcc + 0x2cu;
    l_10c = t16;
    l_110 = ebx;
    *out_edx = t15;
    *out_eax = (NT_SYS_setWorldName(ebx, (struct x_menu_conf1 *)t16, out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
    t17 = (*out_edx);
    edi = g_10668fcc + 0x1cu;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)eax;
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    if ((~((uint32_t)ecx)) == 1u)
    {
        edx = t17;
        goto L_1023e093;
    }
    ecx = (~((uint32_t)ecx)) - 1u;
E_1023e066:;
    t18 = g_10668fd0 + 0x18u;
    edi = t18;
    ecx = 0xffffffffu;
    cf = (uint32_t)(g_10668fd0 + 0x18u) < (uint32_t)g_10668fd0;
    pf = PARITY((uint8_t)(g_10668fd0 + 0x18u));
    af = ((((uint32_t)g_10668fd0 ^ 0x18u) ^ (uint32_t)(g_10668fd0 + 0x18u)) >> 4u) & 1u;
    zf = (g_10668fd0 + 0x18u) == 0;
    sf = ((int32_t)(g_10668fd0 + 0x18u)) < 0;
    of = (((uint32_t)g_10668fd0 ^ (uint32_t)(g_10668fd0 + 0x18u)) & ((uint32_t)(g_10668fd0 + 0x18u) ^ 0x18u)) >> 0x1fu;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)eax;
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    if ((~((uint32_t)ecx)) == 1u)
    {
        edx = t18;
        goto L_1023e093;
    }
    edx = t18;
E_1023e07b:;
    l_10c = edx;
    l_110 = (uintptr_t)((struct x_menu_conf1 *)ebx);
    *out_eax = (NT_SYS_setFriendPasswd(((struct x_menu_conf1 *)ebx), edx, out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
    *out_ebx = l_104;
    *out_esi = esi;
    *out_edi = l_108;
    return (uintptr_t)((struct x_menu_conf1 *)ebx);
L_1023e093:;
E_1023e093:;
    l_10c = (uintptr_t)(&g_103d3c84);
    l_110 = (uintptr_t)((struct x_menu_conf1 *)ebx);
    *out_eax = (NT_SYS_setFriendPasswd(((struct x_menu_conf1 *)ebx), (uintptr_t)(&g_103d3c84), out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
    *out_ebx = l_104;
    *out_esi = esi;
    *out_edi = l_108;
    return (uintptr_t)((struct x_menu_conf1 *)ebx);
L_1023e0af:;
E_1023e0af:;
    *out_ebx = l_104;
    *out_esi = esi;
    *out_edi = l_108;
    return 0xffffffffu;
    return eax;
}

#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110

/* the judge's shim includes this file and calls it with 32-bit words */
#define IwSetCharInfo(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a15) IwSetCharInfo(((a0) == 0x1023df38u ? 1u : (a0) == 0x1023df49u ? 2u : (a0) == 0x1023df67u ? 3u : (a0) == 0x1023df6du ? 4u : (a0) == 0x1023df77u ? 5u : (a0) == 0x1023e066u ? 6u : (a0) == 0x1023e07bu ? 7u : (a0) == 0x1023e093u ? 8u : (a0) == 0x1023e0afu ? 9u : 0u), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
