/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101abc50 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsPhraseConstructor_FsPhraseConstructor_addString_101abc50.h"
#include "FsPhraseConstructor_FsPhraseConstructor_convertPhrase_101ac990.h"
#include "FsPhraseConstructor_fn_1018fa80_1018fa80.h"
#include "fn_10314a10_10314a10.h"

uint32_t FsPhraseConstructor_FsPhraseConstructor_addString(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uintptr_t arg2, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, struct o_10004f10_18 *machine_edi, struct o_10001520_v178 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1f0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-496)))
#define l_1ec (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-492)))
#define l_1e8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-488)))
#define l_1e4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-484)))
#define l_1e0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-480)))
#define l_1dc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-476)))
#define l_1d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-472)))
#define l_1d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-468)))
#define l_1d0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-464)))
#define l_1cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-460)))
#define l_1c8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-456)))
#define l_1c4 (*(struct o_n23212 *)(uintptr_t)(xi_my + (-452)))
#else
    struct o_10005a40_v6732 l_1f0;
    struct o_10005a40_v6732 l_1ec;
    struct o_10005a40_v6732 l_1e8;
    struct o_10005a40_v6732 l_1e4;
    struct o_10005a40_v6732 l_1e0;
    struct o_100013c0_t3 l_1dc;
    struct o_10005a40_v6732 l_1d8;
    struct o_10005a40_v6732 l_1d4;
    struct o_10005a40_v6146 l_1d0;
    struct o_10005a40_v6732 l_1cc;
    struct o_100013c0_t3 l_1c8;
    struct o_n23212 l_1c4;
#endif
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uintptr_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_1c8;
    uintptr_t loc_1cc;
    uintptr_t loc_1d0;
    uintptr_t loc_1d4;
    uintptr_t loc_1d8;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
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
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1d8.f_0;
            in_esi = l_1d4.f_0;
            in_ebp = l_1d0.f_0;
            in_ebx = l_1cc.f_0;
            *out_ebp = l_1d0.f_0;
            *out_ebx = l_1cc.f_0;
            *out_edi = l_1d8.f_0;
            *out_esi = l_1d4.f_0;
            goto E_101abc68;
        case 2:
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1d8.f_0;
            in_esi = l_1d4.f_0;
            in_ebp = l_1d0.f_0;
            in_ebx = l_1cc.f_0;
            *out_ebp = l_1d0.f_0;
            *out_ebx = l_1cc.f_0;
            *out_edi = l_1d8.f_0;
            *out_esi = l_1d4.f_0;
            goto E_101abc77;
        case 3:
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1d8.f_0;
            in_esi = l_1d4.f_0;
            in_ebp = l_1d0.f_0;
            in_ebx = l_1cc.f_0;
            *out_ebp = l_1d0.f_0;
            *out_ebx = l_1cc.f_0;
            *out_edi = l_1d8.f_0;
            *out_esi = l_1d4.f_0;
            goto E_101abc82;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1d8 = l_1d8.f_0;
            loc_1d4 = l_1d4.f_0;
            loc_1d0 = l_1d0.f_0;
            loc_1cc = l_1cc.f_0;
            loc_1c8 = l_1c8.f_0;
            goto E_101abc8e;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1d8 = l_1d8.f_0;
            loc_1d4 = l_1d4.f_0;
            loc_1d0 = l_1d0.f_0;
            loc_1cc = l_1cc.f_0;
            loc_1c8 = l_1c8.f_0;
            goto E_101abc9f;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101abca7;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101abcb1;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101abcbf;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101abcc7;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101abccb;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101abce5;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101abced;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1d8 = l_1d8.f_0;
            loc_1d4 = l_1d4.f_0;
            loc_1d0 = l_1d0.f_0;
            loc_1cc = l_1cc.f_0;
            loc_1c8 = l_1c8.f_0;
            goto E_101abcfe;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1d8 = l_1d8.f_0;
            loc_1d4 = l_1d4.f_0;
            loc_1d0 = l_1d0.f_0;
            loc_1cc = l_1cc.f_0;
            loc_1c8 = l_1c8.f_0;
            goto E_101abd29;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1d8 = l_1d8.f_0;
            loc_1d4 = l_1d4.f_0;
            loc_1d0 = l_1d0.f_0;
            loc_1cc = l_1cc.f_0;
            loc_1c8 = l_1c8.f_0;
            goto E_101abd3a;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1d8 = l_1d8.f_0;
            loc_1d4 = l_1d4.f_0;
            loc_1d0 = l_1d0.f_0;
            loc_1cc = l_1cc.f_0;
            loc_1c8 = l_1c8.f_0;
            goto E_101abd44;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1d8 = l_1d8.f_0;
            loc_1d4 = l_1d4.f_0;
            loc_1d0 = l_1d0.f_0;
            loc_1cc = l_1cc.f_0;
            loc_1c8 = l_1c8.f_0;
            goto E_101abd78;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101abd92;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1d8 = l_1d8.f_0;
            loc_1d4 = l_1d4.f_0;
            loc_1d0 = l_1d0.f_0;
            loc_1cc = l_1cc.f_0;
            loc_1c8 = l_1c8.f_0;
            goto E_101abdcc;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101abe08;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1d8 = l_1d8.f_0;
            loc_1d4 = l_1d4.f_0;
            loc_1d0 = l_1d0.f_0;
            loc_1cc = l_1cc.f_0;
            loc_1c8 = l_1c8.f_0;
            goto E_101abe29;
        default:
            break;
    }
    l_1cc.f_0 = in_ebx;
    l_1d0.f_0 = in_ebp;
    l_1d4.f_0 = in_esi;
    l_1d8.f_0 = in_edi;
    if (arg1 == 0)
    {
        eax = arg1;
        loc_1cc = in_ebx;
        loc_1d0 = in_ebp;
        loc_1d4 = in_esi;
        loc_1d8 = in_edi;
        goto L_101abe29;
    }
