/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1017a5e0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "VCalibrate2_es_anmo_inner_step_d_1017a5e0.h"

struct o_1017a5e0_v14 *VCalibrate2_es_anmo_inner_step_d(struct o_1017a5e0_0 *self, uintptr_t arg1)
{
    uintptr_t eax;
    uintptr_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    ebx = (uintptr_t)(&self->a_14[4].f_c_4);
    esi = (uintptr_t)(&self->a_14[7]);
    edi = 0u;
L_1017a5f2:;
    if ((*(uintptr_t *)((unsigned char *)((struct o_10177d00_t3 *)ebx))) == 0)
    {
        goto L_1017a614;
    }
    if (((int32_t)((struct o_1017a5e0_v1 *)esi)->f_0) <= 0)
    {
        goto L_1017a614;
    }
    eax = (uintptr_t)((struct o_1017a5e0_v1 *)esi)->f_4;
    ecx = 0u;
    edx = ((struct o_1017a5e0_v1 *)esi)->f_0;
L_1017a602:;
    if (((struct o_1017a5e0_v4 *)eax)->f_c4 == arg1)
    {
        goto L_1017a622;
    }
    if (((int32_t)(ecx + 1u)) < ((int32_t)edx))
    {
        eax = (uintptr_t)((((struct o_1017a5e0_v4 *)eax) + (1)));
        ecx = ecx + 1u;
        goto L_1017a602;
    }
L_1017a614:;
    if (((int32_t)(edi + 1u)) < 2)
    {
        ebx = (uintptr_t)(((unsigned char *)((struct o_10177d00_t3 *)ebx) + XI_BY(0x78, 0xf0)));
        esi = (uintptr_t)((((struct o_1017a5e0_v1 *)esi) + (1)));
        edi = edi + 1u;
        goto L_1017a5f2;
    }
    eax = 0u;
L_1017a622:;
    return ((struct o_1017a5e0_v14 *)eax);
    return ((struct o_1017a5e0_v14 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_es_anmo_inner_step_d(a0, a1) ((uint32_t)(uintptr_t)VCalibrate2_es_anmo_inner_step_d((struct o_1017a5e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
