/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f7e44 */
#define XI_TYPED
#include "D3DX_png_read_start_row_102f7e44.h"
#include "D3DX_png_init_read_transformations_102f1b36.h"
#include "D3DX_png_malloc_102f7637.h"
#include "D3DX_png_memset_check_102f76a9.h"

void D3DX_png_read_start_row(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_14;
    uintptr_t loc_c;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    struct o_10001520_v178 *t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102f7e54;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102f7e64;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102f7e6a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102f7e70;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102f7ebb;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102f7eda;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102f7eea;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102f7ef3;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102f7ef6;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102f7efb;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102f7f06;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102f7f1b;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102f7f1f;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102f7f24;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102f7f27;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102f7f31;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102f7f35;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102f7f3a;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102f7f44;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_ebx = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102f7f4d;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102f7f52;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102f7f5d;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102f7f62;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102f7f66;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102f7f77;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102f7f7c;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102f7f8b;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102f7f8d;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102f7fad;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102f7fc3;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            edi = machine_edi;
            loc_14 = l_14.f_0;
            loc_c = l_c.f_0;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_102f7fd6;
        default:
            break;
    }
    ((struct o_102f7e44_2 *)arg1)->f_68 = 0u;
    *out_edx = in_edx;
    {
        l_8.f_0 = in_edi;
        l_4.f_0 = in_esi;
        *out_ecx = self;
        (XI_AT(-16) D3DX_png_init_read_transformations(0u, 0u, in_eax, (uint32_t)(*out_ebx), (uint32_t)(*out_edi), (*out_esi), in_fswx, in_of, in_pf, in_sf, in_zf, in_eax, (uint32_t)(*out_ebx), (uint32_t)(*out_edi), (struct o_102f1b36_14 *)(*out_esi), arg1, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t1 = (*out_edx);
    edx = t1;
E_102f7e54:;
    if (((struct o_102f7e44_2 *)arg1)->f_113 == 0u)
    {
        eax = ((struct o_102f7e44_2 *)arg1)->f_bc;
    E_102f7ebb:;
        t7 = ((struct o_102f7e44_2 *)arg1)->f_b8;
        ((struct o_102f7e44_2 *)arg1)->f_c0 = eax;
        t8 = ((struct o_102f7e44_2 *)arg1)->f_c8;
        ((struct o_102f7e44_2 *)arg1)->f_d0 = t7;
        ((struct o_102f7e44_2 *)arg1)->f_cc = (uint32_t)(t8 + 1u);
        ecx = arg1;
        edi = t7;
    }
    else
    {
        eax = ((struct o_102f7e44_2 *)arg1)->f_bc;
    E_102f7e64:;
        if ((((struct o_102f7e44_2 *)arg1)->f_60_1 & 2u) == 0u)
        {
        E_102f7e6a:;
            eax = ((uint32_t)eax + 7u) >> 3u;
        }
    E_102f7e70:;
        t2 = ((struct o_102f7e44_2 *)arg1)->f_b8;
        ((struct o_102f7e44_2 *)arg1)->f_c0 = eax;
        t3 = xi_divu(((t2 + (uint32_t)g_10348928[((struct o_102f7e44_2 *)arg1)->f_114]) - g_1034890c[((struct o_102f7e44_2 *)arg1)->f_114]) - 1u, (uint32_t)g_10348928[((struct o_102f7e44_2 *)arg1)->f_114]);
        t4 = xi_modu(((t2 + (uint32_t)g_10348928[((struct o_102f7e44_2 *)arg1)->f_114]) - g_1034890c[((struct o_102f7e44_2 *)arg1)->f_114]) - 1u, (uint32_t)g_10348928[((struct o_102f7e44_2 *)arg1)->f_114]);
        t5 = ((struct o_102f7e44_2 *)arg1)->f_119;
        ((struct o_102f7e44_2 *)arg1)->f_d0 = t3;
        t6 = (((t5 * t3) + 7u) >> 3u) + 1u;
        ((struct o_102f7e44_2 *)arg1)->f_cc = t6;
        ecx = t6;
        edx = t4;
        edi = t2;
    }
E_102f7eda:;
    if (((uint32_t)((struct o_102f7e44_2 *)arg1)->f_60_4 & 4u) == 0u)
    {
        eax = ((struct o_102f7e44_2 *)arg1)->f_119;
        ebx = ((struct o_102f7e44_2 *)arg1)->f_60_4;
    }
    else
    {
        eax = ((struct o_102f7e44_2 *)arg1)->f_119;
        ebx = ((struct o_102f7e44_2 *)arg1)->f_60_4;
    E_102f7eea:;
        if (((struct o_102f7e44_2 *)arg1)->f_117 < 8u)
        {
        E_102f7ef3:;
            eax = 8u;
        }
    }
E_102f7ef6:;
    if ((((uint32_t)ebx >> 8u) & 0x10u) != 0u)
    {
    E_102f7efb:;
        if (((struct o_102f7e44_2 *)arg1)->f_116 != 3u)
        {
            ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_102f7e44_2 *)arg1)->f_116;
        E_102f7f1b:;
            if (((uint8_t)ecx) != 0u)
            {
            E_102f7f35:;
                if (((uint8_t)ecx) == 2u)
                {
                E_102f7f3a:;
                    if (((struct o_102f7e44_2 *)arg1)->f_10a != 0u)
                    {
                    E_102f7f44:;
                        t9 = xi_divs((uint32_t)eax << 2u, 3u);
                        t10 = xi_mods((uint32_t)eax << 2u, 3u);
                        eax = t9;
                        ecx = 3u;
                        edx = t10;
                    }
                }
            }
            else
            {
            E_102f7f1f:;
                if (((int32_t)eax) < 8)
                {
                E_102f7f24:;
                    eax = 8u;
                }
            E_102f7f27:;
                if (((struct o_102f7e44_2 *)arg1)->f_10a != 0u)
                {
                E_102f7f31:;
                    eax = (uint32_t)eax * 2u;
                }
            }
        }
        else
        {
            ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_102f7e44_2 *)arg1)->f_116;
        E_102f7f06:;
            eax = ((((struct o_102f7e44_2 *)arg1)->f_10a != 0u) * 8u) + 0x18u;
        }
    }
