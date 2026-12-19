/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e88fe.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXRenderToEnvMap_Init_102e88fe.h"
#include "D3DXCheckTextureRequirements_102d2f60.h"

uint32_t CD3DXRenderToEnvMap_Init(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    if (arg1 != 0u)
    {
        xi_st32(self + (8), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint32_t)(uintptr_t)(arg1));
        xi_st32(self + (12), (uint32_t)(arg2));
        xi_st32(self + (28), (uint32_t)(arg3));
        xi_st32(self + (16), (uint32_t)(arg4));
        t1 = xi_ld32(self + (8));
        xi_st32(self + (20), (uint32_t)(arg5));
        xi_st32(self + (24), (uint32_t)(arg6));
        (D3DXCheckTextureRequirements(t1, (uint32_t)(uintptr_t)(self + 0xcu), (uint32_t)(uintptr_t)(self + 0xcu), (uint32_t)(uintptr_t)(self + 0x1cu), 0u, (uint32_t)(uintptr_t)(self + 0x10u), 0u, eax, 0u, 0u), 0u);
        t2 = xi_ld32(self + (12));
        xi_stf32(self + (1156), (float)((float)0.0));
        xi_st32(self + (1140), (uint32_t)(0u));
        xi_st32(self + (1144), (uint32_t)(0u));
        xi_stf32(self + (1160), (float)((float)1.0));
        xi_st32(self + (1148), (uint32_t)(t2));
        xi_st32(self + (1152), (uint32_t)(t2));
        eax = 0u;
    }
    else
    {
        eax = 0x8876086cu;
    }
    return eax;
    return eax;
}
