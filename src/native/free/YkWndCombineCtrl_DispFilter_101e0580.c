/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e0580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombineCtrl_DispFilter_101e0580.h"
#include "CTkEquip_IsEquipment_10131f10.h"
#include "menu_tskill2_fn_101e0df0_101e0df0.h"

uint32_t YkWndCombineCtrl_DispFilter(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if ((int32_t)xi_ld16(XI_PTR(unsigned char *, arg1) + (0)) < 513)
    {
        eax = xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
        goto L_101e05a5;
    }
    eax = xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
    if ((int32_t)eax > 515) goto L_101e05a5;
    return 0x80404040u;
L_101e05a5: ;
    t1 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (2));
    t2 = (XI_GLOBAL(uint32_t, 0x105781a8u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t3 = CTkEquip_IsEquipment(XI_CAST(unsigned char *, t2), t1, 0u, 0u, t2, in_edx, in_edx, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx);
    t4 = in_ecx;
    t5 = machine_edx;
    if ((uint8_t)t3 == 0u)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        goto L_101e05c4;
    }
    edx = t5;
    *out_edx = edx;
    return 0x80404040u;
L_101e05c4: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (2)) != xi_ld8(self + (4)))
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (2));
        goto L_101e05d8;
    }
    *out_edx = edx;
    return 0x80404040u;
L_101e05d8: ;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t6 = menu_tskill2_fn_101e0df0(XI_CAST(struct menu_tskill2 *, (XI_GLOBAL(uint32_t, 0x106634acu))), (uint32_t)(uint8_t)(eax));
    t7 = machine_edx;
    *out_edx = t7;
    return (-((uint8_t)t6 != 0u) & 0xffffbfa0u) - 0x7f7f7f80u;
    return eax;
}
