/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b3b20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqStructArray_e_102b3b20.h"
#include "game_in_file_sqStructArray_b_102b3ba0.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sqMemRealloc_10275eb0.h"

uint32_t game_in_file_sqStructArray_e(uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_edx = in_edx;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    if ((int32_t)arg2 <= 0) goto L_102b3b7e;
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x24u)) == 0u)
    {
        t3 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x20u)) * arg2;
        { pnx_callee_eax = reg_eax; t4 = sqMemPoolAlloc(0u, 0xf3u, 1u, t3, 0x103bfe40u, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi); }
        eax = t4;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x24u));
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x20u)) * arg2;
        t2 = sqMemRealloc(0u, XI_CAST(unsigned char *, t1), 0xf2u, t1, 0x103bfe40u, in_df, reg_eax, reg_ebp, reg_ebx, reg_edi, reg_edx, reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x1cu), eax, t1, 0x103bfe40u, 0xf2u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi);
        eax = t2;
    }
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x24u), (uint32_t)(eax));
    if (eax != 0u) goto L_102b3b73;
    return eax;
L_102b3b73: ;
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x18u), (uint32_t)(arg2));
    return 1u;
L_102b3b7e: ;
    { xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi)); game_in_file_sqStructArray_b(XI_CAST(uint32_t *, arg1), reg_eax, (pnx_sp0_src - 0x10u), &reg_ecx, &reg_edx); }
    return 1u;
}
