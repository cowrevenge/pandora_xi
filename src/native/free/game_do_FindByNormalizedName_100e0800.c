/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e0800 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "game_do_FindByNormalizedName_100e0800.h"
#include "Entry_FindByNormalizedName_100e08d0.h"

uint32_t game_do_FindByNormalizedName(uintptr_t self, uintptr_t arg1, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_eax = (uint32_t)arg1 + 4u;
    t1 = (XI_AT(-8) Entry_FindByNormalizedName(0u, self, (uint32_t)arg1 + 4u, in_cf, (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    if (((int16_t)t1) >= 0)
    {
        eax = t1;
        goto L_100e0818;
    }
    eax = t1;
    return (uint32_t)eax & 0xffffff00u;
L_100e0818:;
    if ((*(uint16_t *)((unsigned char *)g_104dfd98 + XI_BY(0x1a6a6, 0x1ad2e) + ((int32_t)((uint32_t)((int16_t)eax))) * 28)) == 0xffffu)
    {
        ecx = (uintptr_t)(((unsigned char *)g_104dfd98 + XI_BY(0x1a6a4, 0x1ad2c) + ((int32_t)((uint32_t)((int16_t)eax))) * 28));
        edx = g_104dfd98;
        esi = (((((uint32_t)((int16_t)eax)) * 8u) - ((uint32_t)((int16_t)eax))) & 0xffff0000u) | (*(uint16_t *)((unsigned char *)g_104dfd98 + XI_BY(0x1a6a6, 0x1ad2e) + ((int32_t)((uint32_t)((int16_t)eax))) * 28));
    }
    else
    {
        ecx = (uintptr_t)(((unsigned char *)g_104dfd98 + XI_BY(0x1a6a4, 0x1ad2c) + ((int32_t)((uint32_t)((int16_t)eax))) * 28));
        edx = g_104dfd98;
        esi = (((((uint32_t)((int16_t)eax)) * 8u) - ((uint32_t)((int16_t)eax))) & 0xffff0000u) | (*(uint16_t *)((unsigned char *)g_104dfd98 + XI_BY(0x1a6a6, 0x1ad2e) + ((int32_t)((uint32_t)((int16_t)eax))) * 28));
        t2 = *((uint16_t *)ecx);
        *(uint16_t *)((unsigned char *)edx + XI_BY(0x1a6a4, 0x1ad2c) + ((int32_t)((uint32_t)((int16_t)esi))) * 28) = (uint16_t)((uint16_t)t2);
        edx = g_104dfd98;
        esi = (((uint32_t)((int16_t)esi)) & 0xffff0000u) | t2;
    }
    if (((struct o_100e0800_v40 *)ecx)->f_0 == 0xffffu)
    {
        esi = (esi & 0xffff0000u) | ((struct o_100e0800_v40 *)ecx)->f_0;
    }
    else
    {
        esi = (esi & 0xffff0000u) | ((struct o_100e0800_v40 *)ecx)->f_0;
        t3 = ((struct o_100e0800_v40 *)ecx)->f_2;
        ((struct o_100e0800_v46 *)edx)->a_1a6a6[(int32_t)((uint32_t)((int16_t)esi))].f_0 = (uint16_t)((uint16_t)t3);
        edx = g_104dfd98;
        esi = (((uint32_t)((int16_t)esi)) & 0xffff0000u) | t3;
    }
    if (((struct o_100e0800_v40 *)ecx)->f_2 == 0xffffu)
    {
        ((struct o_100e0800_v50 *)edx)->f_1a6a0 = (uint16_t)((struct o_100e0800_v40 *)ecx)->f_0;
        edx = g_104dfd98;
    }
    if (((struct o_100e0680_v36 *)edx)->f_1a6a2 == ((uint16_t)eax))
    {
        t4 = ((struct o_100e0800_v40 *)ecx)->f_2;
        ((struct o_100e0680_v36 *)edx)->f_1a6a2 = (uint16_t)((uint16_t)t4);
        eax = ((uint32_t)eax & 0xffff0000u) | t4;
    }
    ((struct o_100e0800_v40 *)ecx)->f_4 = (uint16_t)0xffffu;
    ((struct o_100e0800_v40 *)ecx)->f_0 = (uint16_t)0xffffu;
    ((struct o_100e0800_v40 *)ecx)->f_2 = (uint16_t)0xffffu;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_FindByNormalizedName(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a6) game_do_FindByNormalizedName((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7)))
