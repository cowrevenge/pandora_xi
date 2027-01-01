/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102defd5 */
#define XI_TYPED
#include "CD3DXBlt_BltSame_102defd5.h"

/* not converted yet: CD3DXBlt_BltSame_DXTn */
#ifdef XI_JUDGE32
#include "CD3DXBlt_BltSame_DXTn_102ddda6.h"
#define CD3DXBlt_BltSame_DXTn(a0, a1, a2) ((uintptr_t)(uint32_t)(CD3DXBlt_BltSame_DXTn)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t CD3DXBlt_BltSame_DXTn(uintptr_t, uintptr_t, uintptr_t *);
#endif
uintptr_t CD3DXBlt_BltSame(uint32_t pnx_entry, struct o_102defd5_1 *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_102defd5_1 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_102defd5_1 **)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_102defd5_1 *l_c;
    uint32_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_8;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            goto E_102defef;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            goto E_102deff9;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_20.f_0;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_102df005;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_20.f_0;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_102df017;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_20.f_0;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_102df02c;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_20.f_0;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_102df03e;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_20.f_0;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_102df043;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_20.f_0;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_102df04f;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_20.f_0;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_102df054;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_20.f_0;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_102df05e;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_20.f_0;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_102df06d;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_20.f_0;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_102df07e;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_20.f_0;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            self = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_102df080;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_20.f_0;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_102df083;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_20.f_0;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            self = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_102df0ae;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_20.f_0;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            self = l_c;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_102df0eb;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_20.f_0;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_102df0ff;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_20.f_0;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_102df103;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_20.f_0;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_20.f_0;
            goto E_102df108;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1c.f_0;
            in_ebx = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_8 = l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_1c.f_0;
            goto E_102df109;
        default:
            break;
    }
    if (self->f_4->f_4 == self->f_0->f_4)
    {
        eax = (uintptr_t)self->f_4;
        ecx = (uintptr_t)self->f_0;
        edx = self->f_4->f_4;
    E_102deff9:;
        if (((struct o_1000c050_v5 *)ecx)->f_10 != 0u)
        {
            goto L_102df103;
        }
    E_102df005:;
        if (((struct o_102defd5_v236 *)eax)->f_1058 != ((struct o_102defd5_v236 *)ecx)->f_1058)
        {
            edx = ((struct o_102defd5_v236 *)eax)->f_1058;
            goto L_102df103;
        }
    E_102df017:;
        t1 = ((struct o_102defd5_v239 *)eax)->f_105c;
        if (((struct o_102defd5_v239 *)eax)->f_105c != ((struct o_102defd5_v239 *)ecx)->f_105c)
        {
            edx = t1;
            goto L_102df103;
        }
        loc_14 = t1;
    E_102df02c:;
        if (((struct o_102defd5_v244 *)eax)->f_1060 != ((struct o_102defd5_v244 *)ecx)->f_1060)
        {
            edx = ((struct o_102defd5_v244 *)eax)->f_1060;
            goto L_102df103;
        }
        edx = ((struct o_102defd5_v244 *)eax)->f_1060;
    E_102df03e:;
        if (((struct o_100057d0_v234 *)eax)->f_c != 0u)
        {
            goto L_102df04f;
        }
    E_102df043:;
        *out_eax = eax;
        *out_edx = edx;
        t2 = ((uint32_t)CD3DXBlt_BltSame_DXTn((uintptr_t)self, in_df, out_edx));
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    L_102df108:;
    E_102df108:;
    }
    else
    {
        edx = self->f_4->f_4;
    E_102defef:;
        eax = 0x80004005u;
    }
E_102df109:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_102df04f:;
E_102df04f:;
    if (((struct o_10028cd0_v255 *)eax)->f_14 == 0u)
    {
        goto L_102df06d;
    }
E_102df054:;
    if (((uint32_t)eax + 0x30u) == ((uint32_t)ecx + 0x30u))
    {
        goto L_102df06d;
    }
    esi = (uint32_t)eax + 0x30u;
    edi = (uint32_t)ecx + 0x30u;
E_102df05e:;
    ecx = 0x100u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint32_t a = *((uint32_t *)esi);
            uint32_t b = *((uint32_t *)edi);
            uint32_t r = (uint32_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 31) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 31) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        edx = 0u;
        goto L_102df103;
    }
    edx = 0u;
L_102df06d:;
E_102df06d:;
    if (((struct o_102defd5_v244 *)eax)->f_1060 != 0u)
    {
    E_102df07e:;
        loc_8 = 0u;
        loc_10 = l_10.f_0;
    L_102df083:;
    E_102df083:;
        if (loc_14 == 0u)
        {
            edx = ((struct o_102defd5_v291 *)eax)->f_18 + (((struct o_102defd5_v291 *)eax)->f_1054 * loc_8);
            loc_10 = 0u;
            goto L_102df0eb;
        }
        edx = ((struct o_102defd5_v291 *)eax)->f_18 + (((struct o_102defd5_v291 *)eax)->f_1054 * loc_8);
        ebx = self->f_0->f_18 + (self->f_0->f_1054 * loc_8);
        loc_10 = 0u;
    L_102df0ae:;
    E_102df0ae:;
        t4 = ((struct o_102defd5_v298 *)eax)->f_1064;
        esi = ebx;
        edi = edx;
        ecx = t4 >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = t4 & 3u;
        while ((uint32_t)ecx)
        {
            *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
        t5 = self->f_4->f_105c;
        if ((loc_10 + 1u) < self->f_4->f_105c)
        {
            eax = (uintptr_t)self->f_4;
            edx = (uint32_t)edx + self->f_4->f_1050;
            ebx = (uint32_t)ebx + self->f_0->f_1050;
            loc_10 = loc_10 + 1u;
            goto L_102df0ae;
        }
        edx = (uint32_t)edx + self->f_4->f_1050;
        loc_14 = t5;
        loc_10 = loc_10 + 1u;
    L_102df0eb:;
    E_102df0eb:;
        if ((loc_8 + 1u) < self->f_4->f_1060)
        {
            eax = (uintptr_t)self->f_4;
            loc_8 = loc_8 + 1u;
            goto L_102df080;
        }
    }
E_102df0ff:;
    eax = 0u;
    goto L_102df108;
L_102df080:;
E_102df080:;
    goto L_102df083;
L_102df103:;
E_102df103:;
    eax = 0x80004005u;
    goto L_102df108;
    return 0u;
}

#undef CD3DXBlt_BltSame_DXTn
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXBlt_BltSame(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a15) CD3DXBlt_BltSame(((a0) == 0x102defefu ? 1u : (a0) == 0x102deff9u ? 2u : (a0) == 0x102df005u ? 3u : (a0) == 0x102df017u ? 4u : (a0) == 0x102df02cu ? 5u : (a0) == 0x102df03eu ? 6u : (a0) == 0x102df043u ? 7u : (a0) == 0x102df04fu ? 8u : (a0) == 0x102df054u ? 9u : (a0) == 0x102df05eu ? 10u : (a0) == 0x102df06du ? 11u : (a0) == 0x102df07eu ? 12u : (a0) == 0x102df080u ? 13u : (a0) == 0x102df083u ? 14u : (a0) == 0x102df0aeu ? 15u : (a0) == 0x102df0ebu ? 16u : (a0) == 0x102df0ffu ? 17u : (a0) == 0x102df103u ? 18u : (a0) == 0x102df108u ? 19u : (a0) == 0x102df109u ? 20u : 0u), (struct o_102defd5_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (struct o_102defd5_1 *)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
