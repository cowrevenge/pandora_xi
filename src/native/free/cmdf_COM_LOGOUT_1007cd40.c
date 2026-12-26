/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007cd40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmdf_COM_LOGOUT_1007cd40.h"
#include "send_0x0E7_reqlogout_1007cd60.h"

void cmdf_COM_LOGOUT(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
*out_eax = param_3;
*out_ecx = param_2;
*out_edx = param_1;
*out_eax = send_0x0E7_reqlogout(0u, (*out_edx), (*out_ecx), param_3, in_edi, (*out_edx), in_esi, in_esi, (pnx_esp - 0x14u), out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
return;
/* COW_LIFTED END */
}
