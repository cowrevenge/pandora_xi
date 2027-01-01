/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10079fe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmdf_COM_ECHO_10079fe0.h"
#include "ChatLog_AddMessage_10127c00.h"

uint32_t cmdf_COM_ECHO(unsigned char *self, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_edx)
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
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    if ((XI_GLOBAL(uint32_t, 0x1047d44cu)) == 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1047d44cu));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
        xi_st8(pnx_sp0 + (-3), (uint8_t)(0u));
        xi_st8(pnx_sp0 + (-2), (uint8_t)(0u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
        t1 = (XI_GLOBAL(uint32_t, 0x10578158u));
        xi_st8(pnx_sp0 + (-4), (uint8_t)(0xceu));
        *out_edx = in_edx;
        { pnx_callee_eax = reg_eax; ChatLog_AddMessage(0u, XI_CAST(unsigned char *, t1), 1u, 0u, eax, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), 0u, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t2 = (*out_edx);
        edx = t2;
    }
    *out_edx = edx;
    return arg3;
}
