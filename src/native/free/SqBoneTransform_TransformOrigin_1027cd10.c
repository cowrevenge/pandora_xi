/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027cd10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqBoneTransform_TransformOrigin_1027cd10.h"

void SqBoneTransform_TransformOrigin(uint32_t pnx_entry, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
;
    switch (pnx_entry)
    {
    case 0x1027cd44u:  goto E_1027cd44;
    default: break;
    }
E_1027cd10:
    t1 = arg_0xc;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    t2 = arg_0x8;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t2));
    t3 = arg_0x4;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    pnx_gcall_at(pnx_esp, 0x1027cff0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(t3), (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))), (uint32_t)(uintptr_t)(t1), 0u, 0u, 0u);
E_1027cd44:
    return;
}