E_102f7f4d:;
    if (((int8_t)((uint32_t)ebx >> 8u)) < 0)
    {
    E_102f7f52:;
        if (((struct o_102f7e44_2 *)arg1)->f_116 != 3u)
        {
            ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_102f7e44_2 *)arg1)->f_116;
        E_102f7f62:;
            if (((uint8_t)ecx) != 0u)
            {
                goto L_102f7f77;
            }
        E_102f7f66:;
            ecx = (((((int32_t)eax) > 8) - 1u) & 0xfffffff0u) + 0x20u;
        L_102f7f8b:;
        E_102f7f8b:;
            eax = ecx;
        }
        else
        {
            ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_102f7e44_2 *)arg1)->f_116;
        E_102f7f5d:;
            eax = 0x20u;
        }
    }
L_102f7f8d:;
E_102f7f8d:;
    t11 = (((uint32_t)(((int32_t)((uint32_t)eax + 7u)) >> 3u)) + ((((((uint32_t)edi + 7u) & 0xfffffff8u) * (uint32_t)eax) + 7u) >> 3u)) + 1u;
    *out_eax = t11;
    *out_ecx = ecx;
    *out_edx = edx;
    t12 = (uint32_t)(XI_AT(-20) D3DX_png_malloc((struct o_102bc97e_7 *)arg1, (void *)t11, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
    t13 = (*out_ecx);
    t14 = (uint32_t)(*out_edx);
    eax = t12;
    ecx = t13;
    edx = t14;
    loc_c = t11;
E_102f7fad:;
    ((struct o_102f7e44_2 *)arg1)->f_dc = eax;
    t15 = ((struct o_102f7e44_2 *)arg1)->f_c8 + 1u;
    *out_eax = t15;
    *out_edx = edx;
    t16 = ((struct o_10001520_v178 *)(XI_AT(-28) D3DX_png_malloc((struct o_102bc97e_7 *)arg1, (void *)t15, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx)));
    t17 = (*out_edx);
    eax = (uintptr_t)t16;
    edx = t17;
    loc_14 = t15;
E_102f7fc3:;
    t18 = ((struct o_102f7e44_2 *)arg1)->f_c8 + 1u;
    ((struct o_102f7e44_2 *)arg1)->f_d8 = (uintptr_t)((struct o_10001520_v178 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_10001520_v178 *)eax);
        (D3DX_png_memset_check(arg1, ((struct o_10001520_v178 *)eax), 0u, t18, &pnx_callee_eax), pnx_callee_eax);
    }
    t19 = (*out_edx);
    edx = t19;
E_102f7fd6:;
    ((struct o_102f7e44_2 *)arg1)->f_5c = (uint32_t)(((struct o_102f7e44_2 *)arg1)->f_5c | 0x40u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
L_102f7f77:;
E_102f7f77:;
    if (((uint8_t)ecx) != 2u)
    {
        goto L_102f7f8d;
    }
E_102f7f7c:;
    ecx = (((((int32_t)eax) > 32) - 1u) & 0xffffffe0u) + 0x40u;
    goto L_102f7f8b;
    return;
}

#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_read_start_row(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a15) D3DX_png_read_start_row(((a0) == 0x102f7e54u ? 1u : (a0) == 0x102f7e64u ? 2u : (a0) == 0x102f7e6au ? 3u : (a0) == 0x102f7e70u ? 4u : (a0) == 0x102f7ebbu ? 5u : (a0) == 0x102f7edau ? 6u : (a0) == 0x102f7eeau ? 7u : (a0) == 0x102f7ef3u ? 8u : (a0) == 0x102f7ef6u ? 9u : (a0) == 0x102f7efbu ? 10u : (a0) == 0x102f7f06u ? 11u : (a0) == 0x102f7f1bu ? 12u : (a0) == 0x102f7f1fu ? 13u : (a0) == 0x102f7f24u ? 14u : (a0) == 0x102f7f27u ? 15u : (a0) == 0x102f7f31u ? 16u : (a0) == 0x102f7f35u ? 17u : (a0) == 0x102f7f3au ? 18u : (a0) == 0x102f7f44u ? 19u : (a0) == 0x102f7f4du ? 20u : (a0) == 0x102f7f52u ? 21u : (a0) == 0x102f7f5du ? 22u : (a0) == 0x102f7f62u ? 23u : (a0) == 0x102f7f66u ? 24u : (a0) == 0x102f7f77u ? 25u : (a0) == 0x102f7f7cu ? 26u : (a0) == 0x102f7f8bu ? 27u : (a0) == 0x102f7f8du ? 28u : (a0) == 0x102f7fadu ? 29u : (a0) == 0x102f7fc3u ? 30u : (a0) == 0x102f7fd6u ? 31u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
