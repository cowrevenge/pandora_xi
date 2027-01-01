/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ec140 */
#define XI_TYPED
#include "send_copy_block_routine_a_100ec140.h"

uint32_t send_copy_block_routine_a(uint32_t pnx_entry, uint32_t arg3, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100ec140_10 *)(*out_ecx));
            in_edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100ec149;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100ec140_10 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100ec171;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_100ec140_10 *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_100ec184;
        default:
            break;
    }
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        edx = in_edx;
    }
    else
    {
        eax = g_104dfd98;
    E_100ec149:;
        esi = arg3 + 4u;
        edi = (uint32_t)eax + 0x3bfd8u;
        ecx = 0x11u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        if (((struct o_10014220_v6 *)g_104dfd98)->f_3c130 == 0)
        {
            eax = ((struct o_10014220_v6 *)g_104dfd98)->f_3c130;
            edx = in_edx;
        }
        else
        {
            eax = ((struct o_10014220_v6 *)g_104dfd98)->f_3c130;
            ecx = g_104dfd98;
        E_100ec171:;
            t1 = (uint32_t)((struct o_100ec140_v27 *)ecx)->f_3c134;
            *out_eax = eax;
            *out_edx = (uintptr_t)(&((struct o_100ec140_v27 *)ecx)->p_3bfd8);
            t2 = XI_CALL_AT(0, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)t1, (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)(&((struct o_100ec140_v27 *)ecx)->p_3bfd8));
            t3 = (*out_edx);
            eax = t2;
            edx = t3;
        }
    }
E_100ec184:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define send_copy_block_routine_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a8) send_copy_block_routine_a(((a0) == 0x100ec149u ? 1u : (a0) == 0x100ec171u ? 2u : (a0) == 0x100ec184u ? 3u : 0u), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
