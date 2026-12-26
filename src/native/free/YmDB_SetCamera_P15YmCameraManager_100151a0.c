/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100151a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmDB_SetCamera_P15YmCameraManager_100151a0.h"
#include "YmCameraManager_MakeMatrix_10021c10.h"
#include "YmDB_SetCamera_PA4_f_10015120.h"

void YmDB_SetCamera_P15YmCameraManager(unsigned char *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x50u;
uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x54u);
    t1 = YmCameraManager_MakeMatrix(XI_CAST(unsigned char *, arg1), in_ebx, edi, (*out_edx), esi, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_edx);
    esi = t1;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    (YmDB_SetCamera_PA4_f((uint32_t)(uintptr_t)(self), xi_ld32(pnx_sp0 + (-80)), xi_ld32(pnx_sp0 + (-76)), xi_ld32(pnx_sp0 + (-72)), xi_ld32(pnx_sp0 + (-68)), xi_ld32(pnx_sp0 + (-64)), xi_ld32(pnx_sp0 + (-60)), xi_ld32(pnx_sp0 + (-56)), xi_ld32(pnx_sp0 + (-52)), xi_ld32(pnx_sp0 + (-48)), xi_ld32(pnx_sp0 + (-44)), xi_ld32(pnx_sp0 + (-40)), xi_ld32(pnx_sp0 + (-36)), xi_ld32(pnx_sp0 + (-32)), xi_ld32(pnx_sp0 + (-28)), xi_ld32(pnx_sp0 + (-24)), xi_ld32(pnx_sp0 + (-20)), esi, (pnx_esp - 0x44u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    xi_st32(self + (80), (uint32_t)(arg1));
    return;
}
