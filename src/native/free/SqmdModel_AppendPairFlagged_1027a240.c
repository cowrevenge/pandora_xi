/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027a240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqmdModel_AppendPairFlagged_1027a240.h"
#include "SqmdModel_AppendPair68_102796c0.h"

uint32_t SqmdModel_AppendPairFlagged(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src)
{
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_edx = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    SqmdModel_AppendPair68(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), arg1, arg2, reg_eax, reg_ebp, reg_edi, reg_edx, reg_esi, (pnx_sp0_src - 0x10u), &reg_edx);
    t1 = (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 + 0x64u)) + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x68u)) * 4u - 4u)) & 0xffff00ffu) | (uint32_t)(uint8_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 + 0x64u)) + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x68u)) * 4u - 4u)) >> 8u | 1u) << 8u;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x64u));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x68u));
    xi_st32(XI_PTR(unsigned char *, t2 + t3 * 4u - 4u), (uint32_t)(t1));
    reg_esi = in_esi;
    return t2 + t3 * 4u - 4u;
}
