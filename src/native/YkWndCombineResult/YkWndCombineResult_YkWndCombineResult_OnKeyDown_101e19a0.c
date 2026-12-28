/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e19a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombineResult_YkWndCombineResult_OnKeyDown_101e19a0.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"

uint32_t YkWndCombineResult_YkWndCombineResult_OnKeyDown(struct YkWndCombineResult *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = in_eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint16_t)arg1 != 6u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_101e19f2;
    }
    if ((self->field_0x4e) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (self->field_0x4e);
        edx = in_edx;
    }
    else
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u))) + (8));
        *out_edx = in_edx;
        t2 = (XI_GLOBAL(uint32_t, 0x10578204u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t3 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t1, 1u, t1, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t4 = (*out_edx);
        *out_edx = t4;
        t5 = (CTkItemInfo_fn_1013bf40(t2, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    if ((int16_t)(uintptr_t)(self->field_0x16) >= 0) goto L_101e19ec;
    t7 = (self->field_0x8);
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t8 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t7, 1u, eax, (*out_edx), (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t9 = (*out_edx);
    *out_edx = t9;
    return (uint32_t)(eax);
L_101e19ec: ;
    self->field_0x14 = (uint16_t)(0xffffu);
;
L_101e19f2: ;
    *out_edx = edx;
    return (uint32_t)(eax);
}