E_101abc68:;
    if (((int32_t)arg2) <= 0)
    {
        eax = arg2;
        loc_1cc = in_ebx;
        loc_1d0 = in_ebp;
        loc_1d4 = in_esi;
        loc_1d8 = in_edi;
        goto L_101abe29;
    }
E_101abc77:;
    if (((int32_t)arg2) > 450)
    {
        eax = arg2;
        loc_1cc = in_ebx;
        loc_1d0 = in_ebp;
        loc_1d4 = in_esi;
        loc_1d8 = in_edi;
        goto L_101abe29;
    }
E_101abc82:;
    l_1c8.f_0 = 0u;
    if (((int32_t)arg2) <= 0)
    {
        ecx = self;
        ebx = 0u;
        loc_1cc = in_ebx;
        loc_1d0 = in_ebp;
        loc_1d4 = in_esi;
        loc_1d8 = in_edi;
        goto L_101abcfe;
    }
    ecx = self;
    edx = in_edx;
    ebx = 0u;
    edi = 0u;
    loc_1cc = in_ebx;
    loc_1d0 = in_ebp;
    loc_1d4 = in_esi;
    loc_1d8 = in_edi;
    loc_1c8 = 0u;
L_101abc8e:;
E_101abc8e:;
    if ((*(uint8_t *)((unsigned char *)((struct o_10190020_v296 *)edi) + ((int32_t)((uint32_t)arg1)))) == 0u)
    {
        goto L_101abcfe;
    }
    eax = ((uint32_t)arg1 & 0xffffff00u) | (*(uint8_t *)((unsigned char *)((struct o_10190020_v296 *)edi) + ((int32_t)((uint32_t)arg1))));
    esi = (uintptr_t)(((unsigned char *)((struct o_10190020_v296 *)edi) + ((int32_t)((uint32_t)arg1))));
E_101abc9f:;
    l_1dc.f_0 = 0u;
    l_1e0.f_0 = eax;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t1 = FsPhraseConstructor_fn_1018fa80(eax, 0u, (*out_edx), out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_101abca7:;
    if ((*((uint8_t *)esi)) != 0x81u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)esi));
        goto L_101abcc7;
    }
E_101abcb1:;
    if (((struct o_100b1fa0_t3 *)edi)->a_1[(int32_t)((uint32_t)arg1)] != 0x40u)
    {
        ecx = arg1;
        goto L_101abcc7;
    }
E_101abcbf:;
    *(uint8_t *)((unsigned char *)&l_1c4 + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5)) = (uint8_t)0x20u;
    ecx = arg1;
    ebx = (uint32_t)ebx + 1u;
L_101abce5:;
E_101abce5:;
    if (((int32_t)ebx) >= 450)
    {
        loc_1cc = l_1cc.f_0;
        loc_1d0 = l_1d0.f_0;
        loc_1d4 = l_1d4.f_0;
        loc_1d8 = l_1d8.f_0;
        goto L_101abcfe;
    }
