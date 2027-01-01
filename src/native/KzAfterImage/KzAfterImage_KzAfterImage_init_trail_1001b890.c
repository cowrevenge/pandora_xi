/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001b890.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzAfterImage_KzAfterImage_init_trail_1001b890.h"
#include "YmResource_AddRef_10071e90.h"
#include "fn_10026e90_10026e90.h"

void KzAfterImage_KzAfterImage_init_trail(struct KzAfterImage *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg11, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14c8u), (uint32_t)(arg9));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14a4u), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14a0u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14a8u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14acu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14b0u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14b4u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14c4u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14c0u), (uint32_t)(arg1));
    *out_eax = (uint32_t)(uintptr_t)(self) + 0x14ccu;
    t1 = fn_10026e90((uint32_t)(uintptr_t)(self) + 0x14ccu, arg3, out_edx);
    *out_edx = (uint32_t)(uintptr_t)(self) + 0x14dcu;
    fn_10026e90((uint32_t)(uintptr_t)(self) + 0x14dcu, arg4, out_edx);
    t2 = (*out_edx);
    *out_ecx = (uint32_t)(uintptr_t)(self) + 0x14ecu;
    fn_10026e90((uint32_t)(uintptr_t)(self) + 0x14ecu, arg5, out_edx);
    t3 = (*out_ecx);
    fn_10026e90((uint32_t)(uintptr_t)(self) + 0x14fcu, arg6, out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x150cu), (uint32_t)(arg7));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1510u), (uint32_t)(arg8));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1518u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1514u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x151cu), (uint32_t)(arg10));
    *out_edx = (uint32_t)(uintptr_t)(self) + 0x1520u;
    fn_10026e90((uint32_t)(uintptr_t)(self) + 0x1520u, arg11, out_edx);
    t4 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14b8u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14bcu), (uint32_t)(arg2));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14c0u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14c0u));
        edx = t4;
        if (xi_ld32(XI_PTR(unsigned char *, eax)) != 0u)
        {
            (YmResource_AddRef(xi_ld32(XI_PTR(unsigned char *, eax)), eax, xi_ld32(XI_PTR(unsigned char *, eax)), (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
        }
    }
    return;
}
