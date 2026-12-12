/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10126620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkObList_RemoveItem_10126620.h"
#include "CTkObList_GetNext_10126520.h"

uint32_t CTkObList_RemoveItem(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(xi_ld32(self + (0))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    t1 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-16)));
    t2 = CTkObList_GetNext((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), in_edx, &pnx_callee_edx);
    t3 = machine_edx;
    if (t2 == 0u) goto L_10126656;
    eax = t2;
    edx = t3;
    edi = t1;
L_1012663e: ;
    if (eax == arg1) goto L_1012665f;
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    *out_eax = eax;
    t4 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t5 = CTkObList_GetNext((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), edx, &pnx_callee_edx);
    t6 = machine_edx;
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
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x10126580u)(edi);
    return arg1;
    return eax;
}
