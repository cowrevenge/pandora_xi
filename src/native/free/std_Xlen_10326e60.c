/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10326e60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "std_Xlen_10326e60.h"
#include "fn_10317480_10317480.h"
#include "free_CxxThrowException_10315aae_10315aae.h"
#include "std_logic_error_ctor_10326eba.h"
#include "std_string_Tidy_10255380.h"
#include "std_string_assign_cstr_n_1032724a.h"

void std_Xlen(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x10326e6au: ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; goto E_10326e6a;
    case 0x10326e7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10326e7e;
    case 0x10326e89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10326e89;
    case 0x10326e94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10326e94;
    case 0x10326ea4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10326ea4;
    default: break;
    }

    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x103285acu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base))));
    xi_st32(XI_PTR(unsigned char *, in_fs_base), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x10326e6au));
    E_10326e6a: ;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st8(pnx_sp0 + (-36), (uint8_t)(0x10326e6au >> 0x18u));
    t1 = std_string_Tidy(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-36))), 0u, (0x10326e6au & 0xffffff00u) | 0x10326e6au >> 0x18u, in_edx, (pnx_sp0_src - 0x4cu));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    E_10326e7e: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x1034b478u));
    *out_edx = edx;
    t4 = fn_10317480(0x1034b478u, eax, (*out_edx), out_edx);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    E_10326e89: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x1034b478u));
    *out_ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    *out_edx = edx;
    std_string_assign_cstr_n(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-36))), 0x1034b478u, eax, (*out_eax), (*out_ebp), reg_ebx, reg_edi, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x50u), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t6 = (*out_edx);
    edx = t6;
    E_10326e94: ;
    t7 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
    *out_ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    *out_edx = edx;
    std_logic_error_ctor(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), (uint32_t)(pnx_sp0_src + (uint32_t)(-36)), 0u, 0u, 0u, (*out_ebp), reg_ebx, reg_edi, (*out_edx), reg_esi, in_fs_base, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x4cu), &pnx_callee_eax, out_edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    ecx = t8;
    edx = t9;
    E_10326ea4: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x1034ca68u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x1034b46cu));
    { pnx_callee_eax = (*out_eax); free_CxxThrowException_10315aae(0u, 0u, (*out_ebp), reg_edi, edx, reg_esi, reg_edi, reg_esi, (pnx_sp0_src - 0x50u), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), 0x1034ca68u, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    XI_TRAP(0u, "switch");
    return;
}
