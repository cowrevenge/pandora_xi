/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fad70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_SetKind_101fad70.h"
#include "YkWndMapMain_HideItem_101fad40.h"
#include "YkWndMapMain_SetKind_101fad70.h"
#include "YkWndMapMain_fn_101fad00_101fad00.h"

void YkWndMapMain_SetKind(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    xi_st16(self + (262), (uint16_t)((uint16_t)((uint16_t)arg1 + xi_ld16(self + (262)))));
    if ((int16_t)xi_ld16(self + (262)) >= 0)
    {
        eax = (in_eax & 0xffff0000u) | xi_ld16(self + (262));
        if ((int16_t)eax >= 4)
        {
            xi_st16(self + (262), (uint16_t)(0u));
        }
    }
    else
    {
        xi_st16(self + (262), (uint16_t)(3u));
    }
    if ((uint32_t)(int16_t)xi_ld16(self + (262)) == 0u)
    {
        eax = (uint32_t)(int16_t)xi_ld16(self + (262));
        goto L_101fade2;
    }
    eax = (uint32_t)(int16_t)xi_ld16(self + (262));
    if (eax == 2u)
    {
        eax = eax - 2u;
        goto L_101fadc0;
    }
    eax = eax - 2u;
    if (eax != 1u)
    {
        eax = eax - 1u;
        edx = in_edx;
        goto L_101fadff;
    }
    eax = eax - 1u;
    eax = (eax & 0xffffff00u) | xi_ld8(self + (2632));
L_101fade8: ;
    if ((uint8_t)eax != 0u)
    {
        edx = in_edx;
        goto L_101fadff;
    }
    t2 = ((int32_t)arg1 >= 0) * 2u - 1u;
    eax = t2;
    edx = in_edx;
    loc_8 = t2;
L_101fadf8: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (uint32_t)(uintptr_t)((YkWndMapMain_SetKind((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), loc_8, eax, edx, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_101fadff: ;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = (uint32_t)(uintptr_t)((YkWndMapMain_HideItem((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u), 0u));
    t6 = (*out_edx);
    t7 = (uint32_t)(int16_t)xi_ld16(self + (262));
    (YkWndMapMain_fn_101fad00((uint32_t)(uintptr_t)(self), t7, eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
L_101fadc0: ;
    if (xi_ld8(self + (270)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (270));
        edx = in_edx;
        goto L_101fadff;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (270));
    if (xi_ld8(self + (271)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (271));
        edx = in_edx;
        goto L_101fadff;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (271));
    t1 = ((int32_t)arg1 >= 0) * 2u - 1u;
    edx = t1;
    loc_8 = t1;
    goto L_101fadf8;
L_101fade2: ;
    eax = (eax & 0xffffff00u) | xi_ld8(self + (2630));
    goto L_101fade8;
}
