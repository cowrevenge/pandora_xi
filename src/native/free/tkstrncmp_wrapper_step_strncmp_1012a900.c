/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012a900 */
#define XI_TYPED
#include "tkstrncmp_wrapper_step_strncmp_1012a900.h"

uint32_t tkstrncmp_wrapper_step_strncmp(uint32_t pnx_entry, void *self, uintptr_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_c;
    uint32_t l_8;
    uint32_t l_4;
#endif
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1012a90e;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1012a929;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1012a93e;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uintptr_t)((struct x_menu_conf1 *)(*out_edx));
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c;
            in_esi = l_8;
            in_ebx = l_4;
            *out_ebx = l_4;
            *out_edi = l_c;
            *out_esi = l_8;
            goto E_1012a948;
        default:
            break;
    }
E_1012a900:;
    ecx = (uintptr_t)self;
    edx = (uintptr_t)(&g_1036f1b0);
    esi = 0u;
L_1012a90e:;
E_1012a90e:;
    edi = (uintptr_t)((struct x_menu_conf1 *)edx);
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
    *out_eax = (uint32_t)eax;
    *out_ecx = t1;
    t2 = XI_CALL_AT(-4, (uintptr_t)c_10312980, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)arg1, (uintptr_t)((struct x_menu_conf1 *)edx), (uintptr_t)t1, (uintptr_t)in_edi, (uintptr_t)in_esi);
    t3 = (uint32_t)(*out_ecx);
    if (t2 == 0)
    {
        eax = t2;
        goto L_1012a948;
    }
    ecx = t3;
E_1012a929:;
    if ((uintptr_t)(&g_1036f1b0.a_0[(int32_t)((uint32_t)((int16_t)(esi + 1u)))]) != (uintptr_t)(&g_103d3c84))
    {
        edx = (uintptr_t)(&g_1036f1b0.a_0[(int32_t)((uint32_t)((int16_t)(esi + 1u)))]);
        esi = esi + 1u;
        goto L_1012a90e;
    }
    eax = ((uint32_t)((int16_t)(esi + 1u))) << 5u;
E_1012a93e:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)eax & 0xffff0000u) | ((uint16_t)((uint32_t)eax | 0xffffu));
L_1012a948:;
E_1012a948:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)eax & 0xffff0000u) | ((uint16_t)esi);
    return (uint32_t)eax;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define tkstrncmp_wrapper_step_strncmp(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a15) tkstrncmp_wrapper_step_strncmp(((a0) == 0x1012a90eu ? 1u : (a0) == 0x1012a929u ? 2u : (a0) == 0x1012a93eu ? 3u : (a0) == 0x1012a948u ? 4u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
