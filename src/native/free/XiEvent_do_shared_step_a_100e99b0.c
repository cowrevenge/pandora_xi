/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e99b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiEvent_do_shared_step_a_100e99b0.h"
#include "RecvGroupAttr_shared_step_100e9a70.h"

uint32_t XiEvent_do_shared_step_a(uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uintptr_t *out_eax)
{
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t zf;
    if (arg1 == 0u)
    {
        eax = arg1;
        goto L_100e9a5a;
    }
    if (arg2 == 0u)
    {
        eax = arg1;
        goto L_100e9a5a;
    }
    t1 = xi_divu(arg1, 0x14u);
    t2 = xi_modu(arg1, 0x14u);
    t3 = xi_divu(arg2, 0x14u);
    t4 = xi_modu(arg2, 0x14u);
    if (t1 != t3)
    {
        eax = t3;
        goto L_100e9a5a;
    }
    eax = t3;
    ecx = t1;
    esi = t2;
    edi = t4;
    if (((int32_t)((uint32_t)ecx)) >= 7)
    {
        goto L_100e9a5a;
    }
    if (((int32_t)((uint32_t)eax)) >= 7)
    {
        goto L_100e9a5a;
    }
    if (((int32_t)((uint32_t)esi)) >= ((int32_t)edi))
    {
        eax = (uint32_t)esi;
        edx = (uintptr_t)(((unsigned char *)g_104dfd98 + XI_BY(0x9548, 0x956c) + ((int32_t)((((uint32_t)ecx) * 0x64u) + (((uint32_t)esi) * 4u))) * XI_BY(1, 5)));
        ebx = (in_ebx & 0xffffff00u) | (*(uint8_t *)((unsigned char *)g_104dfd98 + XI_BY(0x9534, 0x9558) + ((int32_t)((((uint32_t)ecx) * 0x64u) + ((uint32_t)esi)))));
        ebp = *(uint32_t *)&(*(uint8_t *)((unsigned char *)g_104dfd98 + XI_BY(0x9548, 0x956c) + ((int32_t)((((uint32_t)ecx) * 0x64u) + (((uint32_t)esi) * 4u))) * XI_BY(1, 5)));
        ecx = (uintptr_t)(&((struct o_10014220_v6 *)g_104dfd98)->a_9534[(int32_t)((uint32_t)ecx)]);
        zf = ((uint32_t)esi) == edi;
        sf = ((int32_t)(((uint32_t)esi) - edi)) < 0;
        of = ((((uint32_t)esi) ^ edi) & (((uint32_t)esi) ^ (((uint32_t)esi) - edi))) >> 0x1fu;
        if (!(zf || (sf != of)))
        {
            esi = edx;
        L_100e9a33:;
            *(uint8_t *)(eax + ecx) = (uint8_t)(*(uint8_t *)(eax + ecx - 1));
            t6 = ((uint32_t *)esi)[-1];
            *((uint32_t *)esi) = t6;
            if (((int32_t)((uint32_t)eax - 1u)) > ((int32_t)edi))
            {
                eax = (uint32_t)eax - 1u;
                edx = t6;
                esi = (uintptr_t)(((uint32_t *)esi) + (-1));
                goto L_100e9a33;
            }
            eax = (uint32_t)eax - 1u;
            edx = t6;
        }
    }
    else
    {
        eax = (uint32_t)esi;
        edx = (uintptr_t)(((unsigned char *)g_104dfd98 + XI_BY(0x9548, 0x956c) + ((int32_t)((((uint32_t)ecx) * 0x64u) + (((uint32_t)esi) * 4u))) * XI_BY(1, 5)));
        ebx = (in_ebx & 0xffffff00u) | (*(uint8_t *)((unsigned char *)g_104dfd98 + XI_BY(0x9534, 0x9558) + ((int32_t)((((uint32_t)ecx) * 0x64u) + ((uint32_t)esi)))));
        ebp = *(uint32_t *)&(*(uint8_t *)((unsigned char *)g_104dfd98 + XI_BY(0x9548, 0x956c) + ((int32_t)((((uint32_t)ecx) * 0x64u) + (((uint32_t)esi) * 4u))) * XI_BY(1, 5)));
        ecx = (uintptr_t)(&((struct o_10014220_v6 *)g_104dfd98)->a_9534[(int32_t)((uint32_t)ecx)]);
        esi = edx;
    L_100e9a19:;
        *(uint8_t *)(eax + ecx) = (uint8_t)(*(uint8_t *)(eax + ecx + 1));
        t5 = ((struct o_100c41f0_v25 *)esi)[1].f_0;
        ((struct o_100c41f0_v25 *)esi)->f_0 = t5;
        if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)edi))
        {
            eax = (uint32_t)eax + 1u;
            edx = t5;
            esi = (uintptr_t)((((struct o_100c41f0_v25 *)esi) + (1)));
            goto L_100e9a19;
        }
        eax = (uint32_t)eax + 1u;
        edx = t5;
    }
    *(uint8_t *)((unsigned char *)((struct o_100e99b0_v78 *)ecx) + ((int32_t)((uint32_t)eax))) = (uint8_t)((uint8_t)ebx);
    ((struct o_100e99b0_v78 *)ecx)->a_14[(int32_t)((uint32_t)eax)] = ebp;
    *out_eax = eax;
    t7 = RecvGroupAttr_shared_step(0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi);
    return (t7 & 0xffffff00u) | 1u;
L_100e9a5a:;
    return ((uint32_t)eax) & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_do_shared_step_a(a0, a1, a2, a3, a4) XiEvent_do_shared_step_a((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4))
