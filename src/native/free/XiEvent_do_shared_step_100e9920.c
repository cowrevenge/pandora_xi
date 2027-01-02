/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e9920 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiEvent_do_shared_step_100e9920.h"
#include "RecvGroupAttr_shared_step_100e9a70.h"

uint32_t XiEvent_do_shared_step(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg1 == 0u)
    {
        eax = arg1;
        edx = in_edx;
        goto L_100e99a4;
    }
    if (arg2 == 0u)
    {
        eax = arg1;
        edx = in_edx;
        goto L_100e99a4;
    }
    t1 = xi_divu(arg1, 0x14u);
    t2 = xi_modu(arg1, 0x14u);
    t3 = xi_divu(arg2, 0x14u);
    t4 = xi_modu(arg2, 0x14u);
    if (t1 != t3)
    {
        eax = t3;
        edx = t4;
        goto L_100e99a4;
    }
    eax = t3;
    ecx = t1;
    edx = t4;
    esi = t2;
    edi = t4;
    if (((int32_t)ecx) >= 7)
    {
        goto L_100e99a4;
    }
    if (((int32_t)eax) >= 7)
    {
        goto L_100e99a4;
    }
    t5 = g_104dfd98;
    t6 = *(uint8_t *)((unsigned char *)g_104dfd98 + XI_BY(0x9534, 0x9558) + ((int32_t)((ecx * 0x64u) + esi)));
    t7 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)g_104dfd98 + XI_BY(0x9548, 0x956c) + ((int32_t)((ecx * 0x64u) + (esi * 4u))) * XI_BY(1, 5)));
    *(uint8_t *)((unsigned char *)t5 + XI_BY(0x9534, 0x9558) + ((int32_t)((ecx * 0x64u) + esi))) = (uint8_t)(*(uint8_t *)((unsigned char *)t5 + XI_BY(0x9534, 0x9558) + ((int32_t)((eax * 0x64u) + edi))));
    t8 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)t5 + XI_BY(0x9548, 0x956c) + ((int32_t)((eax * 0x64u) + (edi * 4u))) * XI_BY(1, 5)));
    *(uint32_t *)&(*(uint8_t *)((unsigned char *)t5 + XI_BY(0x9548, 0x956c) + ((int32_t)((ecx * 0x64u) + (esi * 4u))) * XI_BY(1, 5))) = t8;
    *(uint8_t *)((unsigned char *)t5 + XI_BY(0x9534, 0x9558) + ((int32_t)((eax * 0x64u) + edi))) = (uint8_t)((uint8_t)t6);
    *(uint32_t *)&(*(uint8_t *)((unsigned char *)t5 + XI_BY(0x9548, 0x956c) + ((int32_t)((eax * 0x64u) + (edi * 4u))) * XI_BY(1, 5))) = t7;
    *out_eax = (uintptr_t)(&((struct o_10014220_v6 *)t5)->a_9534[(int32_t)eax]);
    *out_edx = ((uint32_t)t5 & 0xffffff00u) | t6;
    t9 = RecvGroupAttr_shared_step(0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi);
    t10 = (uint32_t)(*out_edx);
    *out_edx = t10;
    return (t9 & 0xffffff00u) | 1u;
L_100e99a4:;
    *out_edx = edx;
    return eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_do_shared_step(a0, a1, a2, a3, a4, a5) XiEvent_do_shared_step((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
