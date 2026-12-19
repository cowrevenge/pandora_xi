/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a9700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiControlActor_UseMagic_100a9700.h"
#include "ChatLog_AddMessage_10127c00.h"
#include "XiControlActor_XiControlActor_start_magic_resource_read_100a98d0.h"

void CXiControlActor_UseMagic(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    if (arg5 != 0u)
    {
        eax = arg5;
    }
    else
    {
        eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (20));
    }
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-4)));
    ChatLog_AddMessage(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), arg4, eax, 0u, 1u, 0u, in_af, in_cf, in_df, eax, in_ebp, in_ebx, (XI_GLOBAL(uint32_t, 0x10578158u)), in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1 + 0xaf0u));
    *out_eax = arg1 + 0xaf0u;
    *out_edx = arg2;
    t1 = (uint32_t)(uintptr_t)((XiControlActor_XiControlActor_start_magic_resource_read((struct XiControlActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1 + 0xaf0u, arg2, arg3, 0u, 0u, (uint32_t)(uintptr_t)(self), 0u, (*out_edx), in_esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t2 = (*out_edx);
    *out_edx = t2;
    return;
}
