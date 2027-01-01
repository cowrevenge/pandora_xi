/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b9d30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeShowItemInfo_100b9d30.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"
#include "CTkItemInfo_fn_1013e520_1013e520.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "XiEvent_getwork_100af4b0.h"

void XiEvent_CodeShowItemInfo(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    *out_edx = in_edx;
    { pnx_callee_eax = reg_eax; reg_ecx = (uint32_t)(uintptr_t)(self); t1 = (XiEvent_getwork(1u, reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
    t2 = (*out_edx);
    if ((uint16_t)t1 != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_100b9d68;
    }
    edx = t2;
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u)) + 8u));
    *out_edx = edx;
    t4 = (XI_GLOBAL(uint32_t, 0x10578204u));
    t5 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t3, 1u, t3, (*out_edx), (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx);
    t6 = (*out_edx);
    (CTkItemInfo_fn_1013bf40(t4, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 3u)));
    return;
L_100b9d68: ;
    (CTkItemInfo_fn_1013e520(0u, XI_CAST(struct CTkItemInfo *, (XI_GLOBAL(uint32_t, 0x10578204u))), eax, 0u, 0u, eax, edx, reg_esi, reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx, &pnx_callee_esi), pnx_callee_eax);
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 3u)));
    return;
}
