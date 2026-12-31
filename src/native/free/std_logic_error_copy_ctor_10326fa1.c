/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10326fa1.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "std_logic_error_copy_ctor_10326fa1.h"
#include "exception_ctor_QAEABV0Z_103274a8.h"
#include "std_string_Tidy_10255380.h"
#include "std_string_assign_string_1032717c.h"

uint32_t std_logic_error_copy_ctor(unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x2cu;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x103285e8u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x10326fabu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)(self));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x30u);
    t2 = (uint32_t)(uintptr_t)(exception_ctor_QAEABV0Z((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, in_edi, (*out_edx), (pnx_sp0_src - 0x18u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)));
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    t4 = xi_ld8(XI_PTR(unsigned char *, arg1) + (12));
    xi_st8(self + (12), (uint8_t)((uint8_t)t4));
    (std_string_Tidy((unsigned char *)(uintptr_t)(uintptr_t)(self + 0xcu), 0u, (t2 & 0xffffff00u) | t4, t3, (pnx_sp0_src - 0x18u)), 0u);
    t5 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-36), (uint32_t)((XI_GLOBAL(uint32_t, 0x1034b498u))));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1 + 0xcu));
    std_string_assign_string(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self + 0xcu), arg1 + 0xcu, 0u, (XI_GLOBAL(uint32_t, 0x1034b498u)), in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, t5, in_esi, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, (pnx_sp0_src - 0x20u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t6 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(self + (0), (uint32_t)(0x1034b48cu));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t6));
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
