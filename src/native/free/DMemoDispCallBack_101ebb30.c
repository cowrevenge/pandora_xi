/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ebb30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DMemoDispCallBack_101ebb30.h"
#include "CTkMsgWinData_AddSystemString_10129e80.h"

uint32_t DMemoDispCallBack(uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    *out_eax = arg1;
    *out_edx = in_edx;
    t1 = CTkMsgWinData_AddSystemString(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), arg1, 0u, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), out_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = CTkMsgWinData_AddSystemString(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), arg2, 0u, 0u, 0u, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), out_eax);
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
    return 0u;
}
