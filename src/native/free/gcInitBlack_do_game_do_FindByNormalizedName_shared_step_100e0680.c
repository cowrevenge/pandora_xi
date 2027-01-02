/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e0680 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "gcInitBlack_do_game_do_FindByNormalizedName_shared_step_100e0680.h"
#include "gcInitBlack_do_game_do_FindByNormalizedName_shared_step_inner_step_100e0740.h"

void gcInitBlack_do_game_do_FindByNormalizedName_shared_step(struct o_100e0680_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    t1 = gcInitBlack_do_game_do_FindByNormalizedName_shared_step_inner_step();
    eax = t1;
    if (((int16_t)eax) >= 0)
    {
        goto L_100e068d;
    }
    reg_esi = in_esi;
    {
        *out_eax = eax & 0xffffff00u;
        return;
    }
L_100e068d:;
    t2 = g_104dfd98;
    *(uint16_t *)((unsigned char *)t2 + XI_BY(0x1a6a8, 0x1ad30) + ((int32_t)((uint32_t)((int16_t)eax))) * 28) = (uint16_t)0u;
    *(uint16_t *)((unsigned char *)t2 + XI_BY(0x1a6a4, 0x1ad2c) + ((int32_t)((uint32_t)((int16_t)eax))) * 28) = (uint16_t)0xffffu;
    *(uint16_t *)((unsigned char *)t2 + XI_BY(0x1a6a6, 0x1ad2e) + ((int32_t)((uint32_t)((int16_t)eax))) * 28) = (uint16_t)((struct o_10014220_v6 *)g_104dfd98)->f_1a6a2;
    *(uint32_t *)((unsigned char *)t2 + XI_BY(0x1a6ac, 0x1ad34) + ((int32_t)((uint32_t)((int16_t)eax))) * 28) = param_1->f_0;
    t3 = param_1->f_4;
    *(uint32_t *)((unsigned char *)t2 + XI_BY(0x1a6b0, 0x1ad38) + ((int32_t)((uint32_t)((int16_t)eax))) * 28) = t3;
    t4 = param_1->f_8;
    *(uint32_t *)((unsigned char *)t2 + XI_BY(0x1a6b4, 0x1ad3c) + ((int32_t)((uint32_t)((int16_t)eax))) * 28) = t4;
    t5 = param_1->f_c;
    *(uint32_t *)((unsigned char *)t2 + XI_BY(0x1a6b8, 0x1ad40) + ((int32_t)((uint32_t)((int16_t)eax))) * 28) = t5;
    *(uint16_t *)((unsigned char *)t2 + XI_BY(0x1a6bc, 0x1ad44) + ((int32_t)((uint32_t)((int16_t)eax))) * 28) = (uint16_t)param_1->f_10;
    t6 = param_1->f_12;
    *(uint8_t *)((unsigned char *)t2 + XI_BY(0x1a6be, 0x1ad46) + ((int32_t)((uint32_t)((int16_t)eax))) * 28) = (uint8_t)((uint8_t)t6);
    t7 = ((struct o_10014220_v6 *)g_104dfd98)->f_1a6a0;
    if (((uint16_t)t7) != 0xffffu)
    {
        ecx = g_104dfd98;
        edx = ((uint32_t)((uintptr_t)(&param_1->f_4) & 0xffffff00u)) | t6;
    }
    else
    {
        ecx = g_104dfd98;
        edx = ((uint32_t)((uintptr_t)(&param_1->f_4) & 0xffffff00u)) | t6;
        ((struct o_10014220_v6 *)ecx)->f_1a6a0 = (uint16_t)((uint16_t)eax);
        ecx = g_104dfd98;
    }
    if (((struct o_100e0680_v30 *)ecx)->f_1a6a2 != 0xffffu)
    {
        edx = (edx & 0xffff0000u) | ((struct o_100e0680_v30 *)ecx)->f_1a6a2;
        ((struct o_100e0680_v30 *)ecx)->a_1a6a4[(int32_t)((uint32_t)((int16_t)edx))].f_0 = (uint16_t)((uint16_t)eax);
        ecx = g_104dfd98;
    }
    ((struct o_100e0680_v36 *)ecx)->f_1a6a2 = (uint16_t)((uint16_t)eax);
    reg_esi = in_esi;
    {
        *out_eax = (eax & 0xffffff00u) | 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcInitBlack_do_game_do_FindByNormalizedName_shared_step(a0, a1, a2, a3) gcInitBlack_do_game_do_FindByNormalizedName_shared_step((struct o_100e0680_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
