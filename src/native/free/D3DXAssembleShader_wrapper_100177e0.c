/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100177e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXAssembleShader_wrapper_100177e0.h"
#include "D3DXAssembleShader_102daa2d.h"

uint32_t D3DXAssembleShader_wrapper(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;

    *out_eax = arg2;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u);
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
    t1 = ((uint32_t (*)(uint32_t))(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329148u)))(arg1);   /* kernel32.dll!lstrlenA */
    t2 = in_ecx;
    t3 = in_edx;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-4)));
    t4 = (uint32_t)(uintptr_t)(D3DXAssembleShader(arg1, t1, arg2, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xcu)));
    t5 = in_edx;
    *out_esi = in_esi;
    *out_edx = t5;
    return (t4 & 0xffffff00u) | (int32_t)t4 >= 0;
    return 0u;
}