E_101abced:;
    l_1c8.f_0 = (uint32_t)((uint32_t)eax + (uint32_t)edi);
    if (((int32_t)((uint32_t)eax + (uint32_t)edi)) < ((int32_t)arg2))
    {
        loc_1cc = l_1cc.f_0;
        loc_1d0 = l_1d0.f_0;
        loc_1d4 = l_1d4.f_0;
        loc_1d8 = l_1d8.f_0;
        loc_1c8 = (uint32_t)eax + (uint32_t)edi;
        edi = (uint32_t)eax + (uint32_t)edi;
        goto L_101abc8e;
    }
    loc_1cc = l_1cc.f_0;
    loc_1d0 = l_1d0.f_0;
    loc_1d4 = l_1d4.f_0;
    loc_1d8 = l_1d8.f_0;
L_101abcfe:;
E_101abcfe:;
    *(uint8_t *)((unsigned char *)&l_1c4 + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5)) = (uint8_t)0u;
    edi = (uintptr_t)(&l_1c4);
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = ((struct o_100091b0_v1021 *)edi)->f_0_1;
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
    t4 = (~((uint32_t)ecx)) - 1u;
    if (((int32_t)((uint32_t)t4 + (uint32_t)((struct o_101abc50_1 *)self)->a_0[0].f_a50)) > ((int32_t)((struct o_101abc50_1 *)self)->a_0[0].f_a54))
    {
        eax = (uint32_t)t4 + (uint32_t)((struct o_101abc50_1 *)self)->a_0[0].f_a50;
        goto L_101abe29;
    }
    ecx = ((struct o_101abc50_1 *)self)->a_0[0].f_a54;
    ebx = t4;
E_101abd29:;
    if (((int32_t)((uint32_t)ebx + (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x888, 0xc98))))) > ((int32_t)ecx))
    {
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x888, 0xc98));
        goto L_101abe29;
    }
    eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x888, 0xc98));
E_101abd3a:;
    if (((struct o_101abc50_1 *)self)->a_0[0].f_a58 != eax)
    {
        ecx = ((struct o_101abc50_1 *)self)->a_0[0].f_a58;
    E_101abd78:;
        l_1dc.f_0 = (uint32_t)((uint32_t)eax - (uint32_t)ecx);
        t7 = (uintptr_t)(((unsigned char *)self + XI_BY(0x6c4, 0xacc) + ((int32_t)((uint32_t)ecx)) * XI_BY(1, 5)));
        l_1e0.f_0 = t7;
        t8 = (uintptr_t)(((unsigned char *)self + XI_BY(0x6c4, 0xacc) + ((int32_t)((uint32_t)ebx + (uint32_t)ecx)) * XI_BY(1, 5)));
        l_1e4.f_0 = t8;
        {
            l_1d8.f_0 = loc_1d8;
            l_1d4.f_0 = loc_1d4;
            fn_10314a10(0u, t8, t7, (uint32_t)eax - (uint32_t)ecx, in_df, (*out_eax), (*out_ecx), (struct o_10023290_v4 *)(*out_edi), (struct o_10023290_v4 *)(*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        }
    E_101abd92:;
        t9 = ((struct o_101abc50_1 *)self)->a_0[0].f_a58;
        esi = (uintptr_t)(&l_1c4);
        edi = (uintptr_t)(((unsigned char *)self + XI_BY(0x6c4, 0xacc) + ((int32_t)((uint32_t)t9)) * XI_BY(1, 5)));
        ecx = (uint32_t)ebx >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_101906a0_v175 *)edi)->f_0 = ((struct o_10004ed0_0 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = (uint32_t)ebx & 3u;
        while ((uint32_t)ecx)
        {
            ((struct o_100dde40_v19 *)edi)->f_0_1 = (uint8_t)((struct o_100091b0_v1021 *)esi)->f_0_1;
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        t10 = (uint32_t)ebx + (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x888, 0xc98)));
        t11 = ((struct o_101abc50_1 *)self)->a_0[0].f_a58;
        *(uintptr_t *)((unsigned char *)self + XI_BY(0x888, 0xc98)) = t10;
        ecx = (uint32_t)ebx + (uint32_t)t11;
        loc_1cc = l_1cc.f_0;
        loc_1d0 = l_1d0.f_0;
        loc_1d4 = l_1d4.f_0;
        loc_1d8 = l_1d8.f_0;
    }
    else
    {
    E_101abd44:;
        esi = (uintptr_t)(&l_1c4);
        edi = (uintptr_t)(((unsigned char *)self + XI_BY(0x6c4, 0xacc) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)));
        ecx = ((uint32_t)ebx + 1u) >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_101906a0_v175 *)edi)->f_0 = ((struct o_10004ed0_0 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = ((uint32_t)ebx + 1u) & 3u;
        while ((uint32_t)ecx)
        {
            ((struct o_100dde40_v19 *)edi)->f_0_1 = (uint8_t)((struct o_100091b0_v1021 *)esi)->f_0_1;
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        t5 = (uint32_t)ebx + (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x888, 0xc98)));
        t6 = ((struct o_101abc50_1 *)self)->a_0[0].f_a58;
        *(uintptr_t *)((unsigned char *)self + XI_BY(0x888, 0xc98)) = t5;
        ecx = (uint32_t)ebx + (uint32_t)t6;
    }
