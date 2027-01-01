/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007cfd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GetLsMotdFromSystem_1007cfd0.h"
#include "send_0x0E7_reqlogout_1007cd60.h"

void GetLsMotdFromSystem(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t zf;

    { xi_st32(pnx_sp0 + (-20), (uint32_t)(param_1)); xi_st32(pnx_sp0 + (-16), (uint32_t)(param_2)); t1 = send_0x0E7_reqlogout(0u, 1u, param_3, param_2, reg_edi, in_edx, reg_esi, reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if ((int32_t)eax > 0)
    {
        eax = param_3;
    }
    else
    {
        zf = eax == 0u;
        if (zf)
        {
            eax = param_3;
        }
        else
        {
            eax = -param_3;
        }
    }
    reg_esi = in_esi;
    *out_edx = edx;
    { *out_eax = eax; return; }
}
