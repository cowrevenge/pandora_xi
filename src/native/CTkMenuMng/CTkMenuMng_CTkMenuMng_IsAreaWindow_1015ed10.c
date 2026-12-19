/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015ed10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_CTkMenuMng_IsAreaWindow_1015ed10.h"
#include "CTkObList_GetHeadPosition_10126500.h"

uint32_t CTkMenuMng_CTkMenuMng_IsAreaWindow(struct CTkMenuMng *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-16)));
    t1 = (CTkObList_GetHeadPosition(XI_CAST(uint32_t *, 0x10621838u), &pnx_callee_eax), 0u);
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
    if (t1 == 0u)
    {
        eax = t1;
        loc_4 = t1;
        goto L_1015ed6a;
    }
    edx = t2;
    loc_4 = t1;
L_1015ed32: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_ecx = 0x10621838u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t3 = pnx_gcall(0x1015ee00u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    t4 = in_ecx;
    t5 = machine_edx;
    if (t3 == 0u)
    {
        edx = t5;
        goto L_1015ed62;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
    if ((uint16_t)(((ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (56))) & arg1) == 0u) goto L_1015ed62;
    if ((uint8_t)arg3 != 0u) goto L_1015ed5a;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (16)) == 0xeu) goto L_1015ed62;
L_1015ed5a: ;
    if (arg2 == 0u) goto L_1015ed73;
    if (eax != arg2) goto L_1015ed73;
L_1015ed62: ;
    if (xi_ld32(pnx_sp0 + (-4)) != 0u) goto L_1015ed32;
    eax = xi_ld32(pnx_sp0 + (-4));
L_1015ed6a: ;
    return eax & 0xffffff00u;
L_1015ed73: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
