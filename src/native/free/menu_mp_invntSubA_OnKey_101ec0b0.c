/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ec0b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_mp_invntSubA_OnKey_101ec0b0.h"
#include "YkWndList_GetCurPos_101f7100.h"

uint32_t menu_mp_invntSubA_OnKey(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u));
    *out_edx = in_edx;
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u));
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u))));
    t3 = YkWndList_GetCurPos(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_eax), (uint32_t)(uintptr_t)(self), (*out_edx), &reg_ecx);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t2 + 0x28u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u)), 0u, 3u, (uint32_t)(uintptr_t)(self), arg1, t3);
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
}
