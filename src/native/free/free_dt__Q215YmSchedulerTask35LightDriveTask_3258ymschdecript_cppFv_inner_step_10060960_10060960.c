/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10060960 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "free_dt__Q215YmSchedulerTask35LightDriveTask_3258ymschdecript_cppFv_inner_step_10060960_10060960.h"
#include "CMoTask_Destructor_100747c0.h"

uintptr_t free_dt__Q215YmSchedulerTask35LightDriveTask_3258ymschdecript_cppFv_inner_step_10060960(struct o_100196e0_v1 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax = in_eax;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    double x0;
    t1 = self->f_48;
    self->f_0_4 = (uintptr_t)c_1032bb80;
    if (((uint8_t)t1) == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | t1;
        x0 = (double)(*(float *)&self->f_40);
        goto L_1006097e;
    }
    x0 = (double)(*(float *)&self->f_40);
    t2 = (uintptr_t)(*(struct o_1000d080_v0 **)((unsigned char *)self + XI_BY(0x44, 0x88)));
    *(float *)((unsigned char *)t2 + XI_BY(0x1a4, 0x348)) = (float)((float)x0);
    return (XI_AT(0) CMoTask_Destructor((uintptr_t)self, t2, out_edx));
    return 0u;
L_1006097e:;
    t3 = (uintptr_t)(*(struct o_1000d080_v0 **)((unsigned char *)self + XI_BY(0x44, 0x88)));
    *(float *)((unsigned char *)t3 + XI_BY(0x1a8, 0x350)) = (float)((float)x0);
    *out_edx = t3;
    return (XI_AT(0) CMoTask_Destructor((uintptr_t)self, eax, out_edx));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_dt__Q215YmSchedulerTask35LightDriveTask_3258ymschdecript_cppFv_inner_step_10060960(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) free_dt__Q215YmSchedulerTask35LightDriveTask_3258ymschdecript_cppFv_inner_step_10060960((struct o_100196e0_v1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
