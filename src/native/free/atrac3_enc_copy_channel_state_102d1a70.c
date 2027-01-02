/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d1a70 */
#define XI_TYPED
#include "atrac3_enc_copy_channel_state_102d1a70.h"

uint32_t atrac3_enc_copy_channel_state(struct o_102d1a70_0 *arg1, uintptr_t arg2)
{
    uintptr_t eax;
    struct o_100031f0_4 *ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ebx = &arg1->a_528[(int32_t)((uint32_t)arg2)];
    edi = 0u;
L_102d1a8e:;
    eax = (uintptr_t)ebx;
    esi = arg1->f_124;
L_102d1a96:;
    if (((struct o_102d1a70_v4 *)eax)->a_0[(int32_t)esi] != 0u)
    {
        t1 = ((struct o_102d1a70_v4 *)eax)->f_10_4 + 1u;
        ((struct o_102d1a70_v4 *)eax)->f_10_4 = t1;
        if (((int32_t)arg1->f_124) <= 0)
        {
            goto L_102d1ac1;
        }
        ecx = 0u;
    L_102d1aaf:;
        t2 = ((struct o_102d1a70_v4 *)eax)->a_4_4[(int32_t)ecx];
        ((struct o_102d1a70_v4 *)eax)->a_0[(int32_t)ecx] = t2;
        if (((int32_t)(ecx + 1u)) < ((int32_t)arg1->f_124))
        {
            ecx = ecx + 1u;
            goto L_102d1aaf;
        }
    }
L_102d1ac1:;
    if ((*(uint32_t *)((unsigned char *)((struct o_102d1a70_v4 *)eax) - 4 + ((int32_t)(arg1->f_124)) * 4)) == 0u)
    {
        esi = arg1->f_124;
    }
    else
    {
        esi = arg1->f_124;
        if (((struct o_102d1a70_v4 *)eax)->a_0[0] != 0u)
        {
            goto L_102d1adf;
        }
        if ((((struct o_102d1a70_v4 *)eax)->f_10_4 & 0x3fu) != 0x3fu)
        {
            goto L_102d1ae4;
        }
    L_102d1adf:;
        edi = 1u;
    }
L_102d1ae4:;
    if ((uintptr_t)(((struct o_100224d0_v1129 *)((unsigned char *)((struct o_102d1a70_v4 *)eax) - 24))) >= (uintptr_t)(&arg1->p_540))
    {
        eax = (uintptr_t)(((struct o_100224d0_v1129 *)((unsigned char *)((struct o_102d1a70_v4 *)eax) - 24)));
        goto L_102d1a96;
    }
    t3 = arg1->f_124 - 1u;
    arg1->f_124 = t3;
    if (edi == 0u)
    {
        goto L_102d1a8e;
    }
    ecx = t3;
    return 3u - ecx;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_enc_copy_channel_state(a0, a1) atrac3_enc_copy_channel_state((struct o_102d1a70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
