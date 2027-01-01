/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100750b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_fn_100750b0_100750b0.h"
#include "YmTask_fn_10074f80_10074f80.h"
#include "cmdf_COM_TARGNPC_100751b0.h"

uint32_t YmTask_fn_100750b0(struct YmTask *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    *out_edx = in_edx;
    cmdf_COM_TARGNPC(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), arg1, reg_eax, (uint32_t)(uintptr_t)(self), (pnx_sp0_src - 0x10u), out_edx, &pnx_callee_esi);
    t1 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4cu)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4cu));
        goto L_100750d7;
    }
    edx = t1;
    *out_edx = edx;
    t2 = YmTask_fn_10074f80(0u, XI_CAST(struct YmTask *, (uint32_t)(uintptr_t)(self)), arg1, 9u, reg_eax, reg_edi, reg_esi, reg_esi, (pnx_sp0_src - 0x14u), &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t3 = (*out_edx);
    *out_edx = t3;
    return t2;
L_100750d7: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, eax + 0xcu));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0xcu), (uint32_t)(t4));
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4cu)) + 0xcu)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4cu)) + 0xcu));
        xi_st32(XI_PTR(unsigned char *, eax + 8u), (uint32_t)(arg1));
    }
    t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4cu));
    xi_st32(XI_PTR(unsigned char *, arg1 + 8u), (uint32_t)(t5));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd4cu)) + 0xcu), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd5cu), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, arg1 + 4u), (uint32_t)(0x10075000u));
    xi_st8(XI_PTR(unsigned char *, arg1 + 0x20u), (uint8_t)(1u));
    *out_edx = t5;
    return arg1;
}
