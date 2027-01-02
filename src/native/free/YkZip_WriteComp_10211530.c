/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10211530 */
#define XI_TYPED
#include "YkZip_WriteComp_10211530.h"
#include "YkZip_CalcComp_102114d0.h"

void YkZip_WriteComp(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    uint32_t l_4;
#endif
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uintptr_t t10;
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
            self = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1021154e;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10211555;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10211561;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10211565;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10211569;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10211577;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1021157d;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10211585;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1021158d;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102115af;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102115b2;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102115cf;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102115d3;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102115e5;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1021160b;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10211614;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10211618;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10211628;
        default:
            break;
    }
    if (arg_0xc != 0)
    {
        eax = arg_0xc;
        edi = arg_0x8;
    }
    else
    {
        eax = arg_0xc;
        edi = arg_0x8;
    E_1021154e:;
        *out_ebx = 0u;
        *out_eax = eax;
        t1 = YkZip_CalcComp(arg1, edi, (*out_ebx), in_edx);
        eax = t1;
    }
E_10211555:;
    if (((int32_t)((uint32_t)eax + (uint32_t)((struct o_10211530_1 *)self)->f_8)) >= ((int32_t)((struct o_10211530_1 *)self)->f_c))
    {
        ecx = ((struct o_10211530_1 *)self)->f_c;
        edx = ((struct o_10211530_1 *)self)->f_8;
    E_10211565:;
        eax = (uint32_t)ecx - (uint32_t)edx;
        ecx = (uint32_t)ecx - (uint32_t)edx;
    }
    else
    {
        ecx = ((struct o_10211530_1 *)self)->f_c;
    E_10211561:;
        eax = edi;
    }
E_10211569:;
    arg_0xc = eax;
    if (((int32_t)eax) <= 0)
    {
        loc_4 = ((uint32_t)self & 0xffffffu) | 0x1000000u;
        goto L_10211628;
    }
    edx = 0u;
    ebx = 0u;
    loc_4 = ((uint32_t)self & 0xffffffu) | 0x1000000u;
L_10211577:;
E_10211577:;
    if ((*(uint8_t *)(arg1 + edx)) != 0u)
    {
    E_102115cf:;
        if (ebx != 0)
        {
        E_102115d3:;
            ((struct o_10211530_1 *)self)->f_4[(int32_t)((uint32_t)((struct o_10211530_1 *)self)->f_8)] = (uint8_t)((uint8_t)ebx);
            t5 = (uint32_t)((struct o_10211530_1 *)self)->f_8 + 1u;
            ((struct o_10211530_1 *)self)->f_8 = t5;
            ebx = 0u;
        }
    E_102115e5:;
        t6 = (uintptr_t)((struct o_10211530_1 *)self)->f_4;
        t7 = ((struct o_10211530_1 *)self)->f_8;
        arg_0x8 = ebx;
        *(uint8_t *)(t6 + t7) = (uint8_t)(*(uint8_t *)(arg1 + edx));
        t8 = (uint32_t)((struct o_10211530_1 *)self)->f_8 + 1u;
        t9 = arg_0x8;
        ((struct o_10211530_1 *)self)->f_8 = t8;
        eax = arg_0xc;
        ecx = t7;
        ebx = t9;
        loc_4 = (loc_4 & 0xffffffu) | (((uint32_t)(*(uint8_t *)(arg1 + edx))) << 0x18u);
    }
    else
    {
    E_1021157d:;
        if ((loc_4 >> 0x18u) != 0u)
        {
        E_102115b2:;
            ((struct o_10211530_1 *)self)->f_4[(int32_t)((uint32_t)((struct o_10211530_1 *)self)->f_8)] = (uint8_t)0u;
            t4 = (uint32_t)((struct o_10211530_1 *)self)->f_8 + 1u;
            ((struct o_10211530_1 *)self)->f_8 = t4;
            ecx = t4;
            ebx = 1u;
            loc_4 = loc_4 & 0xffffffu;
        }
        else
        {
            ecx = ((uint32_t)ecx & 0xffffff00u) | (loc_4 >> 0x18u);
        E_10211585:;
            if (ebx == 0xffu)
            {
            E_1021158d:;
                ((struct o_10211530_1 *)self)->f_4[(int32_t)((uint32_t)((struct o_10211530_1 *)self)->f_8)] = (uint8_t)((uint8_t)ebx);
                t2 = (uint32_t)((struct o_10211530_1 *)self)->f_8 + 1u;
                ((struct o_10211530_1 *)self)->f_8 = t2;
                ((struct o_10211530_1 *)self)->f_4[(int32_t)((uint32_t)t2)] = (uint8_t)0u;
                t3 = (uint32_t)((struct o_10211530_1 *)self)->f_8 + 1u;
                ((struct o_10211530_1 *)self)->f_8 = t3;
                ecx = t3;
                ebx = 0u;
            }
        E_102115af:;
            ebx = (uint32_t)ebx + 1u;
        }
    }
E_1021160b:;
    if (((int32_t)((uint32_t)edx + 1u)) < ((int32_t)eax))
    {
        edx = (uint32_t)edx + 1u;
        goto L_10211577;
    }
E_10211614:;
    if (ebx != 0)
    {
    E_10211618:;
        ((struct o_10211530_1 *)self)->f_4[(int32_t)((uint32_t)((struct o_10211530_1 *)self)->f_8)] = (uint8_t)((uint8_t)ebx);
        t10 = (uint32_t)((struct o_10211530_1 *)self)->f_8 + 1u;
        ((struct o_10211530_1 *)self)->f_8 = t10;
    }
L_10211628:;
E_10211628:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkZip_WriteComp(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a11) YkZip_WriteComp(((a0) == 0x1021154eu ? 1u : (a0) == 0x10211555u ? 2u : (a0) == 0x10211561u ? 3u : (a0) == 0x10211565u ? 4u : (a0) == 0x10211569u ? 5u : (a0) == 0x10211577u ? 6u : (a0) == 0x1021157du ? 7u : (a0) == 0x10211585u ? 8u : (a0) == 0x1021158du ? 9u : (a0) == 0x102115afu ? 10u : (a0) == 0x102115b2u ? 11u : (a0) == 0x102115cfu ? 12u : (a0) == 0x102115d3u ? 13u : (a0) == 0x102115e5u ? 14u : (a0) == 0x1021160bu ? 15u : (a0) == 0x10211614u ? 16u : (a0) == 0x10211618u ? 17u : (a0) == 0x10211628u ? 18u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
