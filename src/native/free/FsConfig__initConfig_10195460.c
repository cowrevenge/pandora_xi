/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10195460 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsConfig__initConfig_10195460.h"

uintptr_t FsConfig__initConfig(struct o_10195460_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, struct o_10005130_v363 *param_5, uintptr_t param_6, uintptr_t param_7, uintptr_t param_8, uint32_t param_9)
{
    uintptr_t eax;
    uintptr_t t1;
    if (param_1->f_4 == 0)
    {
        eax = (uintptr_t)param_1->f_4;
    }
    else
    {
        eax = (uintptr_t)param_1->f_4;
        *(uintptr_t *)((unsigned char *)((struct o_101951f0_v8 *)eax) + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)param_2)) * XI_BY(44, 84)) = param_2;
        *(uintptr_t *)((unsigned char *)((struct o_101951f0_v8 *)eax) + XI_BY(0x8, 0x10) + ((int32_t)((uint32_t)param_2)) * XI_BY(44, 84)) = param_3;
        *(uintptr_t *)((unsigned char *)((struct o_101951f0_v8 *)eax) + XI_BY(0xc, 0x18) + ((int32_t)((uint32_t)param_2)) * XI_BY(44, 84)) = param_4;
        if (param_5 == 0)
        {
            eax = (uintptr_t)(((unsigned char *)((struct o_101951f0_v8 *)eax) + ((int32_t)((uint32_t)param_2)) * XI_BY(44, 84)));
        }
        else
        {
            eax = (uintptr_t)(((unsigned char *)((struct o_101951f0_v8 *)eax) + ((int32_t)((uint32_t)param_2)) * XI_BY(44, 84)));
            if (param_4 == 1u)
            {
                goto L_10195497;
            }
            if (param_4 != 2u)
            {
                goto L_101954a2;
            }
        L_10195497:;
            *(uintptr_t *)((unsigned char *)((struct o_10195460_v16 *)eax) + XI_BY(0x10, 0x20)) = param_5->f_0;
            t1 = param_5->f_4;
            *(uintptr_t *)((unsigned char *)((struct o_10195460_v16 *)eax) + XI_BY(0x14, 0x28)) = t1;
        }
    L_101954a2:;
        ((struct o_10195460_v21 *)eax)->a_0[6].f_0 = param_6;
        ((struct o_10195460_v21 *)eax)->a_0[7].f_0 = param_7;
        ((struct o_10195460_v21 *)eax)->a_0[8].f_0 = param_8;
        ((struct o_10195460_v21 *)eax)->f_28 = param_9;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig__initConfig(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)FsConfig__initConfig((struct o_10195460_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_10005130_v363 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8)))
