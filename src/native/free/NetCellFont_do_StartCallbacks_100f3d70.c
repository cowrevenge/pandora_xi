/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f3d70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NetCellFont_do_StartCallbacks_100f3d70.h"
#include "FFMsg_fn_100f32b0_100f32b0.h"

uint32_t NetCellFont_do_StartCallbacks(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edi, uint32_t in_esi, uint32_t *out_eax)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t2;
    if (xi_ld16(self + (4184)) == 0u) goto L_100f3d82;
    return 3u;
L_100f3d82: ;
    xi_st32(self + (0), (uint32_t)(arg1));
    xi_st32(self + (4172), (uint32_t)(arg4));
    xi_st32(self + (212), (uint32_t)(0xfffffffeu));
    xi_st32(self + (216), (uint32_t)(0xfffffffeu));
    xi_st16(self + (4184), (uint16_t)((uint16_t)arg2));
    xi_st32(self + (4176), (uint32_t)(0u));
    xi_st32(self + (4180), (uint32_t)(0u));
    xi_st32(self + (4168), (uint32_t)(arg5));
    xi_st32(self + (220), (uint32_t)(1u));
    if ((int32_t)arg3 >= 0) goto L_100f3df5;
    xi_st32(self + (224), (uint32_t)(0xffffffffu));
    *out_eax = 0xffffffffu;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = (uint32_t)(uintptr_t)(FFMsg_fn_100f32b0(0u, (struct FFMsg *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x103622b8u, in_eax, (uint32_t)(uintptr_t)(self), in_edi, arg5, in_esi, arg5, in_esi, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    return t1;
L_100f3df5: ;
    xi_st32(self + (224), (uint32_t)((int32_t)arg3 > 0));
    *out_eax = (int32_t)arg3 > 0;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t2 = (uint32_t)(uintptr_t)(FFMsg_fn_100f32b0(0u, (struct FFMsg *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x103622b8u, in_eax, (uint32_t)(uintptr_t)(self), in_edi, (int32_t)arg3 > 0, in_esi, (int32_t)arg3 > 0, in_esi, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    return t2;
    return 0u;
}
