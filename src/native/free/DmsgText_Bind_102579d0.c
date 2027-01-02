/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102579d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "DmsgText_Bind_102579d0.h"
#include "DmsgText_InvertBytes_10257300.h"
#include "DmsgText_SwapEndianPair_102573e0.h"
#include "DmsgText_swap_header_10257330.h"
#include "DmsgText_swap_header_endian_10257400.h"

uintptr_t DmsgText_Bind(uint32_t pnx_entry, uintptr_t self, struct o_102579d0_2 *arg1, uintptr_t in_cf, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    struct o_100141c0_0 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102579e1;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102579eb;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102579ef;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_102579fb;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10257a05;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10257a09;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10257a0e;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10257a18;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10257a25;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10257a32;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10257a38;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10257a41;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10257a4f;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10257a59;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10257a5e;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10257a86;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10257a8c;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10257a94;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10257a9b;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10257aa2;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10257ab1;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10257ac0;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10257ac8;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10257aeb;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10257af4;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10257afd;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            self = machine_edi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10257b04;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10257b07;
        default:
            break;
    }
    eax = (uintptr_t)arg1;
    ecx = self;
    edx = in_edx;
    ebx = in_ebx;
    esi = (uintptr_t)(((struct o_1033ce74 *)&g_1033ce70.a_0[1]));
L_102579e1:;
E_102579e1:;
    if ((*((uint8_t *)eax)) != (*((uint8_t *)esi)))
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
        edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)eax));
        cf = (*((uint8_t *)eax)) < (*((uint8_t *)esi));
        goto L_10257a09;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
    edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)eax));
    ebx = ((uint32_t)ebx & 0xffffff00u) | (*((uint8_t *)esi));
E_102579eb:;
    if (((uint8_t)ecx) == 0u)
    {
        goto L_10257a05;
    }
E_102579ef:;
    if (((struct o_1005e290_0 *)eax)->f_1 != ((struct o_1005e290_0 *)esi)->f_1)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
        cf = ((struct o_1005e290_0 *)eax)->f_1 < ((struct o_1005e290_0 *)esi)->f_1;
        goto L_10257a09;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
    ebx = ((uint32_t)ebx & 0xffffff00u) | ((struct o_1005e290_0 *)esi)->f_1;
E_102579fb:;
    if (((uint8_t)ecx) != 0u)
    {
        eax = (uint32_t)eax + 2u;
        esi = (uint32_t)esi + 2u;
        goto L_102579e1;
    }
L_10257a05:;
E_10257a05:;
    eax = 0u;
L_10257a0e:;
E_10257a0e:;
    if (eax != 0)
    {
        goto L_10257b07;
    }
E_10257a18:;
    ((struct o_102579d0_1 *)self)->f_4 = (uintptr_t)arg1;
    if (arg1->f_8_2 != 0x10u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | arg1->f_8_2;
        goto L_10257a32;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | arg1->f_8_2;
E_10257a25:;
    ((struct o_102579d0_1 *)self)->f_c = (uintptr_t)(&arg1->p_40);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
L_10257a09:;
E_10257a09:;
    eax = ((-(uint32_t)cf) + 1u) - (uint32_t)cf;
    goto L_10257a0e;
L_10257a32:;
E_10257a32:;
    if (((uint16_t)eax) != 1u)
    {
    E_10257a38:;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            DmsgText_swap_header((*out_ecx), (struct o_10257330_1 *)arg1, eax, (*out_edx), out_ecx, out_edx);
        }
    }
E_10257a41:;
    if ((*(uint16_t *)((unsigned char *)(((struct o_102579d0_1 *)self)->f_4) + XI_BY(0xc, 0x18))) != 3u)
    {
        eax = ((struct o_102579d0_1 *)self)->f_4;
        goto L_10257b04;
    }
    eax = ((struct o_102579d0_1 *)self)->f_4;
E_10257a4f:;
    if (((struct o_10057fb0_v31784 *)eax)->f_e != 0u)
    {
        goto L_10257b04;
    }
E_10257a59:;
    if (((struct o_100446a0_v319 *)eax)->f_1c == 0u)
    {
    E_10257a86:;
        ((struct o_102579d0_1 *)self)->f_c = (uint32_t)((uint32_t)eax + 0x40u);
    }
    else
    {
    E_10257a5e:;
        ((struct o_102579d0_1 *)self)->f_8 = (uintptr_t)(&((struct o_102579d0_v246 *)eax)->a_40[0]);
        t1 = (uintptr_t)(&((struct o_102579d0_v246 *)eax)->a_40[(int32_t)(((struct o_102579d0_v246 *)eax)->f_28)]);
        ((struct o_102579d0_1 *)self)->f_c = t1;
        t2 = ((struct o_102579d0_v246 *)eax)->f_28 << 3u;
        t3 = ((struct o_102579d0_v246 *)eax)->f_a;
        DmsgText_InvertBytes(t3, (uintptr_t)(&((struct o_102579d0_v246 *)eax)->a_40[0]), t2, t2, out_edx);
    }
