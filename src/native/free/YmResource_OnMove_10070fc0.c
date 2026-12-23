/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10070fc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResource_OnMove_10070fc0.h"
#include "YmResourceFile_SubRef_100741e0.h"
#include "YmResource_fn_10071060_10071060.h"

uint32_t YmResource_OnMove(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(self + (52));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = YmResourceFile_SubRef(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d128u))), t1, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    if ((uint8_t)t2 == 0u)
    {
        eax = t2;
        goto L_10070fe8;
    }
    edx = t3;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t4 = (uint32_t)(uintptr_t)(YmResource_fn_10071060((struct YmResource *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)));
    t5 = (*out_edx);
    if ((uint8_t)t4 != 0u)
    {
        eax = t4;
        goto L_10070fe8;
    }
    eax = t4;
    edx = t5;
    *out_edx = edx;
    return eax;
L_10070fe8: ;
    t6 = xi_ld32(self + (60));
    t7 = xi_ld32(self + (52));
    *out_edx = t7;
    pnx_esp = pnx_sp0_src - 0x8u;
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(self + (56))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t7), (uint32_t)(uintptr_t)(t6));
    t8 = (*out_edx);
    xi_st32(self + (60), (uint32_t)(0u));
    *out_eax = xi_ld32(self + (0));
    *out_edx = t8;
    t9 = xi_ld32(self + (0));
    t10 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u));
    t11 = (*out_edx);
    *out_edx = t11;
    return (t10 & 0xffffff00u) | 1u;
    return eax;
}
