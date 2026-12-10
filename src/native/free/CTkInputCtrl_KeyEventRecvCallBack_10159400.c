/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10159400.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_KeyEventRecvCallBack_10159400.h"

uint32_t CTkInputCtrl_KeyEventRecvCallBack(uint32_t *sp0, uint32_t index, uint32_t eax, uint32_t ecx, uint32_t arg_0x8, uint32_t *out_ecx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
if (index >= 5u)
    {
        /* xor al, al: preserve upper 24 bits of eax */
        return index & 0xFFFFFF00u;
    }

    const uint32_t value = arg_0x8;

    /* mov ecx, dword ptr [esp + 8] */
    *out_ecx = value;

    /* mov dword ptr [eax*4 + 0x10578770], ecx */
    xi_st32(XI_PTR(unsigned char *, 0x10578770u + index * 4u), (uint32_t)(value));

    /* mov al, 1: preserve upper 24 bits of eax */
    return (index & 0xFFFFFF00u) | 1u;
    return 0u;
}
