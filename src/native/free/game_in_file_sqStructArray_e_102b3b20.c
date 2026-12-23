/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b3b20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqStructArray_e_102b3b20.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sqMemRealloc_10275eb0.h"

uint32_t game_in_file_sqStructArray_e(uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if ((int32_t)arg2 <= 0) goto L_102b3b7e;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (36)) == 0u)
    {
        t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32)) * arg2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t4 = sqMemPoolAlloc(0u, 1u, t3, 0x103bfe40u, 0xf3u, in_df, in_ebp, in_ebx, in_edi, in_esi, in_edi, in_esi, (pnx_esp - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        eax = t4;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32)) * arg2;
        pnx_esp = pnx_sp0_src - 0x8u;
        t2 = sqMemRealloc(0u, XI_CAST(unsigned char *, t1), eax, t1, 0x103bfe40u, 0xf2u, eax, in_ebp, in_ebx, in_edi, in_edx, in_esi, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x14u), eax, t1, 0x103bfe40u, 0xf2u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        eax = t2;
    }
    xi_st32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)(eax));
    if (eax != 0u) goto L_102b3b73;
    return eax;
L_102b3b73: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(arg2));
    return 1u;
L_102b3b7e: ;
    pnx_esp = pnx_sp0_src - 0x8u;
    pnx_gcall_at(pnx_esp, 0x102b3ba0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    return 1u;
    return eax;
}
