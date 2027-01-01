/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029d050.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "R3MA_in_file_sqmdScript_1029d050.h"
#include "sqMemPoolAlloc_wrapper_10291330.h"
#include "sqMemRealloc_10275eb0.h"
#include "sq_debug_printf_102858b0.h"

uint32_t R3MA_in_file_sqmdScript(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    if (arg1 != 0u) goto L_1029d080;
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103bc974u)); t1 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103b379cu)); t4 = sq_debug_printf(0x103bc9a4u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx); }
    return t4 & 0xffffff00u;
L_1029d080: ;
    if (arg2 != 0u) goto L_1029d0ae;
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103bc974u)); t5 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx); }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(0x103b379cu)); t8 = sq_debug_printf(0x103bc9b8u, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx); }
    return t8 & 0xffffff00u;
L_1029d0ae: ;
    t9 = (XI_GLOBAL(uint32_t, 0x109a2854u)) * 4u + 4u;
    *out_edx = in_edx;
    t10 = (XI_GLOBAL(uint32_t, 0x109a284cu));
    t11 = (XI_GLOBAL(uint32_t, 0x109a2854u));
    t12 = sqMemRealloc(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0x16du, t9, 0x103bc974u, 0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x24u), t10, t9, 0x103bc974u, 0x16du, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x109a284cu) = (uint32_t)(t12);
    t15 = sqMemPoolAlloc_wrapper(arg1, 0x103bc974u, 0x16eu, 0u, reg_ebp, reg_ebx, (*out_edx), (pnx_sp0_src - 0x30u), out_edx);
    t16 = (XI_GLOBAL(uint32_t, 0x109a284cu));
    xi_st32(XI_PTR(unsigned char *, t11 * 4u + t16), (uint32_t)(t15));
    *out_edx = (XI_GLOBAL(uint32_t, 0x109a2850u));
    t17 = (XI_GLOBAL(uint32_t, 0x109a2850u));
    { xi_st32(pnx_sp0 + (-44), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103bc974u)); xi_st32(pnx_sp0 + (-36), (uint32_t)(0x16eu)); xi_st32(pnx_sp0 + (-32), (uint32_t)(t10)); xi_st32(pnx_sp0 + (-28), (uint32_t)(t9)); t18 = sqMemRealloc(0u, XI_CAST(unsigned char *, t16), 0x16fu, t9, 0x103bc974u, 0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x40u), t17, t9, 0x103bc974u, 0x16fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t19 = (*out_ecx);
    t20 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x109a2850u) = (uint32_t)(t18);
    t21 = sqMemPoolAlloc_wrapper(arg2, 0x103bc974u, 0x170u, 0u, reg_ebp, reg_ebx, (*out_edx), (pnx_sp0_src - 0x4cu), out_edx);
    xi_st32(XI_PTR(unsigned char *, t11 * 4u + (XI_GLOBAL(uint32_t, 0x109a2850u))), (uint32_t)(t21));
    t22 = (XI_GLOBAL(uint32_t, 0x109a2854u)) + 1u;
    XI_GLOBAL(uint32_t, 0x109a2854u) = (uint32_t)(t22);
    return (t22 & 0xffffff00u) | (uint8_t)(t22 | 0xffu);
}
