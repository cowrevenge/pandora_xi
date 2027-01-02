/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028bc10 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqgxShapeBegin_global_state_virtual_call_routine_1028bc10.h"

uintptr_t sqgxShapeBegin_global_state_virtual_call_routine(uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t2;
    struct o_1028bc10_t3 *t3;
    struct o_1028bc10_v24 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    edx = in_edx;
    esi = 0x968u;
L_1028bc19:;
    if ((*(uint32_t *)&(*(uint8_t *)((unsigned char *)g_1099d200 + ((int32_t)esi) * XI_BY(1, 5)))) != 0u)
    {
        eax = *(uint32_t *)&(*(uint8_t *)((unsigned char *)g_1099d200 + ((int32_t)esi) * XI_BY(1, 5)));
        XI_CALL_AT(-8, (uintptr_t)((struct o_1028bc10_v3 *)eax)->f_0->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1028bc10_v3 *)eax)->f_0, (uintptr_t)0u, 1u, (uintptr_t)eax);
    }
    t1 = g_1099d200;
    *(uint32_t *)&(*(uint8_t *)((unsigned char *)t1 + ((int32_t)esi) * XI_BY(1, 5))) = 0u;
    *(uint32_t *)&(*(uint8_t *)((unsigned char *)g_1099d200 + XI_BY(0x8, 0x10) + ((int32_t)esi) * XI_BY(1, 5))) = 0u;
    if (((int32_t)(esi + 4u)) < 2416)
    {
        edx = t1;
        esi = esi + 4u;
        goto L_1028bc19;
    }
    if (((struct o_1024d2e0_v104 *)g_1099d200)->f_958 != 0)
    {
        eax = (uintptr_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_958;
        ecx = g_1099d200;
        XI_CALL_AT(-8, (uintptr_t)(*((struct o_n22576 **)eax))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_n22576 **)eax));
    }
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_958 = 0;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_95c = 0u;
    if (((struct o_1024d2e0_v104 *)g_1099d200)->f_960 != 0)
    {
        eax = (uintptr_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_960;
        edx = g_1099d200;
        XI_CALL_AT(-8, (uintptr_t)((struct o_1028ab70_v298 *)eax)->f_0->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1028ab70_v298 *)eax)->f_0, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1028ab70_v298 *)eax));
    }
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_960 = 0;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_964 = 0u;
    if (((struct o_1024d2e0_v104 *)g_1099d200)->f_988 != 0)
    {
        eax = (uintptr_t)((struct o_1024d2e0_v104 *)g_1099d200)->f_988;
        ecx = g_1099d200;
        XI_CALL_AT(-8, (uintptr_t)((struct o_1028ab70_v298 *)eax)->f_0->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)((struct o_1028ab70_v298 *)eax));
    }
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_988 = 0;
    t2 = g_1099d200;
    ((struct o_1024d2e0_v104 *)t2)->f_98c = 0u;
    if (((struct o_1024d2e0_v104 *)g_1099d200)->f_994 == 0)
    {
        eax = g_1099d200;
        goto L_1028bd03;
    }
    eax = g_1099d200;
    ecx = t2;
    t3 = ((struct o_1024d2e0_v104 *)eax)->f_990;
    *out_edx = (uintptr_t)t3->f_0;
    t4 = t3->f_0;
    XI_CALL_AT(-8, (uintptr_t)t4->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)t3);
    t5 = (*out_edx);
    t6 = g_1099d200;
    ((struct o_1024d2e0_v104 *)t6)->f_990 = 0;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_994 = 0u;
    *out_edx = t5;
    return t6;
L_1028bd03:;
    ((struct o_1024d2e0_v104 *)eax)->f_990 = 0;
    t7 = g_1099d200;
    ((struct o_1024d2e0_v104 *)t7)->f_994 = 0u;
    *out_edx = t7;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxShapeBegin_global_state_virtual_call_routine(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) sqgxShapeBegin_global_state_virtual_call_routine((a0), (uintptr_t *)(uintptr_t)(a2))))
