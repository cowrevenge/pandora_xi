/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10075020.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_YmTask_wraps_cmdf_COM_TARGNPC_a_10075020.h"
#include "cmdf_COM_TARGNPC_100751b0.h"

void YmTask_YmTask_wraps_cmdf_COM_TARGNPC_a(uint32_t param_1, uint32_t param_2, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_esi = in_esi;
    uint32_t in0_edi = (*out_edi);
    uint32_t in_edi = in0_edi;
    uint32_t edi;
    uint32_t t1;

    cmdf_COM_TARGNPC(0u, XI_CAST(unsigned char *, param_1), param_2, (*out_eax), param_1, (pnx_sp0_src - 0x10u), out_edx, &pnx_callee_esi);
    xi_st32(XI_PTR(unsigned char *, param_2 + 8u), (uint32_t)(0u));
    t1 = xi_ld32(XI_PTR(unsigned char *, param_1 + 0xd50u));
    xi_st32(XI_PTR(unsigned char *, param_2 + 0xcu), (uint32_t)(t1));
    if (xi_ld32(XI_PTR(unsigned char *, param_1 + 0xd50u)) != 0u)
    {
        edi = xi_ld32(XI_PTR(unsigned char *, param_1 + 0xd50u));
        xi_st32(XI_PTR(unsigned char *, edi + 8u), (uint32_t)(param_2));
    }
    xi_st32(XI_PTR(unsigned char *, param_2 + 4u), (uint32_t)(0x10075000u));
    xi_st8(XI_PTR(unsigned char *, param_2 + 0x20u), (uint8_t)(1u));
    reg_esi = in_esi;
    *out_edi = in_edi;
    { *out_eax = param_2; return; }
}
