/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010d8e0 */
#define XI_TYPED
#include "FDtHistIter__fixCurrentPos_shared_step_1010d8e0.h"

uintptr_t FDtHistIter__fixCurrentPos_shared_step(struct o_1010d8e0_0 *self, uintptr_t arg1, uintptr_t arg_0x8)
{
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uintptr_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    eax = self->f_34;
    esi = 0u;
L_1010d8ec:;
    if (((struct o_10025260_v42 *)eax)->f_4 == 0u)
    {
        goto L_1010d905;
    }
    if (((struct o_10025260_v42 *)eax)->f_8 == 0u)
    {
        goto L_1010d905;
    }
    edx = ((struct o_10025260_v42 *)eax)->f_8;
    if (((uint16_t)esi) >= self->f_44_2)
    {
        goto L_1010d905;
    }
    eax = edx;
    esi = esi + 1u;
    goto L_1010d8ec;
L_1010d905:;
    if (((struct o_10025260_v42 *)eax)->f_4 == 0u)
    {
        goto L_1010da05;
    }
    if (((struct o_10025260_v42 *)eax)->f_8 == 0u)
    {
        goto L_1010da05;
    }
    ebp = arg_0x8;
L_1010d91f:;
    t1 = ((struct o_1010d8e0_v9 *)eax)->f_4;
    if (((struct o_1010d8e0_v9 *)eax)->f_4 == 0u)
    {
        goto L_1010da05;
    }
    loc_10 = t1;
    if (((struct o_1010d8e0_v9 *)eax)->f_8 == 0u)
    {
        goto L_1010da05;
    }
    t2 = *(uint32_t *)((unsigned char *)(((struct o_1010d8e0_v9 *)eax)->f_0) + 24);
    eax = t2;
    loc_4 = t2;
L_1010d945:;
    if (((struct o_1010d8e0_v16 *)eax)->f_4 == 0u)
    {
        goto L_1010d9fc;
    }
    t3 = ((struct o_1010d8e0_v16 *)eax)->f_8;
    t4 = ((struct o_1010d8e0_v16 *)eax)->f_8;
    arg_0x8 = t3;
    if (t4 == 0u)
    {
        goto L_1010d9fc;
    }
    ebx = ((struct o_1010d8e0_v16 *)eax)->f_0;
    esi = 0u;
    edi = ((struct o_1010d8e0_v16 *)eax)->f_0 - (uint32_t)arg1;
    eax = arg1;
L_1010d96b:;
    if ((*(uint32_t *)&((struct o_1010d8e0_v24 *)eax)->a_0_1[(int32_t)((uint32_t)edi)]) > ((struct o_1010d8e0_v24 *)eax)->f_0_4)
    {
        goto L_1010d9fc;
    }
    cf = (*(uint32_t *)&((struct o_1010d8e0_v24 *)eax)->a_0_1[(int32_t)((uint32_t)edi)]) < ((struct o_1010d8e0_v24 *)eax)->f_0_4;
    if (cf)
    {
        goto L_1010d983;
    }
    if (((int32_t)(esi + 1u)) < 3)
    {
        eax = (uintptr_t)(&((struct o_1010d8e0_v24 *)eax)->p_4);
        esi = esi + 1u;
        goto L_1010d96b;
    }
L_1010d983:;
    eax = arg1;
    esi = 0u;
    edi = ebx - (uint32_t)arg1;
L_1010d98d:;
    if ((*(uint32_t *)&((struct o_1010d8e0_v24 *)eax)->a_0_1[(int32_t)((uint32_t)edi)]) > ((struct o_1010d8e0_v24 *)eax)->f_0_4)
    {
        goto L_1010d9a1;
    }
    cf = (*(uint32_t *)&((struct o_1010d8e0_v24 *)eax)->a_0_1[(int32_t)((uint32_t)edi)]) < ((struct o_1010d8e0_v24 *)eax)->f_0_4;
    if (cf)
    {
        goto L_1010d9ef;
    }
    if (((int32_t)(esi + 1u)) < 3)
    {
        eax = (uintptr_t)(&((struct o_1010d8e0_v24 *)eax)->p_4);
        esi = esi + 1u;
        goto L_1010d98d;
    }
L_1010d9a1:;
    eax = ebp;
    esi = 0u;
    edi = (ebx + 0xcu) - (uint32_t)ebp;
    ebx = ebx + 0xcu;
L_1010d9ac:;
    if ((*(uint32_t *)&((struct o_1010d8e0_v24 *)eax)->a_0_1[(int32_t)((uint32_t)edi)]) > ((struct o_1010d8e0_v24 *)eax)->f_0_4)
    {
        goto L_1010d9fc;
    }
    cf = (*(uint32_t *)&((struct o_1010d8e0_v24 *)eax)->a_0_1[(int32_t)((uint32_t)edi)]) < ((struct o_1010d8e0_v24 *)eax)->f_0_4;
    if (cf)
    {
        goto L_1010d9c0;
    }
    if (((int32_t)(esi + 1u)) < 3)
    {
        eax = (uintptr_t)(&((struct o_1010d8e0_v24 *)eax)->p_4);
        esi = esi + 1u;
        goto L_1010d9ac;
    }
L_1010d9c0:;
    eax = ebp;
    esi = 0u;
    edi = ebx - (uint32_t)ebp;
L_1010d9c8:;
    if ((*(uint32_t *)&((struct o_1010d8e0_v24 *)eax)->a_0_1[(int32_t)((uint32_t)edi)]) > ((struct o_1010d8e0_v24 *)eax)->f_0_4)
    {
        goto L_1010d9dc;
    }
    cf = (*(uint32_t *)&((struct o_1010d8e0_v24 *)eax)->a_0_1[(int32_t)((uint32_t)edi)]) < ((struct o_1010d8e0_v24 *)eax)->f_0_4;
    if (cf)
    {
        goto L_1010d9ef;
    }
    if (((int32_t)(esi + 1u)) < 3)
    {
        eax = (uintptr_t)(&((struct o_1010d8e0_v24 *)eax)->p_4);
        esi = esi + 1u;
        goto L_1010d9c8;
    }
L_1010d9dc:;
    return ((struct o_100013c0_t3 *)loc_4)->f_0 + 0x18u;
L_1010d9ef:;
    t5 = (uint32_t)arg_0x8;
    eax = t5;
    loc_4 = t5;
    goto L_1010d945;
L_1010d9fc:;
    eax = loc_10;
    goto L_1010d91f;
L_1010da05:;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHistIter__fixCurrentPos_shared_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)FDtHistIter__fixCurrentPos_shared_step((struct o_1010d8e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3)))
