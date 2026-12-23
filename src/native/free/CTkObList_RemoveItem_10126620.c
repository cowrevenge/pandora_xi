/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10126620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkObList_RemoveItem_10126620.h"
#include "CTkMenuMng_fn_10126580_10126580.h"
#include "CTkObList_GetNext_10126520.h"

uint32_t CTkObList_RemoveItem(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(xi_ld32(self + (0))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    t1 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x18u);
    t2 = CTkObList_GetNext((uint32_t)(pnx_sp0_src + (uint32_t)(-4)), in_edx, (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    if (t2 == 0u) goto L_10126656;
    eax = t2;
    edx = t3;
    edi = t1;
L_1012663e: ;
    if (eax == arg1) goto L_1012665f;
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_eax = eax;
    t4 = xi_ld32(pnx_sp0 + (-4));
    pnx_esp = pnx_sp0_src - 0x10u;
    t5 = CTkObList_GetNext((uint32_t)(pnx_sp0_src + (uint32_t)(-4)), edx, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    if (t5 != 0u)
    {
        eax = t5;
        edx = t6;
        edi = t4;
        goto L_1012663e;
    }
L_10126656: ;
    return 0u;
L_1012665f: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
    pnx_esp = pnx_sp0_src - 0x10u;
    (CTkMenuMng_fn_10126580((struct CTkMenuMng *)(uintptr_t)(uintptr_t)(self), edi, edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return arg1;
    return eax;
}
