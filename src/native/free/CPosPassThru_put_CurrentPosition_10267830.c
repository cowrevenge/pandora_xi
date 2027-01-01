/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10267830.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CPosPassThru_put_CurrentPosition_10267830.h"
#include "CPosPassThru_GetPeer_10267290.h"

uint32_t CPosPassThru_put_CurrentPosition(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t1 = CPosPassThru_GetPeer(0u, XI_CAST(unsigned char *, arg1 - 4u), reg_edi, reg_esi, reg_edi, reg_esi, (pnx_sp0_src - 0x8u), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t2 = (*out_edx);
    if ((int32_t)t1 < 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
        *out_eax = arg3;
        t3 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1)) + 0x20u)), 0x12u, 0u, arg2, 0u, 3u, arg1, arg2, arg3);
        t4 = (*out_ecx);
        xi_st32(pnx_sp0 + (-12), (uint32_t)(arg1));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1));
        t5 = xi_ld32(XI_PTR(unsigned char *, arg1));
        pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t5 + 8u)), 0x12u, 0u, t4, 0u, 1u, arg1);
        t6 = (*out_edx);
        eax = t3;
        edx = t6;
    }
    *out_edx = edx;
    return eax;
}
