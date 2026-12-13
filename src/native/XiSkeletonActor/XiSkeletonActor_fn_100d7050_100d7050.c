/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d7050.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_fn_100d7050_100d7050.h"
#include "CMoTask_Destructor_100747c0.h"
#include "XiSkeletonActor_fn_100d7090_100d7090.h"

void XiSkeletonActor_fn_100d7050(struct XiSkeletonActor *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    self->sema = (uint32_t)(0x103313acu);
;
    if ((XI_GLOBAL(uint32_t, 0x1048a3d8u)) == self)
    {
        XI_GLOBAL(uint32_t, 0x1048a3d8u) = (uint32_t)(0u);
;
    }
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (XiSkeletonActor_fn_100d7090(XI_PTRP(uint32_t *, self), &pnx_callee_eax), 0u);
    t2 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        xi_st32(XI_PTR(unsigned char *, eax) + (2568), (uint32_t)(0u));
    }
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = edx;
    CMoTask_Destructor((uint32_t)(uintptr_t)(self), eax, edx); return;
    return;
}
