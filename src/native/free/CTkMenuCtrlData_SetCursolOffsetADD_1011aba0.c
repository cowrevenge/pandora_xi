/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011aba0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_SetCursolOffsetADD_1011aba0.h"
#include "CTkMenuMng_fn_10126510_10126510.h"
#include "CTkMenuMng_fn_10126550_10126550.h"

void CTkMenuCtrlData_SetCursolOffsetADD(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-16), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)((CTkMenuMng_fn_10126510((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), &pnx_callee_eax), 0u));
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
    if (t1 == 0u)
    {
        loc_4 = t1;
        goto L_1011abe7;
    }
    edx = t2;
    loc_4 = t1;
L_1011abb4: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t3 = CTkMenuMng_fn_10126550((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), edx);
    t4 = machine_edx;
    if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, t3) + (0)) == 2u)
    {
        eax = t3;
        ecx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, t3) + (0)) - 2u;
        edx = t4;
        goto L_1011abd5;
    }
    edx = t4;
    if (xi_ld32(pnx_sp0 + (-4)) != 0u) goto L_1011abb4;
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    return;
L_1011abd5: ;
    xi_st16(XI_PTR(unsigned char *, eax) + (40), (uint16_t)((uint16_t)arg1));
    xi_st16(XI_PTR(unsigned char *, eax) + (42), (uint16_t)((uint16_t)arg2));
L_1011abe7: ;
    return;
}
