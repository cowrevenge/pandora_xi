/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006b120 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "VBPool_Insert_1006b120.h"

uint32_t VBPool_Insert(uintptr_t self, struct x_XiDateTime *arg1, uint32_t in_df)
{
    XI_ENTER
    uint32_t eax;
    uint32_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_100030c0_v5 **t1;
    uintptr_t t2;
    uintptr_t t3;
    eax = 0u;
    ecx = self;
L_1006b128:;
    if ((*(uint8_t *)((unsigned char *)self + XI_BY(0x8, 0x10) + ((int32_t)eax) * XI_BY(1, 5))) == 0u)
    {
        goto L_1006b191;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | (*(uint8_t *)((unsigned char *)self + XI_BY(0x8, 0x10) + ((int32_t)eax) * XI_BY(1, 5)));
    if (((int32_t)(eax + 1u)) < 32)
    {
        eax = eax + 1u;
        goto L_1006b128;
    }
    eax = 0u;
    edx = self + 0x428u;
    ebp = 0xffffffffu;
    esi = 0xffffffffu;
L_1006b144:;
    if ((*((uint32_t *)edx)) < ((uint32_t)esi))
    {
        ecx = *((uint32_t *)edx);
        ebp = eax;
        esi = (uint32_t)ecx;
    }
    if (((int32_t)(eax + 1u)) < 32)
    {
        eax = eax + 1u;
        edx = (uintptr_t)(((uint32_t *)edx) + (1));
        goto L_1006b144;
    }
    eax = eax + 1u;
    if (ebp == 0xffffffffu)
    {
        goto L_1006b1c1;
    }
    t1 = *(struct o_100030c0_v5 ***)((unsigned char *)self + XI_BY(0x28, 0x50) + ((int32_t)ebp) * XI_BY(32, 64));
    XI_CALL_AT(0, (uintptr_t)(*t1)->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*t1), (uintptr_t)t1);
    esi = (uintptr_t)arg1;
    edi = (uintptr_t)(((unsigned char *)self + XI_BY(0x28, 0x50) + ((int32_t)ebp) * XI_BY(32, 64)));
    ecx = 8u;
    while ((uint32_t)ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = ((struct o_10004ed0_0 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t2 = (uint32_t)((struct o_1006b120_0 *)self)->f_4 + 1u;
    ((struct o_1006b120_0 *)self)->f_4 = t2;
    ((struct o_1006b120_0 *)self)->a_428[(int32_t)ebp] = t2;
    return ((uint32_t)t2 & 0xffffff00u) | 1u;
L_1006b191:;
    esi = (uintptr_t)arg1;
    edi = (uintptr_t)(((unsigned char *)self + XI_BY(0x28, 0x50) + ((int32_t)eax) * XI_BY(32, 64)));
    ecx = 8u;
    while ((uint32_t)ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = ((struct o_10004ed0_0 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t3 = (uint32_t)((struct o_1006b120_0 *)self)->f_4 + 1u;
    ((struct o_1006b120_0 *)self)->f_4 = t3;
    ((struct o_1006b120_0 *)self)->a_428[(int32_t)eax] = t3;
    *(uint8_t *)((unsigned char *)self + XI_BY(0x8, 0x10) + ((int32_t)eax) * XI_BY(1, 5)) = (uint8_t)1u;
    return (eax & 0xffffff00u) | 1u;
L_1006b1c1:;
    return eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define VBPool_Insert(a0, a1, a2, a3) (XI_SP(a3) VBPool_Insert((uintptr_t)(uintptr_t)(a0), (struct x_XiDateTime *)(uintptr_t)(a1), (a2)))