E_10257a8c:;
    if ((*(uintptr_t *)((unsigned char *)(((struct o_102579d0_1 *)self)->f_4) + XI_BY(0x28, 0x50))) == 0)
    {
        eax = ((struct o_102579d0_1 *)self)->f_4;
        goto L_10257b07;
    }
    eax = ((struct o_102579d0_1 *)self)->f_4;
    ebx = 0u;
L_10257a94:;
E_10257a94:;
    if (((struct o_100446a0_v319 *)eax)->f_1c == 0u)
    {
    E_10257ac0:;
        t5 = ((struct o_10047ce0_v479 *)eax)->f_20;
        eax = t5;
        esi = (uint32_t)t5 * (uint32_t)ebx;
    }
    else
    {
        ecx = ((struct o_100446a0_v319 *)eax)->f_1c;
    E_10257a9b:;
        if (((struct o_10004760_2 *)eax)->f_8 != 1u)
        {
        E_10257aa2:;
            t4 = (struct o_100141c0_0 *)XI_NARROW(((uint32_t)ebx * 8u) + (uint32_t)((struct o_102579d0_1 *)self)->f_8);
            {
                l_10.f_0 = in_edi;
                l_c.f_0 = in_esi;
                DmsgText_SwapEndianPair((struct o_10088bd0_v731 *)t4, (*out_edx), &pnx_callee_eax, out_edx);
            }
        }
    E_10257ab1:;
        eax = *(uintptr_t *)((intptr_t)(int32_t)((uint32_t)ebx * 8u) + ((struct o_102579d0_1 *)self)->f_8 + 4);
        esi = *(uint32_t *)((intptr_t)(int32_t)((uint32_t)ebx * 8u) + ((struct o_102579d0_1 *)self)->f_8);
    }
E_10257ac8:;
    t6 = (uint32_t)esi + (uint32_t)((struct o_102579d0_1 *)self)->f_c;
    t7 = *(uint16_t *)((unsigned char *)(((struct o_102579d0_1 *)self)->f_4) + XI_BY(0xa, 0x12));
    *out_eax = t7;
    t8 = ((struct o_102579d0_1 *)self)->f_4;
    t9 = DmsgText_InvertBytes(t7, t6, eax, t8, out_edx);
    t10 = (*out_edx);
    if ((*(uint16_t *)((unsigned char *)(((struct o_102579d0_1 *)self)->f_4) + XI_BY(0x8, 0x10))) != 1u)
    {
        eax = t9;
        ecx = ((struct o_102579d0_1 *)self)->f_4;
        edx = t10;
        esi = t6;
    E_10257aeb:;
        DmsgText_swap_header_endian((struct o_10257400_0 *)((struct o_101548d0_t3 *)esi), eax, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
    }
E_10257af4:;
    if (((uint32_t)ebx + 1u) < (uint32_t)(*(uintptr_t *)((unsigned char *)(((struct o_102579d0_1 *)self)->f_4) + XI_BY(0x28, 0x50))))
    {
        eax = ((struct o_102579d0_1 *)self)->f_4;
        ebx = (uint32_t)ebx + 1u;
        goto L_10257a94;
    }
    eax = ((struct o_102579d0_1 *)self)->f_4;
E_10257afd:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
L_10257b04:;
E_10257b04:;
    ((struct o_102579d0_1 *)self)->f_4 = 0u;
L_10257b07:;
E_10257b07:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_Bind(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a12) DmsgText_Bind(((a0) == 0x102579e1u ? 1u : (a0) == 0x102579ebu ? 2u : (a0) == 0x102579efu ? 3u : (a0) == 0x102579fbu ? 4u : (a0) == 0x10257a05u ? 5u : (a0) == 0x10257a09u ? 6u : (a0) == 0x10257a0eu ? 7u : (a0) == 0x10257a18u ? 8u : (a0) == 0x10257a25u ? 9u : (a0) == 0x10257a32u ? 10u : (a0) == 0x10257a38u ? 11u : (a0) == 0x10257a41u ? 12u : (a0) == 0x10257a4fu ? 13u : (a0) == 0x10257a59u ? 14u : (a0) == 0x10257a5eu ? 15u : (a0) == 0x10257a86u ? 16u : (a0) == 0x10257a8cu ? 17u : (a0) == 0x10257a94u ? 18u : (a0) == 0x10257a9bu ? 19u : (a0) == 0x10257aa2u ? 20u : (a0) == 0x10257ab1u ? 21u : (a0) == 0x10257ac0u ? 22u : (a0) == 0x10257ac8u ? 23u : (a0) == 0x10257aebu ? 24u : (a0) == 0x10257af4u ? 25u : (a0) == 0x10257afdu ? 26u : (a0) == 0x10257b04u ? 27u : (a0) == 0x10257b07u ? 28u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_102579d0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
