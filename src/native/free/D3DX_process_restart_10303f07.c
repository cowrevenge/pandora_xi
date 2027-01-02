/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10303f07 */
#define XI_TYPED
#include "D3DX_process_restart_10303f07.h"

uintptr_t D3DX_process_restart(uint32_t pnx_entry, struct o_10303f07_1 *arg1, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, struct o_10303f07_6 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    struct o_10303f07_v27 *t4;
    struct o_10303f07_v30 *t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10303f34;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10303f39;
        case 3:
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10303f45;
        case 4:
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10303f48;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10303f52;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_10001520_v178 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10303f60;
        default:
            break;
    }
E_10303f07:;
    t1 = xi_divs((uint32_t)arg1->f_194->f_14, 8u);
    t2 = xi_mods((uint32_t)arg1->f_194->f_14, 8u);
    t3 = arg1->f_190->f_58;
    t4 = arg1->f_194;
    arg1->f_190->f_58 = (uint32_t)(t1 + t3);
    t4->f_14 = 0u;
    *out_eax = (uintptr_t)arg1->f_190;
    t5 = arg1->f_190;
    t6 = XI_CALL_AT(-16, (uintptr_t)t5->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&arg1->f_190), (uintptr_t)arg1);
    eax = t6;
    esi = (uintptr_t)t4;
E_10303f34:;
    if (((uint8_t)eax) != 0u)
    {
    E_10303f39:;
        t7 = arg1->f_120;
        if (((int32_t)t7) > 0)
        {
        E_10303f45:;
            ecx = (uint32_t)esi + 0x20u;
            edx = 0u;
        L_10303f48:;
        E_10303f48:;
            *((uint32_t *)ecx) = 0u;
            if (((int32_t)((uint32_t)edx + 1u)) < ((int32_t)arg1->f_120))
            {
                ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
                edx = (uint32_t)edx + 1u;
                goto L_10303f48;
            }
        }
    E_10303f52:;
        t8 = arg1->f_fc;
        ((struct o_10303f07_v45 *)esi)->f_30 = t8;
        ((struct o_10303f07_v45 *)esi)->f_18 = (uint8_t)0u;
        eax = (t8 & 0xffffff00u) | 1u;
    }
E_10303f60:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
    return eax;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_process_restart(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a7) D3DX_process_restart(((a0) == 0x10303f34u ? 1u : (a0) == 0x10303f39u ? 2u : (a0) == 0x10303f45u ? 3u : (a0) == 0x10303f48u ? 4u : (a0) == 0x10303f52u ? 5u : (a0) == 0x10303f60u ? 6u : 0u), (struct o_10303f07_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_10303f07_6 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
