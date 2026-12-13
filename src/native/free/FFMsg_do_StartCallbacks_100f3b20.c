/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f3b20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_do_StartCallbacks_100f3b20.h"
#include "FFMsg_fn_100f32b0_100f32b0.h"

uint32_t FFMsg_do_StartCallbacks(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edi, uint32_t in_esi)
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
    if (xi_ld16(self + (4184)) == 0u) goto L_100f3b33;
    return 3u;
L_100f3b33: ;
    xi_st32(self + (0), (uint32_t)(arg1));
    xi_st16(self + (4184), (uint16_t)((uint16_t)arg2));
    xi_st32(self + (4172), (uint32_t)(arg7));
    xi_st32(self + (4168), (uint32_t)(arg8));
    xi_st32(self + (4176), (uint32_t)(0u));
    xi_st32(XI_PTRP(unsigned char *, self) + (88), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg3) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    xi_st32(self + (92), (uint32_t)(t1));
    xi_st32(self + (96), (uint32_t)(arg4));
    xi_st32(self + (100), (uint32_t)(arg5));
    xi_st32(self + (184), (uint32_t)(arg6));
    xi_st8(self + (196), (uint8_t)(0u));
    xi_st8(self + (136), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (uint32_t)(uintptr_t)(FFMsg_fn_100f32b0(0u, (struct FFMsg *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x10362190u, in_eax, (uint32_t)(uintptr_t)(self), in_edi, 0u, in_esi, 0u, in_esi, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    return t2;
    return 0u;
}
