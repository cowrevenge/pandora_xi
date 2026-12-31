/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102afcb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdParseInt_102afcb0.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "sqmdParseFloat_102afce0.h"

uint32_t sqmdParseInt(uint32_t param_1, uint32_t eax, uint32_t ecx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
const unsigned char *local_addr = pnx_sp0 - (4);
    /* push ecx; lea eax,[esp]; push eax; call FUN_102afce0; add esp,4 */
    uint32_t result = sqmdParseFloat((uint32_t)(uintptr_t)(local_addr), 0u, 0u, 0u, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);

    /* test al,al ; je fail */
    if ((result & 0xFFu) == 0u)
    {
        return 0u;
    }

    /* fld dword ptr [esp] ? esp points to the local float buffer (after add esp,4 it's back at local_addr) */
    double val = xi_ldf32(pnx_sp0 + (-4));
    xi_fpush(pnx_st, pnx_top, val);

    /* call __ftol */
    uint32_t ftol_result = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, &pnx_callee_edx);

    /* mov ecx,[esp+8] ? this is param_1 (the original stack arg) */
    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(ftol_result));

    /* or al,0xff ? set low byte to 0xff, keep upper bytes of eax from __ftol */
    uint32_t ret_val = (ftol_result & 0xFFFFFF00u) | 0xFFu;

    return ret_val;
    return 0u;
}