E_101abdcc:;
    t12 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x888, 0xc98));
    ((struct o_101abc50_1 *)self)->a_0[0].f_a58 = ecx;
    l_1dc.f_0 = 0u;
    l_1e0.f_0 = 0u;
    *(uint8_t *)((unsigned char *)self + XI_BY(0x6c4, 0xacc) + ((int32_t)((uint32_t)t12)) * XI_BY(1, 5)) = (uint8_t)0u;
    t13 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x888, 0xc98));
    l_1e4.f_0 = t13;
    l_1e8.f_0 = self + 0x6c4u;
    t14 = (uint32_t)((struct o_101abc50_1 *)self)->a_0[0].f_a54 + 1u;
    l_1ec.f_0 = t14;
    l_1f0.f_0 = self + 0x88cu;
    t15 = (XI_AT(-500) FsPhraseConstructor_FsPhraseConstructor_convertPhrase((struct o_101ac5e0_1 *)self, t13, 0u, 0u, self + 0x88cu, t14, (struct o_100da5e0_v15 *)(self + 0x6c4u), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), out_ecx, out_edx));
    eax = t15;
E_101abe08:;
    ((struct o_101abc50_1 *)self)->a_0[0].f_a50 = eax;
    t16 = l_1d8.f_0;
    ((struct o_101abc50_1 *)self)->a_0[0].f_c24 = (uint8_t)1u;
    ((struct o_101abc50_1 *)self)->a_0[0].f_c78 = (uint8_t)1u;
    *out_ebx = l_1cc.f_0;
    *out_esi = l_1d4.f_0;
    *out_edi = t16;
    *out_ebp = l_1d0.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101abcc7:;
E_101abcc7:;
    if (((int32_t)eax) > 0)
    {
    E_101abccb:;
        edi = (uintptr_t)(((unsigned char *)&l_1c4 + ((int32_t)((uint32_t)ebx)) * XI_BY(1, 5)));
        ecx = (uint32_t)eax >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = (uint32_t)eax & 3u;
        while (ecx)
        {
            *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        edx = eax;
        ebx = (uint32_t)eax + (uint32_t)ebx;
        edi = l_1c8.f_0;
    }
    goto L_101abce5;
L_101abe29:;
E_101abe29:;
    *out_ebx = loc_1cc;
    *out_esi = loc_1d4;
    *out_edi = loc_1d8;
    *out_ebp = loc_1d0;
    return (uint32_t)eax & 0xffffff00u;
}

#undef l_1c4
#undef l_1c8
#undef l_1cc
#undef l_1d0
#undef l_1d4
#undef l_1d8
#undef l_1dc
#undef l_1e0
#undef l_1e4
#undef l_1e8
#undef l_1ec
#undef l_1f0

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPhraseConstructor_FsPhraseConstructor_addString(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) (XI_SP(a20) FsPhraseConstructor_FsPhraseConstructor_addString(((a0) == 0x101abc68u ? 1u : (a0) == 0x101abc77u ? 2u : (a0) == 0x101abc82u ? 3u : (a0) == 0x101abc8eu ? 4u : (a0) == 0x101abc9fu ? 5u : (a0) == 0x101abca7u ? 6u : (a0) == 0x101abcb1u ? 7u : (a0) == 0x101abcbfu ? 8u : (a0) == 0x101abcc7u ? 9u : (a0) == 0x101abccbu ? 10u : (a0) == 0x101abce5u ? 11u : (a0) == 0x101abcedu ? 12u : (a0) == 0x101abcfeu ? 13u : (a0) == 0x101abd29u ? 14u : (a0) == 0x101abd3au ? 15u : (a0) == 0x101abd44u ? 16u : (a0) == 0x101abd78u ? 17u : (a0) == 0x101abd92u ? 18u : (a0) == 0x101abdccu ? 19u : (a0) == 0x101abe08u ? 20u : (a0) == 0x101abe29u ? 21u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (struct o_10004f10_18 *)(uintptr_t)(a18), (struct o_10001520_v178 *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27)))
