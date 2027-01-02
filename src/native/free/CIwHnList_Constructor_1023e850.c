/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023e850 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CIwHnList_Constructor_1023e850.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "YkCommon_InitFourSlots_101c7c50.h"

void CIwHnList_Constructor(struct o_1023e850_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uint32_t reg_edi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    *out_edx = in_edx;
    t1 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&param_1->a_0[0].f_4_4));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    param_1->a_0[0].f_0_4 = (uintptr_t)c_10333360;
    param_1->a_0[0].f_e_2 = (uint16_t)0xffffu;
    *(struct o_10164860_v3 **)((unsigned char *)param_1 + XI_BY(0x8, 0x10)) = 0;
    param_1->a_0[0].f_c_1 = (uint8_t)1u;
    YkCommon_InitFourSlots((struct o_101c7c50_0 *)(&param_1->a_0[0].f_50_4));
    param_1->a_0[0].f_0_4 = (uintptr_t)c_1033ca40;
    edi = (uintptr_t)(&param_1->a_0[0].f_18_4);
    eax = 0u;
    ecx = 0xcu;
    while ((uint32_t)ecx)
    {
        *((uintptr_t *)edi) = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    t3 = param_1->a_0[0].f_1c_4;
    t4 = *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x18, 0x30));
    param_1->a_0[0].f_1c_4 = t3;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x18, 0x30)) = (uint32_t)((uint32_t)t4 | 1u);
    t5 = (((uint32_t)t4 | 1u) & 9u) | 8u;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x18, 0x30)) = t5;
    param_1->a_0[0].f_1c_4 = (uint32_t)((uint32_t)t3 & 0xffffe000u);
    t6 = *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x18, 0x30));
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x18, 0x30)) = t6;
    t7 = ((uint32_t)t3 & 0xfff80000u) | (((uint32_t)((uint8_t)((((uint32_t)t3 & 0xfff8a000u) >> 8u) | 0xa0u))) << 8u);
    param_1->a_0[0].f_1c_4 = t7;
    eax = (uintptr_t)(&g_103884a0);
    ecx = t7;
L_1023e8c8:;
    t8 = *((uint8_t *)eax);
    *(uint8_t *)((uintptr_t)((uint8_t *)eax) + (uintptr_t)param_1 - (uintptr_t)(&g_103884a0) + 32) = (uint8_t)((uint8_t)t8);
    if (((uint8_t)t8) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t8;
        goto L_1023e8c8;
    }
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x48, 0x90)) = 1u;
    param_1->a_0[0].f_4c_4 = 1u;
    *out_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwHnList_Constructor(a0, a1, a2, a3, a4) CIwHnList_Constructor((struct o_1023e850_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
