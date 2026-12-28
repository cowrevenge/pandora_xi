/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d7050.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_fn_100d7050_100d7050.h"
#include "CMoTask_Destructor_100747c0.h"
#include "XiSkeletonActor_fn_100d7090_100d7090.h"

uint32_t XiSkeletonActor_fn_100d7050(struct XiSkeletonActor *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (XiSkeletonActor_fn_100d7090(XI_PTRP(uint32_t *, self), &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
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
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = edx;
    return (uint32_t)(CMoTask_Destructor((uint32_t)(uintptr_t)(self), eax, pnx_esp, (uint32_t *)(uintptr_t)(out_edx)));
    return 0u;
}
