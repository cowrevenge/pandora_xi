/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024d5e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_SetPending_1024d5e0.h"
#include "StAvatar_SetTransition_1024d760.h"
#include "StAvatar_StopAndFreeBuffers_1024d7b0.h"
#include "StAvatar_Unload_1024d630.h"

uint32_t StAvatar_SetPending(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (arg2 != xi_ld32(XI_PTR(unsigned char *, arg1) + (12))) goto L_1024d5f3;
    return 0xffffffffu;
L_1024d5f3: ;
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(arg2));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) != 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        goto L_1024d611;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = StAvatar_StopAndFreeBuffers(0u, arg1, in_cf, in_df, eax, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    StAvatar_Unload(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, t1, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_ebx, in_edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    return 0u;
L_1024d611: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) | 0x40u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t4));
    pnx_esp = pnx_sp0_src - 0x8u;
    StAvatar_SetTransition(arg1, 0u, 0x14u, (pnx_esp - 0x10u), 0u, &pnx_callee_st, &pnx_callee_top, 0u);
    return 0u;
    return eax;
}
