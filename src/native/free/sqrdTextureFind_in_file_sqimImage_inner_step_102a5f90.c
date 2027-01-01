/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a5f90 */
#define XI_TYPED
#include "sqrdTextureFind_in_file_sqimImage_inner_step_102a5f90.h"

uintptr_t sqrdTextureFind_in_file_sqimImage_inner_step(uint32_t pnx_entry, uintptr_t arg1, struct o_102a5e20_10 *in_eax, uintptr_t in_ecx, struct o_10001e70_v187 *in_edx, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    uintptr_t reg_eax = (uintptr_t)in_eax;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            *out_esi = l_4.f_0;
            goto E_102a5f99;
        case 2:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            *out_esi = l_4.f_0;
            goto E_102a5fa2;
        case 3:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_102a5fa4;
        case 4:
            eax = (uintptr_t)in_eax;
            edx = (uintptr_t)in_edx;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_102a5fac;
        case 5:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_102a5faf;
        case 6:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_102a5fb3;
        case 7:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_102a5fc3;
        case 8:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_102a5fcc;
        case 9:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_102a5fce;
        case 10:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_102a5fd8;
        case 11:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            *out_ebx = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_4.f_0;
            goto E_102a5fe2;
        case 12:
            eax = (uintptr_t)in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            *out_esi = l_4.f_0;
            goto E_102a5fe4;
        default:
            break;
    }
    if (arg1 != 0)
    {
    E_102a5f99:;
        if (g_109a2864 != 0)
        {
            eax = g_109a2864;
        E_102a5fa2:;
        L_102a5fa4:;
        E_102a5fa4:;
            if (((int32_t)(*((uintptr_t *)eax))) > 0)
            {
            E_102a5fac:;
                ecx = 0u;
                edx = (uint32_t)eax + 4u;
            L_102a5faf:;
            E_102a5faf:;
                if (((struct o_100013c0_t3 *)edx)->f_0 == arg1)
                {
                E_102a5fb3:;
                    ((struct o_100013c0_t3 *)edx)->f_0 = 0u;
                    if (((struct o_102a5f90_v42 *)eax)->f_104 == 0)
                    {
                    E_102a5fc3:;
                        if ((uint32_t)ecx + 1u == ((struct o_102a5f90_v42 *)eax)->f_0)
                        {
                        E_102a5fcc:;
                            ((struct o_102a5f90_v42 *)eax)->f_0 = ecx;
                        }
                    }
                }
            E_102a5fce:;
                if (((int32_t)((uint32_t)ecx + 1u)) < ((int32_t)((struct o_102a5f90_v42 *)eax)->f_0))
                {
                    ecx = (uint32_t)ecx + 1u;
                    edx = (uint32_t)edx + 4u;
                    goto L_102a5faf;
                }
            }
        E_102a5fd8:;
            if (((struct o_102a5e20_v149 *)eax)->f_104 != 0)
            {
                eax = (uintptr_t)((struct o_102a5e20_v149 *)eax)->f_104;
                goto L_102a5fa4;
            }
        E_102a5fe2:;
        }
    }
E_102a5fe4:;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqrdTextureFind_in_file_sqimImage_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)sqrdTextureFind_in_file_sqimImage_inner_step(((a0) == 0x102a5f99u ? 1u : (a0) == 0x102a5fa2u ? 2u : (a0) == 0x102a5fa4u ? 3u : (a0) == 0x102a5facu ? 4u : (a0) == 0x102a5fafu ? 5u : (a0) == 0x102a5fb3u ? 6u : (a0) == 0x102a5fc3u ? 7u : (a0) == 0x102a5fccu ? 8u : (a0) == 0x102a5fceu ? 9u : (a0) == 0x102a5fd8u ? 10u : (a0) == 0x102a5fe2u ? 11u : (a0) == 0x102a5fe4u ? 12u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_102a5e20_10 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_10001e70_v187 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
