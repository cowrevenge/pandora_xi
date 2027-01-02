/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10279ad0 */
#define XI_TYPED
#include "sqmdModel_GetItemName_10279ad0.h"

struct o_10279ad0_r *sqmdModel_GetItemName(uint32_t pnx_entry, struct o_10279ad0_1 *arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_edx, struct o_10001520_v178 *in_esi, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    switch (pnx_entry)
    {
        case 1:
            edx = in_edx;
            esi = (uintptr_t)in_esi;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10279ae1;
        case 2:
            eax = in_eax;
            edx = in_edx;
            esi = (uintptr_t)in_esi;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10279aec;
        case 3:
            eax = in_eax;
            edx = in_edx;
            esi = (uintptr_t)in_esi;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10279af1;
        case 4:
            eax = in_eax;
            edx = in_edx;
            esi = (uintptr_t)in_esi;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10279afa;
        case 5:
            eax = in_eax;
            edx = in_edx;
            esi = (uintptr_t)in_esi;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10279aff;
        case 6:
            eax = in_eax;
            edx = in_edx;
            esi = (uintptr_t)in_esi;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10279b09;
        default:
            break;
    }
    if (((int32_t)arg1->f_7c) <= 0)
    {
        goto L_10279aff;
    }
    edx = arg1->f_7c;
E_10279ae1:;
    eax = 0u;
    esi = (uintptr_t)arg1->f_74;
L_10279aec:;
E_10279aec:;
    if (((uint32_t *)esi)[(int32_t)((uint32_t)eax)] != arg2)
    {
        goto L_10279afa;
    }
E_10279af1:;
    if (arg1->f_78[(int32_t)((uint32_t)eax)] == arg3)
    {
        goto L_10279b09;
    }
L_10279afa:;
E_10279afa:;
    if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)edx))
    {
        eax = (uint32_t)eax + 1u;
        goto L_10279aec;
    }
L_10279aff:;
E_10279aff:;
    return (struct o_10279ad0_r *)(&g_103b3d70);
L_10279b09:;
E_10279b09:;
    return (struct o_10279ad0_r *)arg1->f_70[(int32_t)((uint32_t)eax)];
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdModel_GetItemName(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)sqmdModel_GetItemName(((a0) == 0x10279ae1u ? 1u : (a0) == 0x10279aecu ? 2u : (a0) == 0x10279af1u ? 3u : (a0) == 0x10279afau ? 4u : (a0) == 0x10279affu ? 5u : (a0) == 0x10279b09u ? 6u : 0u), (struct o_10279ad0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_10001520_v178 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
