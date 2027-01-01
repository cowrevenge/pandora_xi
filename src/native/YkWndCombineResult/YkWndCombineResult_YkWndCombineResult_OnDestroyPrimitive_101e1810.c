/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e1810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombineResult_YkWndCombineResult_OnDestroyPrimitive_101e1810.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

uint32_t YkWndCombineResult_YkWndCombineResult_OnDestroyPrimitive(struct YkWndCombineResult *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t eax;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4eu)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4eu));
        goto L_101e1841;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4eu));
    if ((XI_GLOBAL(uint32_t, 0x10578204u)) == 0u) goto L_101e1841;
    esi = (XI_GLOBAL(uint32_t, 0x10578204u));
    if (xi_ld32(XI_PTR(unsigned char *, esi + 8u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
        goto L_101e1841;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, esi + 8u));
    *out_edx = in_edx;
    t2 = CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t1, 1u, t1, (*out_edx), (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
    t3 = (*out_edx);
    *out_edx = t3;
    return (CTkItemInfo_fn_1013bf40(esi, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax);
L_101e1841: ;
    return eax;
}
