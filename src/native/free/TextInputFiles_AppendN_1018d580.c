/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018d580 */
#define XI_TYPED
#include "TextInputFiles_AppendN_1018d580.h"
#include "Allocator_Generic_10311bfb.h"
#include "TextInputFiles_GrowCapacity_1018d230.h"
#include "fn_10312090_10312090.h"
#include "fn_10313560_10313560.h"
#include "operator_delete_10311bf0.h"

uintptr_t TextInputFiles_AppendN(uint32_t pnx_entry, uintptr_t self, uint8_t *arg1, uintptr_t arg2, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebx, struct x_menu_conf1 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    uint32_t l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t af;
    uintptr_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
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
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1018d592;
        case 2:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1018d59c;
        case 3:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1018d5a5;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1018d5b2;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1018d5bf;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1018d5e5;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1018d601;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1018d603;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1018d60d;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1018d618;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1018d631;
        default:
            break;
    }
    if (arg1 == 0)
    {
        edx = in_edx;
        goto L_1018d631;
    }
E_1018d592:;
    if ((*arg1) == 0u)
    {
        edx = in_edx;
        goto L_1018d631;
    }
E_1018d59c:;
    if (arg2 != 0xffffffffu)
    {
        ebx = arg2;
    }
    else
    {
    E_1018d5a5:;
        edi = (uintptr_t)arg1;
        eax = 0u;
        ecx = (uint32_t)self | (uint32_t)arg2;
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
        t1 = (~((uint32_t)ecx)) - 1u;
        ebx = t1;
    }
E_1018d5b2:;
    if (((int32_t)((uint32_t)ebx + (uint32_t)((struct o_1018d580_1 *)self)->f_4)) >= ((int32_t)((struct o_1018d580_1 *)self)->f_8))
    {
        eax = (uint32_t)ebx + (uint32_t)((struct o_1018d580_1 *)self)->f_4;
        ecx = ((struct o_1018d580_1 *)self)->f_8;
        edx = ((struct o_1018d580_1 *)self)->f_4;
        goto L_1018d5e5;
    }
    ecx = ((struct o_1018d580_1 *)self)->f_8;
    edx = ((struct o_1018d580_1 *)self)->f_4;
E_1018d5bf:;
    t2 = (uintptr_t)(((unsigned char *)(((struct o_1018d580_1 *)self)->f_0) + ((int32_t)((uint32_t)edx))));
    *out_edx = edx;
    fn_10312090((struct o_10001520_v178 *)t2, (uintptr_t)arg1, ebx, t2, (*out_edx), out_edx);
    t3 = (*out_edx);
    t4 = (uint32_t)ebx + (uint32_t)((struct o_1018d580_1 *)self)->f_4;
    t5 = (uintptr_t)((struct o_1018d580_1 *)self)->f_0;
    ((struct o_1018d580_1 *)self)->f_4 = t4;
    *(uint8_t *)(t4 + t5) = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t3;
    return self;
L_1018d5e5:;
E_1018d5e5:;
    *out_eax = (uint32_t)eax + 1u;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t6 = (TextInputFiles_GrowCapacity(ecx, (uint32_t)eax + 1u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    ((struct o_1018d580_1 *)self)->f_8 = t6;
    {
        l_18.f_0 = ecx;
        l_14 = (uint32_t)((uint32_t)eax + 1u);
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = t8;
        t9 = (XI_AT(-32) Allocator_Generic(XI_ROOM(t6), &pnx_callee_eax, out_ecx, out_edx));
    }
    t10 = (uint32_t)(*out_edx);
    if (((struct o_1018d580_1 *)self)->f_0 == 0)
    {
        eax = t9;
        ecx = (uintptr_t)((struct o_1018d580_1 *)self)->f_0;
        edx = t10;
        edi = t9;
    }
    else
    {
        eax = t9;
        ecx = (uintptr_t)((struct o_1018d580_1 *)self)->f_0;
        edi = t9;
    E_1018d601:;
        edx = (uintptr_t)((struct x_menu_conf1 *)edi);
    L_1018d603:;
    E_1018d603:;
        t11 = *((uint8_t *)ecx);
        *((uint8_t *)edx) = (uint8_t)((uint8_t)t11);
        if (((uint8_t)t11) != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | t11;
            ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
            edx = (uintptr_t)(((uint8_t *)edx) + (1));
            goto L_1018d603;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | t11;
        ecx = (uintptr_t)(((uint8_t *)ecx) + (1));
    E_1018d60d:;
        *out_eax = eax;
        t12 = (uintptr_t)((struct o_1018d580_1 *)self)->f_0;
        t13 = (uint32_t)(XI_AT(-24) operator_delete(t12, &pnx_callee_eax, out_ecx));
        t14 = (*out_ecx);
        t15 = (*out_edx);
        eax = t13;
        ecx = t14;
        edx = t15;
    }
E_1018d618:;
    fn_10313560((uintptr_t)((struct x_menu_conf1 *)edi), (uintptr_t)arg1, ebx, eax, edx, out_edx);
    t16 = (*out_edx);
    t17 = ((struct o_1018d580_1 *)self)->f_4;
    ((struct o_1018d580_1 *)self)->f_0 = ((struct x_menu_conf1 *)edi);
    ((struct o_1018d580_1 *)self)->f_4 = (uint32_t)((uint32_t)ebx + (uint32_t)t17);
    *(uint8_t *)((unsigned char *)((struct x_menu_conf1 *)edi) + ((int32_t)((uint32_t)ebx)) + ((int32_t)((uint32_t)t17))) = (uint8_t)0u;
    edx = t16;
L_1018d631:;
E_1018d631:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return self;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_AppendN(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) ((uint32_t)(uintptr_t)(XI_SP(a19) TextInputFiles_AppendN(((a0) == 0x1018d592u ? 1u : (a0) == 0x1018d59cu ? 2u : (a0) == 0x1018d5a5u ? 3u : (a0) == 0x1018d5b2u ? 4u : (a0) == 0x1018d5bfu ? 5u : (a0) == 0x1018d5e5u ? 6u : (a0) == 0x1018d601u ? 7u : (a0) == 0x1018d603u ? 8u : (a0) == 0x1018d60du ? 9u : (a0) == 0x1018d618u ? 10u : (a0) == 0x1018d631u ? 11u : 0u), (uintptr_t)(uintptr_t)(a1), (uint8_t *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (uintptr_t)(uintptr_t)(a16), (struct x_menu_conf1 *)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26))))
