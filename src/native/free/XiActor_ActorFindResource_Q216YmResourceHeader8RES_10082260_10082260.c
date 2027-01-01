/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10082260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_ActorFindResource_Q216YmResourceHeader8RES_10082260_10082260.h"
#include "YmResourceFile_FindResourceUnder_100724c0.h"

uint32_t XiActor_ActorFindResource_Q216YmResourceHeader8RES_10082260(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t2 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t1 + 0x1e0u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
    *out_edx = arg2;
    { pnx_callee_eax = xi_ld32(XI_PTR(unsigned char *, t2)); (YmResourceFile_FindResourceUnder(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t2)))), arg1, arg2, arg3, &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t3 = (*out_edx);
    *out_edx = t3;
    return arg1;
}
