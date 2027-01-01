/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028ed70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsnScene_AddLight_1028ed70.h"
#include "sqMemRealloc_10275eb0.h"

uint32_t SqsnScene_AddLight(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx)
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
    uint32_t reg_edx = in_edx;
    uint32_t reg_esi = in_esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    t1 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x20u)) + 1u;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x24u));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x20u));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x20u), (uint32_t)(t1));
    *out_eax = t1 * 0xcu;
    t4 = sqMemRealloc(0u, XI_CAST(unsigned char *, t2), 0x197u, t1 * 0xcu, 0x103ba694u, 0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x1cu), t2, t1 * 0xcu, 0x103ba694u, 0x197u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi);
    t5 = (*out_ecx);
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x20u));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x24u), (uint32_t)(t4));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x28u));
    *out_eax = t7;
    { xi_st32(pnx_sp0 + (-24), (uint32_t)(t2)); xi_st32(pnx_sp0 + (-20), (uint32_t)(t1 * 0xcu)); xi_st32(pnx_sp0 + (-16), (uint32_t)(0x103ba694u)); xi_st32(pnx_sp0 + (-12), (uint32_t)(0x197u)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi)); t8 = sqMemRealloc(0u, XI_CAST(unsigned char *, t5), 0x198u, t6, 0x103ba694u, 0u, (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x2cu), t7, t6, 0x103ba694u, 0x198u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi); }
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x24u));
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x28u), (uint32_t)(t8));
    xi_st32(XI_PTR(unsigned char *, t3 * 0xcu + t9), (uint32_t)(arg2));
    xi_st8(XI_PTR(unsigned char *, t3 + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x28u))), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, t3 * 0xcu + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x24u)) + 4u), (uint32_t)(arg3));
    return t3;
}
