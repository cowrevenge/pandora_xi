/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f2500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_do_do_StartCallbacks_100f2500.h"
#include "FFMsg_do_StartCallbacks_100f3b20.h"

uint32_t FFMsg_do_do_StartCallbacks(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src)
{
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
        goto L_100f2511;
    }
    return 0x10u;
L_100f2511: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 1u)));
    if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) == 0u)
    {
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u), (uint16_t)(1u));
    }
    t1 = (arg1 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t2 = FFMsg_do_StartCallbacks(XI_CAST(unsigned char *, ecx), arg2, arg3, arg4, arg5, arg6, (uint32_t)(uintptr_t)(self), t1, arg1, reg_edi, reg_esi, (pnx_sp0_src - 0x24u));
    return t2;
}
