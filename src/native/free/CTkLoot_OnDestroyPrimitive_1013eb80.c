/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013eb80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkLoot_OnDestroyPrimitive_1013eb80.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

uint32_t CTkLoot_OnDestroyPrimitive(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15cu), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15eu), (uint16_t)(0xffffu));
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u)) + 8u));
    *out_edx = in_edx;
    t2 = (XI_GLOBAL(uint32_t, 0x10578204u));
    t3 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t1, 1u, t1, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
    t4 = (*out_edx);
    *out_edx = t4;
    return (CTkItemInfo_fn_1013bf40(t2, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
}
