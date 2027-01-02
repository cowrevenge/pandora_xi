/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dc2d0 */
#define XI_TYPED
#include "ntGameEnd_shared_step_100dc2d0.h"

uintptr_t ntGameEnd_shared_step(uint32_t pnx_entry, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_ebp, struct o_10057fb0_v29323 *machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100dc2d0_12 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            in_esi = (uint32_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            goto E_100dc2da;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100dc2d0_12 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            in_esi = (uint32_t)machine_esi;
            in_edi = (uintptr_t)machine_edi;
            goto E_100dc2dd;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100dc2d0_12 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100dc2f1;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100dc2d0_12 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100dc2f6;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100dc2d0_12 *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100dc2fa;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100dc2d0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_100dc302;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100dc2d0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_100dc31b;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100dc2d0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_100dc32a;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100dc2d0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_100dc333;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100dc2d0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_100dc338;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100dc2d0_12 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_100dc344;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100dc2d0_12 *)(*out_ecx));
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_100dc346;
        default:
            break;
    }
    if (g_104ae8ac != 0)
    {
        ecx = g_104ae8ac;
        goto L_100dc2dd;
    }
E_100dc2da:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)in_eax & 0xffffff00u;
L_100dc2dd:;
E_100dc2dd:;
    if (((int32_t)((((struct o_100dc2d0_v76 *)ecx)->f_1afc4 + 1u) & 0x80000003u)) >= 0)
    {
        eax = ((struct o_100dc2d0_v76 *)ecx)->f_1afc4;
        esi = (((struct o_100dc2d0_v76 *)ecx)->f_1afc4 + 1u) & 0x80000003u;
    }
    else
    {
        eax = ((struct o_100dc2d0_v76 *)ecx)->f_1afc4;
        esi = (((struct o_100dc2d0_v76 *)ecx)->f_1afc4 + 1u) & 0x80000003u;
    E_100dc2f1:;
        esi = ((((uint32_t)esi) - 1u) | 0xfffffffcu) + 1u;
    }
E_100dc2f6:;
    if (eax != (uint32_t)esi)
    {
    E_100dc2fa:;
        edx = in_edx;
        ebp = g_10329484;
    L_100dc302:;
    E_100dc302:;
        if ((*(uint8_t *)((unsigned char *)((struct o_100dc2d0_v85 *)ecx) + 4 + ((int32_t)((uint32_t)esi)) * 27632)) != 2u)
        {
            eax = (((uint32_t)esi * 0x6bf0u) & 0xffffff00u) | (*(uint8_t *)((unsigned char *)((struct o_100dc2d0_v85 *)ecx) + 4 + ((int32_t)((uint32_t)esi)) * 27632));
        }
        else
        {
            eax = (((uint32_t)esi * 0x6bf0u) & 0xffffff00u) | (*(uint8_t *)((unsigned char *)((struct o_100dc2d0_v85 *)ecx) + 4 + ((int32_t)((uint32_t)esi)) * 27632));
            edi = (uintptr_t)(((unsigned char *)((struct o_100dc2d0_v85 *)ecx) + ((int32_t)((uint32_t)esi)) * 27632));
        E_100dc31b:;
            *out_eax = eax;
            t1 = XI_CALL_AT(-12, (uintptr_t)ebp, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_100dc2d0_v97 *)edi)->f_0, (uintptr_t)0u, 1u, (uintptr_t)((struct o_100dc2d0_v97 *)edi)->f_0);
            ((struct o_100dc2d0_v97 *)edi)->f_4 = (uint8_t)0u;
            eax = t1;
            ecx = g_104ae8ac;
        }
    E_100dc32a:;
        if (((int32_t)((((uint32_t)esi) + 1u) & 0x80000003u)) >= 0)
        {
            esi = (((uint32_t)esi) + 1u) & 0x80000003u;
        }
        else
        {
            esi = (((uint32_t)esi) + 1u) & 0x80000003u;
        E_100dc333:;
            esi = ((((uint32_t)esi) - 1u) | 0xfffffffcu) + 1u;
        }
    E_100dc338:;
        if (((struct o_100dc2d0_v85 *)ecx)->f_1afc4 != ((uint32_t)esi))
        {
            edx = ((struct o_100dc2d0_v85 *)ecx)->f_1afc4;
            goto L_100dc302;
        }
    E_100dc344:;
    }
E_100dc346:;
    g_104ae8ac = 0u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntGameEnd_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) ntGameEnd_shared_step(((a0) == 0x100dc2dau ? 1u : (a0) == 0x100dc2ddu ? 2u : (a0) == 0x100dc2f1u ? 3u : (a0) == 0x100dc2f6u ? 4u : (a0) == 0x100dc2fau ? 5u : (a0) == 0x100dc302u ? 6u : (a0) == 0x100dc31bu ? 7u : (a0) == 0x100dc32au ? 8u : (a0) == 0x100dc333u ? 9u : (a0) == 0x100dc338u ? 10u : (a0) == 0x100dc344u ? 11u : (a0) == 0x100dc346u ? 12u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (struct o_10057fb0_v29323 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
