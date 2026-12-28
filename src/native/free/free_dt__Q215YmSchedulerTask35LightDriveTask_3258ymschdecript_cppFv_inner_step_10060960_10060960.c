/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10060960 */
#define XI_TYPED
#include "free_dt__Q215YmSchedulerTask35LightDriveTask_3258ymschdecript_cppFv_inner_step_10060960_10060960.h"
#include "CMoTask_Destructor_100747c0.h"

uintptr_t free_dt__Q215YmSchedulerTask35LightDriveTask_3258ymschdecript_cppFv_inner_step_10060960(struct o_10060960_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax = in_eax;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    double x0;
    t1 = self->f_48;
    self->f_0 = (struct o_10001cc0_1 *)c_1032bb80;
    if (((uint8_t)t1) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | t1;
        x0 = (double)self->f_40;
        goto L_1006097e;
    }
    x0 = (double)self->f_40;
    t2 = self->f_44;
    ((struct o_10060960_t3 *)t2)->f_1a4 = (float)((float)x0);
    return (XI_AT(0) CMoTask_Destructor((uintptr_t)self, t2, out_edx));
    return 0u;
L_1006097e:;
    t3 = self->f_44;
    ((struct o_10060960_t3 *)t3)->f_1a8 = (float)((float)x0);
    *out_edx = t3;
    return (XI_AT(0) CMoTask_Destructor((uintptr_t)self, eax, out_edx));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_dt__Q215YmSchedulerTask35LightDriveTask_3258ymschdecript_cppFv_inner_step_10060960(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) free_dt__Q215YmSchedulerTask35LightDriveTask_3258ymschdecript_cppFv_inner_step_10060960((struct o_10060960_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4))))
