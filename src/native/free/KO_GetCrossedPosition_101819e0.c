/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101819e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_GetCrossedPosition_101819e0.h"
#include "KO_CharaCollision_1016e7e0.h"

uint32_t KO_GetCrossedPosition(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
uint32_t t1;
    uint32_t t2;

    *out_edx = arg2;
    t1 = (uint32_t)(uintptr_t)(KO_CharaCollision(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x178u), arg1, arg2, arg3, in_edi, (*out_edx), in_esi, in_fswx, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), arg1, arg2, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t2 = (*out_edx);
    *out_edx = t2;
    return (uint8_t)t1;
    return 0u;
}
