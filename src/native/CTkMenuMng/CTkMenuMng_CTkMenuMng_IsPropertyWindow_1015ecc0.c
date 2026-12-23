/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015ecc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_CTkMenuMng_IsPropertyWindow_1015ecc0.h"
#include "CTkMenuMng_GetDrawNext_1015ee00.h"
#include "CTkObList_GetHeadPosition_10126500.h"

uint32_t CTkMenuMng_CTkMenuMng_IsPropertyWindow(struct CTkMenuMng *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x10u);
    t1 = (CTkObList_GetHeadPosition(XI_CAST(uint32_t *, 0x10621838u), &pnx_callee_eax), 0u);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
    if (t1 == 0u)
    {
        eax = t1;
        loc_4 = t1;
        goto L_1015ecfe;
    }
    edx = t2;
    loc_4 = t1;
L_1015ecd8: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t3 = (CTkMenuMng_GetDrawNext((uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    if (t3 == 0u)
    {
        edx = t4;
        goto L_1015ecf6;
    }
    eax = t3;
    edx = t4;
    if ((xi_ld32(XI_PTR(unsigned char *, eax) + (52)) & arg1) == 0u) goto L_1015ecf6;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (16)) != 0xeu) goto L_1015ed05;
L_1015ecf6: ;
    if (xi_ld32(pnx_sp0 + (-4)) != 0u) goto L_1015ecd8;
    eax = xi_ld32(pnx_sp0 + (-4));
L_1015ecfe: ;
    return eax & 0xffffff00u;
L_1015ed05: ;
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
